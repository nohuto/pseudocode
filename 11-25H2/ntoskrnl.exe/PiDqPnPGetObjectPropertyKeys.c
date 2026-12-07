/*
 * XREFs of PiDqPnPGetObjectPropertyKeys
 * Callers:
 *     PiDqActionDataGetAllPropertiesInAllLanguages
 *     PiDqActionDataGetAllPropertiesInBestLanguage
 * Callees:
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetObjectPropertyKeys
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PiDqPnPGetObjectPropertyKeys(
        unsigned __int16 *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        PVOID *a5,
        unsigned int *a6)
{
  SIZE_T v9; // rbx
  PVOID Pool2; // rax
  unsigned __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-48h]

  v9 = 6000LL;
  *a5 = 0LL;
  while ( 1 )
  {
    if ( *a5 )
    {
      ExFreePoolWithTag(*a5, 'XpnP');
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'XpnP');
    *a5 = Pool2;
    if ( !Pool2 )
    {
      v13 = -1073741670;
      goto LABEL_12;
    }
    *a6 = 0;
    v11 = v9 / 0x14;
    v12 = a2
        ? PnpGetObjectPropertyKeys(*(_QWORD **)&PiPnpRtlCtx, a1, a2, a3, v16, 1, (__int64)Pool2, v11, a6)
        : PnpGetGenericStorePropertyKeys(*(__int64 *)&PiPnpRtlCtx, a3, 0LL, 1, (__int64)Pool2, v11, a6);
    v13 = v12;
    if ( v12 != -1073741789 )
    {
      break;
    }
    v15 = *a6;
    if ( (unsigned __int64)(20 * v15) > 0xFFFFFFFF )
    {
      v13 = -1073741675;
      goto LABEL_12;
    }
    v9 = (unsigned int)(20 * v15);
  }
  if ( v12 >= 0 )
  {
    goto LABEL_9;
  }
LABEL_12:
  *a6 = 0;
LABEL_9:
  if ( !*a6 && *a5 )
  {
    ExFreePoolWithTag(*a5, 'XpnP');
    *a5 = 0LL;
  }
  return v13;
}
