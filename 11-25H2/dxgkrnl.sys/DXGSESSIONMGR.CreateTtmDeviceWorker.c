/*
 * XREFs of ?CreateTtmDeviceWorker@DXGSESSIONMGR@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RegisterTtmDevice@CTTMDEVICE@@QEAAJPEAVDXGSESSIONDATA@@@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSESSIONMGR::CreateTtmDeviceWorker(CTTMDEVICE *this)
{
  __int64 v2; // rsi
  CTTMDEVICE **v3; // rcx
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rbx
  unsigned int *v7; // rax
  __int64 v8; // rdx
  _BYTE v9[16]; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 *v10[2]; // [rsp+60h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-48h] BYREF
  char v12; // [rsp+A0h] [rbp-18h]

  v2 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 122);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (struct DXGFASTMUTEX *const)v2, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v10,
    (struct DXGPUSHLOCKFAST *)(v2 + 336));
  if ( *((_BYTE *)this + 913) )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 7521;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Workitem for creating TTM device 0x%I64x is called after the destroy work item.",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v3 = *(CTTMDEVICE ***)(v2 + 368);
    if ( *v3 != (CTTMDEVICE *)(v2 + 360) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)this = v2 + 360;
    *((_QWORD *)this + 1) = v3;
    *v3 = this;
    *(_QWORD *)(v2 + 368) = this;
    v4 = *(_QWORD *)(v2 + 136);
    if ( v4 && *(_BYTE *)(v4 + 18497) )
    {
      v12 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, *(PRKPROCESS *)(v4 + 18784));
      v5 = CTTMDEVICE::RegisterTtmDevice(this, *(struct DXGSESSIONDATA **)(v2 + 136));
      if ( v5 < 0 )
      {
        v6 = v5;
        WdLogSingleEntry4(2LL, *((unsigned int *)this + 20), *((_QWORD *)this + 8), **(unsigned int **)(v2 + 136), v5);
        v7 = *(unsigned int **)(v2 + 136);
        v8 = *((unsigned int *)this + 20);
        WdLogGlobalForLineNumber = 7549;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to register TTM device for target 0x%I64x on adapter 0x%I64x to current console session 0x%I64x, (Status = 0x%I64x).",
          v8,
          *((_QWORD *)this + 8),
          *v7,
          v6,
          0LL);
      }
      CPROCESSATTACHHELPER::Detach(&ApcState);
    }
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v10);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
}
