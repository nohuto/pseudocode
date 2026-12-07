/*
 * XREFs of ?AdapterObjectSignalFence@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 * Callers:
 *     ?SignalFence@DXGSYNCOBJECT@@QEAAJ_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?VmBusSendSignalFence@DXG_GUEST_GLOBAL_VMBUS@@QEAAJI_KW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpx_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTERSYNCOBJECT::AdapterObjectSignalFence(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned int v6; // edi
  struct DXGADAPTER *v10; // rdx
  DXGADAPTER *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rsi
  struct DXGGLOBAL *Global; // rax
  int v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  char v26; // [rsp+68h] [rbp-98h]
  _BYTE v27[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v28[16]; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v29; // [rsp+88h] [rbp-78h]
  _BYTE v30[16]; // [rsp+B8h] [rbp-48h] BYREF
  DXGADAPTER *v31; // [rsp+C8h] [rbp-38h]
  char v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]

  v6 = 0;
  v10 = *(struct DXGADAPTER **)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( !*((_BYTE *)v10 + 209) )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v27, v10, 0LL);
    if ( v32 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v30, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v11 = v31;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v31 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v31 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v12, &EventBlockThread, v13, 72);
        }
        KeWaitForSingleObject((char *)v31 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v31, 0LL);
      v11 = v31;
    }
    v33 = 0LL;
    v32 = 1;
    if ( *((_DWORD *)v11 + 50) == 1 )
    {
      if ( v29 == v31 || (COREACCESS::AcquireShared((COREACCESS *)v28, 0LL), *((_DWORD *)v29 + 50) == 1) )
      {
        v14 = a2 + 32;
        v27[1] = 1;
        v25 = a2 + 32;
        v26 = 0;
        if ( a2 == -32 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 637;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
          v14 = 0LL;
        }
        if ( *(struct _KTHREAD **)(v14 + 24) == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 644;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
        }
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v25);
        v24 = *(_QWORD *)(a1 + 32);
        v15 = *(_QWORD *)(a1 + 16);
        v23 = a3;
        LOBYTE(v22) = 0;
        v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, __int64 *, _DWORD, __int64 *, int))(*(_QWORD *)(*(_QWORD *)(v15 + 736) + 8LL) + 648LL))(
                0LL,
                0LL,
                0LL,
                0LL,
                1,
                &v24,
                0,
                &v23,
                v22);
        v19 = v16;
        if ( v16 < 0 )
        {
          WdLogSingleEntry1(2LL, v16);
          WdLogGlobalForLineNumber = 1305;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DXGADAPTERSYNCOBJECT::SignalFence failed. Status: %I64x",
            v19,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v25);
          v6 = v19;
        }
        else
        {
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0qpx_EtwWriteTransfer(v24, v17, v18, 0, v24, v23);
            }
          }
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v25);
        }
        goto LABEL_18;
      }
      COREACCESS::Release((COREACCESS *)v28);
    }
    COREACCESS::Release((COREACCESS *)v30);
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 1279;
LABEL_18:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
    return v6;
  }
  Global = DXGGLOBAL::GetGlobal();
  return DXG_GUEST_GLOBAL_VMBUS::VmBusSendSignalFence(*((struct DXG_VMBUS_CHANNEL_BASE **)Global + 210), a4, a3, a5);
}
