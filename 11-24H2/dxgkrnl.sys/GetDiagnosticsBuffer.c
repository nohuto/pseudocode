/*
 * XREFs of ?GetDiagnosticsBuffer@@YAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@IH@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?DxgkLogDisplayMuxDiagPacketToDisplayRingbuffer@@YAJXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkWriteDiagEntry
 *     memset
 */

__int64 __fastcall GetDiagnosticsBuffer(struct _D3DKMT_DXGK_DIAGNOSTICS *a1, unsigned int a2, int a3)
{
  unsigned int v5; // edi
  __int64 v6; // r10
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v8; // rax
  DXGDIAGNOSTICS *v9; // rcx
  _OWORD v11[4]; // [rsp+50h] [rbp-58h] BYREF

  v5 = -1073741811;
  if ( a2 >= 4 )
  {
    v6 = *(unsigned int *)a1;
    if ( a2 == v6 + 4 )
    {
      if ( a3 && (_DWORD)v6 )
      {
        DxgkLogDisplayMuxDiagPacketToDisplayRingbuffer();
        Global = DXGGLOBAL::GetGlobal();
        DXGGLOBAL::IterateAdaptersWithCallback(
          (__int64)Global,
          (__int64 (__fastcall *)(_QWORD *, void *))LogActivePathPresentHistoryCallback,
          0LL,
          4);
        memset(v11, 0, sizeof(v11));
        *((_QWORD *)&v11[3] + 1) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        ExSystemTimeToLocalTime((PLARGE_INTEGER)&v11[3] + 1, (PLARGE_INTEGER)&v11[3]);
        memset(&v11[1], 0, 28);
        v11[0] = 0x400000000AuLL;
        DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v11);
      }
      v8 = DXGGLOBAL::GetGlobal();
      if ( v8 )
      {
        if ( a3 )
        {
          v9 = (DXGDIAGNOSTICS *)*((_QWORD *)v8 + 120);
        }
        else
        {
          v9 = (DXGDIAGNOSTICS *)*((_QWORD *)v8 + 121);
        }
        if ( !v9 )
        {
          WdLogSingleEntry2(2LL, (__int64)a1, 0LL);
          WdLogGlobalForLineNumber = 734;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to obtain DXGGLOBAL Diagnosibility buffer; pDiagnosticsBuffer = 0x%I64x, pDiagnostics = 0x%I64x",
            (__int64)a1,
            0LL,
            0LL,
            0LL,
            0LL);
          return 3221225860LL;
        }
        return (unsigned int)DXGDIAGNOSTICS::ReadDiagnostics(v9, (unsigned __int8 *)a1 + 4, (unsigned int *)a1, -1);
      }
    }
  }
  return v5;
}
