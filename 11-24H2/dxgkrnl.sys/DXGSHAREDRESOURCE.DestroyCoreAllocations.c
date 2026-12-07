/*
 * XREFs of ?DestroyCoreAllocations@DXGSHAREDRESOURCE@@QEAAXPEAPEAXI@Z
 * Callers:
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 *     ?FreeHandle@DXGGLOBAL@@QEAAXI@Z
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 */

void __fastcall DXGSHAREDRESOURCE::DestroyCoreAllocations(DXGSHAREDRESOURCE *this, void **a2, unsigned int a3)
{
  UINT v3; // r14d
  __int64 v5; // r8
  _QWORD *v6; // rax
  unsigned int v7; // r15d
  _QWORD *v8; // rdx
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  void *v11; // rdx
  const HANDLE *v12; // rax
  ADAPTER_RENDER *v13; // rcx
  struct _KTHREAD **Global; // rax
  unsigned __int64 Current; // rax
  int v16; // ecx
  DXGPROCESS *v17; // rcx
  int v18; // [rsp+40h] [rbp-140h]
  int v19; // [rsp+48h] [rbp-138h]
  int v20; // [rsp+50h] [rbp-130h]
  int v21; // [rsp+58h] [rbp-128h]
  int v22; // [rsp+60h] [rbp-120h]
  int v23; // [rsp+68h] [rbp-118h]
  int v24; // [rsp+70h] [rbp-110h]
  int v25; // [rsp+78h] [rbp-108h]
  int v26; // [rsp+88h] [rbp-F8h]
  int v27; // [rsp+90h] [rbp-F0h]
  int v28; // [rsp+98h] [rbp-E8h]
  int v29; // [rsp+A0h] [rbp-E0h]
  int v30; // [rsp+A8h] [rbp-D8h]
  int v31; // [rsp+B0h] [rbp-D0h]
  int v32; // [rsp+B8h] [rbp-C8h]
  int v33; // [rsp+C0h] [rbp-C0h]
  int v34; // [rsp+C8h] [rbp-B8h]
  int v35; // [rsp+D0h] [rbp-B0h]
  int v36; // [rsp+D8h] [rbp-A8h]
  int v37; // [rsp+E0h] [rbp-A0h]
  int v38; // [rsp+E8h] [rbp-98h]
  _BYTE v39[16]; // [rsp+100h] [rbp-80h] BYREF
  struct _DXGKARG_DESTROYALLOCATION v40; // [rsp+110h] [rbp-70h] BYREF
  unsigned int v41; // [rsp+160h] [rbp-20h]
  void **v42; // [rsp+168h] [rbp-18h]
  _QWORD *v43; // [rsp+178h] [rbp-8h]

  v3 = 0;
  v42 = (void **)*((_QWORD *)this + 21);
  if ( a2 && a3 >= *((_DWORD *)this + 33) )
  {
    v42 = a2;
  }
  else if ( !*((_QWORD *)this + 21) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13094;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDestructionBuffer is NULL!", 13094LL, 0LL, 0LL, 0LL, 0LL);
    return;
  }
  DXGPUSHLOCK::AcquireExclusive((DXGSHAREDRESOURCE *)((char *)this + 32));
  if ( *((_DWORD *)this + 6) )
  {
    if ( (*((_DWORD *)this + 3) & 8) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 13102;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_NtSecuritySharing", 13102LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)this + 3) & 0x2000) != 0 )
    {
      Current = (unsigned __int64)DXGPROCESS::GetCurrent();
      if ( Current )
      {
        v16 = *(_DWORD *)(Current + 408);
        if ( (v16 & 0x180) != 0 )
        {
          if ( (v16 & 0x100) != 0 )
          {
            v17 = *(DXGPROCESS **)(Current + 592);
          }
          else
          {
            v17 = (DXGPROCESS *)(Current & -(__int64)((v16 & 0x80u) != 0));
          }
          DXGPROCESS::FreeResourceHandleNoRefSafe(v17, *((_DWORD *)this + 6));
        }
      }
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v39);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v39);
      Global = (struct _KTHREAD **)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::FreeHandle(Global, *((_DWORD *)this + 6));
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v39);
    }
    *((_DWORD *)this + 6) = 0;
  }
  if ( (*((_DWORD *)this + 3) & 8) != 0 && *((_DWORD *)this + 7) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13127;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_hHostGlobalHandle", 13127LL, 0LL, 0LL, 0LL, 0LL);
  }
  LOBYTE(v5) = 0;
  v6 = (_QWORD *)*((_QWORD *)this + 17);
  v7 = 0;
  LOBYTE(v41) = 0;
  v43 = v6;
  if ( !*((_DWORD *)this + 33) )
  {
    goto LABEL_8;
  }
  do
  {
    v8 = (_QWORD *)*((_QWORD *)this + 10);
    v9 = v6 - 6;
    v10 = v8[2];
    if ( !*(_BYTE *)(v10 + 209) )
    {
      if ( !v9[1] )
      {
        goto LABEL_14;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v8[95] + 8LL) + 112LL))(0LL, v8[96], v9[1]);
      v9[1] = 0LL;
      goto LABEL_13;
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
    {
      McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
        v10,
        (const EVENT_DESCRIPTOR *)"\"",
        v5,
        0LL,
        0,
        v10,
        0,
        v9[14],
        v18,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24,
        v25,
        (char)v9,
        v26,
        v27,
        v28,
        v29,
        v30,
        v31,
        v32,
        v33,
        v34,
        v35,
        v36,
        v37,
        v38,
        (*((_DWORD *)v9 + 1) >> 21) & 0x3F,
        0);
LABEL_13:
      LOBYTE(v5) = v41;
    }
LABEL_14:
    v5 = (unsigned __int8)v5;
    if ( (*((_BYTE *)v9 + 4) & 2) != 0 )
    {
      v5 = 1LL;
    }
    v41 = v5;
    v42[v7] = (void *)v9[2];
    if ( v9[2] )
    {
      if ( v3 != v7 )
      {
        WdLogSingleEntry0(1LL, v42);
        WdLogGlobalForLineNumber = 13201;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NumDriverHandles == i", 13201LL, 0LL, 0LL, 0LL, 0LL);
        v5 = v41;
      }
      ++v3;
    }
    ++v7;
    v9[2] = 0LL;
    v6 = (_QWORD *)*v43;
    v43 = (_QWORD *)*v43;
  }
  while ( v7 < *((_DWORD *)this + 33) );
  if ( v3 )
  {
LABEL_22:
    v11 = (void *)*((_QWORD *)this + 2);
    *(_QWORD *)(&v40.NumAllocations + 1) = 0LL;
    HIDWORD(v40.pAllocationList) = 0;
    *((_DWORD *)&v40.Flags + 1) = 0;
    v40.hResource = v11;
    v40.NumAllocations = v3;
    v12 = 0LL;
    v40.Flags.Value = v11 != 0LL;
    v13 = (ADAPTER_RENDER *)*((_QWORD *)this + 10);
    if ( v3 )
    {
      v12 = v42;
    }
    v40.pAllocationList = v12;
    ADAPTER_RENDER::DdiDestroyAllocation(v13, &v40, v5);
    *((_QWORD *)this + 2) = 0LL;
    goto LABEL_25;
  }
LABEL_8:
  if ( *((_QWORD *)this + 2) )
  {
    goto LABEL_22;
  }
LABEL_25:
  *((_DWORD *)this + 33) = 0;
  *((_QWORD *)this + 5) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  KeLeaveCriticalRegion();
}
