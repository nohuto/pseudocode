/*
 * XREFs of ?GetTimeoutOverride@CallWithHangTimeout@@CA_KXZ @ 0x1400721B4
 * Callers:
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x140070C40 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x140063D40 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

unsigned __int64 __fastcall CallWithHangTimeout::GetTimeoutOverride(HKEY a1)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( SHRegGetDWORD(
         a1,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         L"BaseHangTimeoutOverrideMs",
         &v2) < 0
    || v2 - 5000 > 0xF2EB8 )
  {
    return 0LL;
  }
  else
  {
    return v2;
  }
}
