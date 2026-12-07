/*
 * XREFs of ?ReportEventW@CDwmAppHost@@AEAAXGKPEBG0@Z
 * Callers:
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?ReportEventWithDword@CDwmAppHost@@AEAAXGKK@Z
 * Callees:
 *     <none>
 */

void __fastcall CDwmAppHost::ReportEventW(CDwmAppHost *this, WORD a2, DWORD a3, const unsigned __int16 *a4)
{
  WORD wNumStrings; // si
  char *v7; // rbx
  LPCWSTR Strings[7]; // [rsp+50h] [rbp-38h] BYREF

  *(_OWORD *)Strings = 0LL;
  if ( a4 )
  {
    Strings[0] = a4;
  }
  wNumStrings = a4 != 0LL;
  if ( a3 != dword_14001837C )
  {
    v7 = (char *)RegisterEventSourceW(0LL, L"Desktop Window Manager");
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      ReportEventW(v7, a2, 0, a3, 0LL, wNumStrings, 0, Strings, 0LL);
      dword_14001837C = a3;
      DeregisterEventSource(v7);
    }
  }
}
