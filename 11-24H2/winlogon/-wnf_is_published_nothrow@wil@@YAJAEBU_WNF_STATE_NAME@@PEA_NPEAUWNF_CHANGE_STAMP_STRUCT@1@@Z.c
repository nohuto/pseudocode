/*
 * XREFs of ?wnf_is_published_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x140094810
 * Callers:
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x1400937B4 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::wnf_is_published_nothrow(
        wil *this,
        const struct _WNF_STATE_NAME *a2,
        bool *a3,
        struct wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  unsigned __int32 v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]
  ULONG v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch]

  v11 = HIDWORD(a3);
  v9 = HIDWORD(this);
  v8 = 0;
  v10 = 0;
  LOBYTE(a2->Data[0]) = 0;
  v5 = NtQueryWnfStateData(&WNF_WHE_SERVICE_STATE, 0LL, 0LL, &v10, 0LL, &v8) | 0x10000000;
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -805306333 )
  {
    LOBYTE(a2->Data[0]) = v10 != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28E,
      (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)v5);
    return v5;
  }
}
