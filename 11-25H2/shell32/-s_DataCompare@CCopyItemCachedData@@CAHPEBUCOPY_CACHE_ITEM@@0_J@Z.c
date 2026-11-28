/*
 * XREFs of ?s_DataCompare@CCopyItemCachedData@@CAHPEBUCOPY_CACHE_ITEM@@0_J@Z @ 0x1802FC608
 * Callers:
 *     ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z @ 0x1801D6B1C (-Search@-$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCopyItemCachedData::s_DataCompare(
        const struct COPY_CACHE_ITEM *a1,
        const struct COPY_CACHE_ITEM *a2)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ecx
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a1;
  v6 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v2 + 56LL))(
         v2,
         *(_QWORD *)a2,
         0x10000000LL,
         &v6);
  v4 = v6;
  if ( v3 < 0 )
    return 1;
  return v4;
}
