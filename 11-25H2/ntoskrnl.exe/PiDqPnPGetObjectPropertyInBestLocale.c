/*
 * XREFs of PiDqPnPGetObjectPropertyInBestLocale
 * Callers:
 *     PiDqActionDataGetAllPropertiesInBestLanguage
 *     PiDqActionDataGetChangedProperties
 *     PiDqActionDataGetRequestedProperties
 * Callees:
 *     ExFreePoolWithTag
 *     PiDqPnPGetObjectProperty
 */

__int64 __fastcall PiDqPnPGetObjectPropertyInBestLocale(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        WCHAR *a6,
        __int64 a7)
{
  __int64 result; // rax
  void *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rax

  *(_OWORD *)a7 = 0LL;
  *(_OWORD *)(a7 + 16) = 0LL;
  *(_OWORD *)(a7 + 32) = 0LL;
  while ( *a6 )
  {
    result = PiDqPnPGetObjectProperty(a1, a2, a3, a4, a5, a6, (PVOID *)a7);
    if ( (int)result < 0 || *(_DWORD *)(a7 + 32) )
    {
      return result;
    }
    v13 = *(void **)(a7 + 24);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 'XpnP');
    }
    v14 = *(void **)(a7 + 40);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 'XpnP');
    }
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( a6[v15] );
    a6 += v15 + 1;
  }
  return PiDqPnPGetObjectProperty(a1, a2, a3, a4, a5, 0LL, (PVOID *)a7);
}
