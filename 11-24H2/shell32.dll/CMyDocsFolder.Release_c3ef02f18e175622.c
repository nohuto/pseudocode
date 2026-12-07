/*
 * XREFs of ?Release@CMyDocsFolder@@UEAAKXZ
 * Callers:
 *     ?Initialize@CMyDocsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Release@CMyDocsFolder@@W7EAAKXZ
 *     ?Release@CMyDocsFolder@@WBA@EAAKXZ
 *     CMyDocsFolder_CreateInstance
 * Callees:
 *     ??1CMyDocsFolder@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
