/*
 * XREFs of ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ @ 0x180533D60
 * Callers:
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1805343F4 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryLocationFileDialogEvent@@AEAA@XZ @ 0x180533A34 (--1CLibraryLocationFileDialogEvent@@AEAA@XZ.c)
 */

__int64 __fastcall CLibraryLocationFileDialogEvent::Release(CLibraryLocationFileDialogEvent *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CLibraryLocationFileDialogEvent::~CLibraryLocationFileDialogEvent(this);
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
