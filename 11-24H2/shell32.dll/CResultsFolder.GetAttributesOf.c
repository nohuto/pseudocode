/*
 * XREFs of ?GetAttributesOf@CResultsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResultsFolder::GetAttributesOf(
        CResultsFolder *this,
        unsigned int a2,
        const ITEMIDLIST **a3,
        unsigned int *a4)
{
  int v8; // edi
  const ITEMIDLIST *v9; // rdx
  void *v11; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 )
  {
    v9 = *a3;
    v11 = 0LL;
    v8 = CResultsFolder::QueryItemFolderInterface(
           (CResultsFolder *)((char *)this + 32),
           v9,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v11);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, const ITEMIDLIST **, unsigned int *))(*(_QWORD *)v11 + 72LL))(
             v11,
             a2,
             a3,
             a4);
      if ( v8 >= 0 && (*((_BYTE *)this + 64) & 1) != 0 )
      {
        *a4 &= ~0x80000u;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    *a4 = 16;
    v8 = 0;
  }
  if ( (*((_BYTE *)this + 64) & 4) != 0 )
  {
    *a4 &= 0xFFFFFE88;
  }
  return (unsigned int)v8;
}
