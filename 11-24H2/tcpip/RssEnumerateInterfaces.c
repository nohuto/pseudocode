/*
 * XREFs of RssEnumerateInterfaces @ 0x14025E4A8
 * Callers:
 *     RssEnumerateAllInterfaceParameters @ 0x14025F480 (RssEnumerateAllInterfaceParameters.c)
 * Callees:
 *     RssLockBindingList @ 0x140113160 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140116D70 (RssUnlockBindingList.c)
 */

__int64 __fastcall RssEnumerateInterfaces(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  PVOID *v7; // r9
  PVOID *v8; // rcx
  bool v9; // cf

  v3 = 0LL;
  RssLockBindingList();
  v7 = (PVOID *)RssBindingList;
  while ( v7 != &RssBindingList )
  {
    v8 = v7;
    v7 = (PVOID *)*v7;
    if ( (unsigned int)v3 < *a3 )
    {
      *(_DWORD *)(a1 + 4 * v3) = *((_DWORD *)v8 + 13);
      if ( a2 )
        *(_BYTE *)(v3 + a2) = ((_DWORD)v8[16] & 0x40) != 0;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  RssUnlockBindingList();
  v9 = *a3 < (unsigned int)v3;
  *a3 = v3;
  return v9 ? 0x105 : 0;
}
