/*
 * XREFs of ?get_Verb@CAutoPlayDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

HRESULT __fastcall CAutoPlayDeviceActivatedEventArgs::get_Verb(HSTRING *this, HSTRING *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    return WindowsDuplicateString(this[10], a2);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    86LL,
    (__int64)"shell\\shell32\\autoplayhandler.cpp",
    (const char *)0x80004003LL);
  return -2147467261;
}
