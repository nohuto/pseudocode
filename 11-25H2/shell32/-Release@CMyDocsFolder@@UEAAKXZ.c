/*
 * XREFs of ?Release@CMyDocsFolder@@UEAAKXZ @ 0x18006DA50
 * Callers:
 *     CMyDocsFolder_CreateInstance @ 0x18006D400 (CMyDocsFolder_CreateInstance.c)
 *     ?Initialize@CMyDocsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006D940 (-Initialize@CMyDocsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Release@CMyDocsFolder@@W7EAAKXZ @ 0x1803B5BE0 (-Release@CMyDocsFolder@@W7EAAKXZ.c)
 *     ?Release@CMyDocsFolder@@WBA@EAAKXZ @ 0x1803B5BF0 (-Release@CMyDocsFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??1CMyDocsFolder@@AEAA@XZ @ 0x180131398 (--1CMyDocsFolder@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CMyDocsFolder::Release(CMyDocsFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CMyDocsFolder::~CMyDocsFolder(this);
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}
