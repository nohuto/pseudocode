/*
 * XREFs of ??1CFileSource@@AEAA@XZ @ 0x1801DEB10
 * Callers:
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801011F0 (-Release@CFileSource@@QEAAKXZ.c)
 * Callees:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1801180DC (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 */

void __fastcall CFileSource::~CFileSource(LPITEMIDLIST *this)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rcx

  ILFree(this[1]);
  v2 = (volatile signed __int32 *)this[2];
  if ( v2 )
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v2);
  v3 = (volatile signed __int32 *)this[3];
  if ( v3 )
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v3);
}
