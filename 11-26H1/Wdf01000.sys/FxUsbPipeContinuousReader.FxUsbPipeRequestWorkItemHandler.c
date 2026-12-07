/*
 * XREFs of ?FxUsbPipeRequestWorkItemHandler@FxUsbPipeContinuousReader@@IEAAXPEAUFxUsbPipeRepeatReader@@@Z
 * Callers:
 *     ?_FxUsbPipeRequestWorkItemThunk@FxUsbPipeContinuousReader@@KAXPEAX@Z
 * Callees:
 *     ?CancelRepeaters@FxUsbPipeContinuousReader@@QEAAXXZ
 *     ?GetPortStatus@FxUsbDevice@@IEAAJPEAK@Z
 *     ?GetStatus@FxRequest@@QEAAJXZ
 *     ?IsConnected@FxUsbDevice@@QEAAJXZ
 *     ?IsVersionGreaterThanOrEqualTo@_FX_DRIVER_GLOBALS@@QEAAEKK@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Reset@FxUsbDevice@@QEAAJXZ
 *     ?Reset@FxUsbPipe@@QEAAJXZ
 *     ?ResubmitRepeater@FxUsbPipeContinuousReader@@QEAAKPEAUFxUsbPipeRepeatReader@@PEAJ@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall
 */

void __fastcall FxUsbPipeContinuousReader::FxUsbPipeRequestWorkItemHandler(
        FxUsbPipeContinuousReader *this,
        FxUsbPipeRepeatReader *FailedRepeater,
        unsigned __int8 a3)
{
  FxUsbPipe *m_Pipe; // rax
  FxRequest *Request; // rcx
  int v6; // edi
  _FX_DRIVER_GLOBALS *m_Globals; // r15
  int v9; // r12d
  WDFMEMORY__ *Buffer; // r14
  int v11; // r14d
  FxUsbDevice *m_UsbDevice; // rbx
  unsigned int v13; // edx
  unsigned __int8 v14; // r8
  FxUsbPipe *v15; // rcx
  KIRQL v16; // al
  unsigned __int8 v17; // r8
  FxUsbPipe *v18; // rcx
  bool IsVersionGreaterThanOrEqualTo; // al
  FxUsbDevice *v20; // rcx
  FxUsbPipeRepeatReader *m_Readers; // rbx
  FxUsbPipe *v22; // rcx
  unsigned __int16 m_ObjectSize; // ax
  WDFUSBPIPE__ *v24; // rcx
  unsigned __int8 v25; // al
  unsigned __int8 irql; // [rsp+60h] [rbp+40h] BYREF
  int status; // [rsp+68h] [rbp+48h] BYREF
  IFxMemory PortStatus; // [rsp+70h] [rbp+50h] BYREF

  m_Pipe = this->m_Pipe;
  Request = FailedRepeater->Request;
  v6 = 0;
  irql = 0;
  m_Globals = m_Pipe->m_Globals;
  v9 = FxRequest::GetStatus(Request, (__int64)FailedRepeater, a3);
  Buffer = FailedRepeater->Request->m_RequestContext->m_CompletionParams.Parameters.Write.Buffer;
  if ( Buffer )
  {
    v11 = *(_DWORD *)Buffer;
  }
  else
  {
    v11 = 0;
  }
  FxUsbPipeContinuousReader::CancelRepeaters(this);
  m_UsbDevice = this->m_Pipe->m_UsbDevice;
  if ( this->m_ReadersFailedCallback )
  {
    v22 = this->m_Pipe;
    this->m_WorkItemThread = KeGetCurrentThread();
    m_ObjectSize = v22->m_ObjectSize;
    v24 = (WDFUSBPIPE__ *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_ObjectSize )
    {
      v24 = 0LL;
    }
    v25 = this->m_ReadersFailedCallback(v24, v9, v11);
    this->m_WorkItemThread = 0LL;
    if ( !v25 )
    {
      status = -1073741823;
      goto LABEL_5;
    }
  }
  status = FxUsbDevice::IsConnected(m_UsbDevice);
  if ( status >= 0 )
  {
    IsVersionGreaterThanOrEqualTo = _FX_DRIVER_GLOBALS::IsVersionGreaterThanOrEqualTo(m_Globals, v13, 9u);
    v20 = m_UsbDevice;
    if ( IsVersionGreaterThanOrEqualTo )
    {
      LODWORD(PortStatus.__vftable) = 0;
      if ( (int)FxUsbDevice::GetPortStatus(m_UsbDevice, &PortStatus) < 0 || ((__int64)PortStatus.__vftable & 1) != 0 )
      {
        FxUsbPipe::Reset(this->m_Pipe);
        goto LABEL_5;
      }
      v20 = m_UsbDevice;
    }
    status = FxUsbDevice::Reset(v20);
  }
LABEL_5:
  v15 = this->m_Pipe;
  if ( SLOBYTE(v15->m_ObjectFlags) < 0 && v15[-1].m_PipeInformation.PipeHandle )
  {
    FxVerifierLock::Lock((FxVerifierLock *)v15[-1].m_PipeInformation.PipeHandle, &irql, v14);
    v16 = irql;
  }
  else
  {
    v16 = KeAcquireSpinLockRaiseToDpc(&v15->m_NPLock.m_Lock);
  }
  v18 = this->m_Pipe;
  this->m_WorkItemQueued = 0;
  FxNonPagedObject::Unlock(v18, v16, v17);
  if ( status >= 0 )
  {
    this->m_NumFailedReaders = 0;
    if ( this->m_NumReaders )
    {
      m_Readers = this->m_Readers;
      do
      {
        if ( (FxUsbPipeContinuousReader::ResubmitRepeater(this, m_Readers, &status) & 1) != 0 )
        {
          IofCallDriver(this->m_Pipe->m_TargetDevice, m_Readers->Request->m_Irp.m_Irp);
        }
        ++v6;
        ++m_Readers;
      }
      while ( v6 < this->m_NumReaders );
    }
  }
}
