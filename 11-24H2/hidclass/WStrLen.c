/*
 * XREFs of WStrLen @ 0x1800151AC
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x18003DF58 (HidpQueryIdForClientPdo.c)
 *     SubstituteBusNames @ 0x18003E50C (SubstituteBusNames.c)
 *     BuildCompatibleID @ 0x18003EBA8 (BuildCompatibleID.c)
 *     HidpFdoAllocateIfrRecorderLogs @ 0x180043330 (HidpFdoAllocateIfrRecorderLogs.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  while ( *a1 )
  {
    ++a1;
    result = (unsigned int)(result + 1);
  }
  return result;
}
