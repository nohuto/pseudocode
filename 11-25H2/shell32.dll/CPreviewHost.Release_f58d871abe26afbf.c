/*
 * XREFs of ?Release@CPreviewHost@@UEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@UISyncRootManager4@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CPreviewHost@@W7EAAKXZ
 * Callees:
 *     ??1CPreviewHost@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
