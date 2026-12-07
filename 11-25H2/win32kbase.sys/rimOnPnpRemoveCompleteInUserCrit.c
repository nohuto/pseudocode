/*
 * XREFs of rimOnPnpRemoveCompleteInUserCrit
 * Callers:
 *     RIMDoOnPnpNotification
 *     rimDoRimDevChangeAsyncWorkItem
 * Callees:
 *     rimEndAllActiveContactsWorker
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall rimOnPnpRemoveCompleteInUserCrit(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // r14
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  int v9; // eax
  char v11; // si
  char v12; // bp
  __int64 UserSessionState; // rax

  v2 = (unsigned __int64 *)(a1 + 760);
  v5 = 1;
  RIMLockExclusive((PULONG_PTR)(a1 + 760));
  if ( (*(_DWORD *)(a2 + 184) & 0x80u) != 0 )
  {
    rimEndAllActiveContactsWorker((struct RawInputManagerObject *)a1, *(_QWORD *)(a2 + 480), 0LL);
  }
  v8 = *(_DWORD *)(a2 + 168);
  if ( (v8 & 0x2000) == 0 && (v8 & 0x20) == 0 && *(_DWORD *)(a2 + 48) != 3 )
  {
    v9 = *(_DWORD *)(a2 + 172);
    if ( (v9 & 8) != 0 || *(_QWORD *)(a2 + 176) || (v9 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 184) |= 1u;
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v7);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 20520),
          4u,
          1u,
          0x28u,
          (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids,
          a2);
      }
      v5 = 0;
    }
  }
  RIMUnlockExclusive(v2);
  return v5;
}
