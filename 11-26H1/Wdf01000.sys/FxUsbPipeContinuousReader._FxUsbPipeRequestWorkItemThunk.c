/*
 * XREFs of ?_FxUsbPipeRequestWorkItemThunk@FxUsbPipeContinuousReader@@KAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FxUsbPipeRequestWorkItemHandler@FxUsbPipeContinuousReader@@IEAAXPEAUFxUsbPipeRepeatReader@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 */

void __fastcall FxUsbPipeContinuousReader::_FxUsbPipeRequestWorkItemThunk(
        FxUsbPipeRepeatReader *Context,
        __int64 a2,
        unsigned __int8 a3)
{
  FxUsbPipeContinuousReader *Parent; // rdi
  FxUsbPipeRepeatReader *m_WorkItemRerunContext; // rsi
  FxUsbPipe *m_Pipe; // rbx
  unsigned __int8 v6; // al
  unsigned __int8 v7; // r8
  unsigned int m_WorkItemFlags; // edx
  char v9; // bp
  int v10; // ecx
  unsigned __int8 v11; // r8
  FxVerifierLock *PipeHandle; // rcx
  unsigned __int8 v13; // r8
  unsigned __int8 v14; // al
  unsigned __int8 v15; // r8
  unsigned int v16; // ecx
  char v17; // bp
  int v18; // edx
  FxVerifierLock *v19; // rcx
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  Parent = Context->Parent;
  m_WorkItemRerunContext = Context;
  irql = 0;
  m_Pipe = Parent->m_Pipe;
  if ( SLOBYTE(m_Pipe->m_ObjectFlags) < 0
    && (PipeHandle = (FxVerifierLock *)m_Pipe[-1].m_PipeInformation.PipeHandle) != 0LL )
  {
    FxVerifierLock::Lock(PipeHandle, &irql, a3);
    v6 = irql;
  }
  else
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&m_Pipe->m_NPLock.m_Lock);
    irql = v6;
  }
  m_WorkItemFlags = Parent->m_WorkItemFlags;
  if ( (m_WorkItemFlags & 1) != 0 )
  {
    v9 = 1;
    Parent->m_WorkItemRerunContext = m_WorkItemRerunContext;
    v10 = 2;
  }
  else
  {
    v9 = 0;
    v10 = 1;
  }
  Parent->m_WorkItemFlags = m_WorkItemFlags | v10;
  FxNonPagedObject::Unlock(m_Pipe, v6, v7);
  if ( !v9 )
  {
    do
    {
      FxUsbPipeContinuousReader::FxUsbPipeRequestWorkItemHandler(Parent, m_WorkItemRerunContext, v11);
      if ( SLOBYTE(m_Pipe->m_ObjectFlags) < 0
        && (v19 = (FxVerifierLock *)m_Pipe[-1].m_PipeInformation.PipeHandle) != 0LL )
      {
        FxVerifierLock::Lock(v19, &irql, v13);
        v14 = irql;
      }
      else
      {
        v14 = KeAcquireSpinLockRaiseToDpc(&m_Pipe->m_NPLock.m_Lock);
        irql = v14;
      }
      v16 = Parent->m_WorkItemFlags;
      if ( (v16 & 2) != 0 )
      {
        m_WorkItemRerunContext = (FxUsbPipeRepeatReader *)Parent->m_WorkItemRerunContext;
        v17 = 1;
        Parent->m_WorkItemRerunContext = 0LL;
        v18 = -3;
      }
      else
      {
        v17 = 0;
        v18 = -2;
      }
      Parent->m_WorkItemFlags = v18 & v16;
      FxNonPagedObject::Unlock(m_Pipe, v14, v15);
    }
    while ( v17 );
  }
}
