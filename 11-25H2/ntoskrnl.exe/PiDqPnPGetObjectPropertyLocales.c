/*
 * XREFs of PiDqPnPGetObjectPropertyLocales
 * Callers:
 *     PiDqActionDataGetAllPropertiesInAllLanguages
 * Callees:
 *     _PnpGetGenericStorePropertyLocales
 *     _PnpGetObjectPropertyLocales
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PiDqPnPGetObjectPropertyLocales(
        unsigned __int16 *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5)
{
  wchar_t *Pool2; // rax
  int ObjectPropertyLocales; // eax
  unsigned int v11; // ebx
  unsigned int v13[4]; // [rsp+50h] [rbp-28h] BYREF

  v13[0] = 40;
  *a5 = 0LL;
  do
  {
    if ( *a5 )
    {
      ExFreePoolWithTag(*a5, 'XpnP');
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v13[0], 'XpnP');
    *a5 = Pool2;
    if ( !Pool2 )
    {
      v11 = -1073741670;
      goto LABEL_11;
    }
    if ( a2 )
    {
      ObjectPropertyLocales = PnpGetObjectPropertyLocales(v13[0], a1, a2, a3, a4, Pool2, v13[0], v13);
    }
    else
    {
      ObjectPropertyLocales = PnpGetGenericStorePropertyLocales(*(__int64 *)&PiPnpRtlCtx, a3, a4, Pool2, v13[0], v13);
    }
    v11 = ObjectPropertyLocales;
  }
  while ( ObjectPropertyLocales == -1073741789 );
  if ( ObjectPropertyLocales >= 0 )
  {
    return v11;
  }
LABEL_11:
  if ( *a5 )
  {
    ExFreePoolWithTag(*a5, 'XpnP');
    *a5 = 0LL;
  }
  return v11;
}
