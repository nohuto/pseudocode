/*
 * XREFs of MapPropKeyToColumn
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MapPropKeyToColumn(__int64 a1)
{
  unsigned int v1; // ebx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  v1 = 0;
  v5 = 0;
  v4 = 0LL;
  while ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)a1 + 152LL))(a1, v1, &v4) >= 0 )
  {
    if ( (unsigned int)operator==((__int64)&v4, (__int64)&PKEY_Size) )
    {
      return v1;
    }
    ++v1;
  }
  return 0xFFFFFFFFLL;
}
