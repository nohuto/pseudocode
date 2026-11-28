/*
 * XREFs of ?Release@CMyDocsFolder@@UEAAKXZ @ 0x18003EEF0
 * Callers:
 *     CMyDocsFolder_CreateInstance @ 0x18003E8A0 (CMyDocsFolder_CreateInstance.c)
 *     ?Initialize@CMyDocsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003EDE0 (-Initialize@CMyDocsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Release@CMyDocsFolder@@W7EAAKXZ @ 0x1803ADD90 (-Release@CMyDocsFolder@@W7EAAKXZ.c)
 *     ?Release@CMyDocsFolder@@WBA@EAAKXZ @ 0x1803ADDA0 (-Release@CMyDocsFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??1CMyDocsFolder@@AEAA@XZ @ 0x180139F48 (--1CMyDocsFolder@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
