/*
 * XREFs of ?ReportEventWithDword@CDwmAppHost@@AEAAXGKK@Z
 * Callers:
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?Shutdown@CDwmAppHost@@QEAAXJ@Z
 * Callees:
 *     ?ReportEventW@CDwmAppHost@@AEAAXGKPEBG0@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall CDwmAppHost::ReportEventWithDword(CDwmAppHost *this, WORD a2, DWORD a3)
{
  CDwmAppHost *v5; // rcx
  unsigned __int16 v6[12]; // [rsp+30h] [rbp-28h] BYREF

  memset(v6, 0, 22);
  StringCchPrintfW(v6, 0xBuLL, (size_t *)L"0x%x");
  CDwmAppHost::ReportEventW(v5, a2, a3, v6);
}
