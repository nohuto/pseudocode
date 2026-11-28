/*
 * XREFs of ?GetConnectionInterface@PublicShellFeedbackBroker@@UEAAJPEAU_GUID@@@Z @ 0x18021DEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::GetConnectionInterface(PublicShellFeedbackBroker *this, struct _GUID *a2)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    result = 0LL;
    *a2 = GUID_b72baf4e_ecfe_4835_8f09_4973f7503317;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AA,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
