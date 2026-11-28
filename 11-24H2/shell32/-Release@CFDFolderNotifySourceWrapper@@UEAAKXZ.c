/*
 * XREFs of ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x1803A5C40
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ @ 0x1803A5C90 (-Release@CFDFolderNotifySourceWrapper@@W7EAAKXZ.c)
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044DB20 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFDFolderNotifySourceWrapper@@AEAA@XZ @ 0x1803A2F1C (--1CFDFolderNotifySourceWrapper@@AEAA@XZ.c)
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::Release(CFDFolderNotifySourceWrapper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFDFolderNotifySourceWrapper::~CFDFolderNotifySourceWrapper(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
