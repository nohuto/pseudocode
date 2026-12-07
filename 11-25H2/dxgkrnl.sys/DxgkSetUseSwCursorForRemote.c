/*
 * XREFs of DxgkSetUseSwCursorForRemote
 * Callers:
 *     DpiIndirectCbNotifyCursorSupportChange
 * Callees:
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSetUseSwCursorForRemote(DXGADAPTER *a1, struct _LUID *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // r9
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  __int64 v9; // rsi
  struct DXGGLOBAL *Global; // rax
  int v11; // eax
  __int64 v12; // rdi
  struct DXGPROCESS *Current; // rax
  unsigned int v14; // [rsp+50h] [rbp-58h] BYREF
  PVOID Object; // [rsp+58h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-48h] BYREF
  char v17; // [rsp+90h] [rbp-18h]

  v14 = 0;
  v2 = (unsigned int)a2;
  if ( !DXGADAPTER::IsAdapterSessionized(a1, a2, &v14, 0LL) )
  {
    return 3221225485LL;
  }
  v17 = v5;
  CurrentProcess = PsGetCurrentProcess(v4, v3);
  ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
  v9 = v14;
  if ( ProcessSessionId == v14 )
  {
    goto LABEL_7;
  }
  Object = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v11 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(*((DXGSESSIONMGR **)Global + 122), v9, (struct _KPROCESS **)&Object);
  v12 = v11;
  if ( v11 >= 0 )
  {
    CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
    ObfDereferenceObject(Object);
LABEL_7:
    Current = DXGPROCESS::GetCurrent();
    if ( Current )
    {
      LODWORD(v12) = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)Current + 11) + 480LL))(v2);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 280;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Could not get DXGPROCESS", 280LL, 0LL, 0LL, 0LL, 0LL);
      LODWORD(v12) = -1073741823;
    }
    goto LABEL_10;
  }
  WdLogSingleEntry2(2LL, (unsigned int)v9, v11);
  WdLogGlobalForLineNumber = 265;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get CSRSS process from session 0x%I64x, (Status = 0x%I64x).",
    v9,
    v12,
    0LL,
    0LL,
    0LL);
LABEL_10:
  CPROCESSATTACHHELPER::Detach(&ApcState);
  return (unsigned int)v12;
}
