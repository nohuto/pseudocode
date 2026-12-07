/*
 * XREFs of ?SHShowInfotips@@YAHXZ
 * Callers:
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 SHShowInfotips(void)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v1; // [rsp+20h] [rbp-38h] BYREF

  memset(&v1, 0, sizeof(v1));
  SHGetSetSettings(&v1, 0x2000u, 0);
  return (unsigned int)-__CFSHR__(*(_DWORD *)&v1, 12);
}
