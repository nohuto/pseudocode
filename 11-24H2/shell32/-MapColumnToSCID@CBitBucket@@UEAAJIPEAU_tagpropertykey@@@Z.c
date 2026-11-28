/*
 * XREFs of ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18015FCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800217B4 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucket::MapColumnToSCID(CBitBucket *this, unsigned int a2, struct _tagpropertykey *a3)
{
  unsigned int v4; // ebx
  int v5; // edi
  void *v7; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 <= 2 )
  {
    _mm_lfence();
    v5 = 0;
    *a3 = (struct _tagpropertykey)**(&off_18060AA10 + 4 * a2);
  }
  else
  {
    v7 = 0LL;
    v4 = a2 - 2;
    v5 = CBitBucket::_FolderFromIDList(
           (CBitBucket *)((char *)this - 8),
           0LL,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v7 + 152LL))(v7, v4, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v5;
}
