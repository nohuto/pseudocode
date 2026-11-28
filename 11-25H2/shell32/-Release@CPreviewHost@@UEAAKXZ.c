/*
 * XREFs of ?Release@CPreviewHost@@UEAAKXZ @ 0x1801116B0
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180110634 (-CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUI.c)
 *     ??1?$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18011166C (--1-$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Release@CPreviewHost@@W7EAAKXZ @ 0x180490E40 (-Release@CPreviewHost@@W7EAAKXZ.c)
 * Callees:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x1801854B8 (--1CPreviewHost@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPreviewHost::Release(CPreviewHost *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CPreviewHost::~CPreviewHost(this);
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return v2;
}
