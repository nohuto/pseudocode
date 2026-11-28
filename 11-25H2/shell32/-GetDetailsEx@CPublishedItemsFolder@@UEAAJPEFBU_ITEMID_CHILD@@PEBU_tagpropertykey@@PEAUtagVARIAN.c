/*
 * XREFs of ?GetDetailsEx@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804567C0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetDetailsEx(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  char *v4; // rdi
  unsigned int v8; // r9d

  v4 = (char *)this - 32;
  if ( (*(unsigned int (__fastcall **)(char *, _QWORD, const struct _ITEMID_CHILD *))(*((_QWORD *)this - 4) + 168LL))(
         (char *)this - 32,
         0LL,
         a2)
    && (unsigned int)operator==((__int64)&PKEY_ItemSearchLocationHeaderType, (__int64)a3) )
  {
    a4->vt = 19;
    a4->lVal = 1;
  }
  else
  {
    return (*(unsigned int (__fastcall **)(char *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)v4 + 160LL))(
             v4,
             a2,
             a3,
             a4);
  }
  return v8;
}
