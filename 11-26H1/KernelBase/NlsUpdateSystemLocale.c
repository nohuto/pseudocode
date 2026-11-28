/*
 * XREFs of NlsUpdateSystemLocale @ 0x18013CFB0
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180080800 (SetupSystemLocaleHashNode.c)
 */

__int64 __fastcall NlsUpdateSystemLocale(const WCHAR *a1, int a2)
{
  unsigned int v2; // ebx
  DWORD lcid; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  lcid = 0;
  if ( a1 )
  {
    if ( a2 != 1 )
      return 1004LL;
    if ( RtlLocaleNameToLcid(a1, &lcid, 0) < 0 )
      return RtlNtStatusToDosError(0);
    if ( (lcid & 0x3FF) != 0 )
    {
      if ( NtSetDefaultLocale(0, lcid) >= 0 )
      {
        SetupSystemLocaleHashNode(1);
        return v2;
      }
      return RtlNtStatusToDosError(0);
    }
  }
  return 87LL;
}
