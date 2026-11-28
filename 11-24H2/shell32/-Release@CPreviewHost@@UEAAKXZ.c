/*
 * XREFs of ?Release@CPreviewHost@@UEAAKXZ @ 0x180116F20
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180115EA4 (-CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUI.c)
 *     ??1?$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180116EDC (--1-$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Release@CPreviewHost@@W7EAAKXZ @ 0x1804856D0 (-Release@CPreviewHost@@W7EAAKXZ.c)
 * Callees:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18018CA4C (--1CPreviewHost@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
