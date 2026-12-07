/*
 * XREFs of ?Release@CCheckDiskDialog@@UEAAKXZ
 * Callers:
 *     ?_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z
 *     ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z
 * Callees:
 *     ??1CCheckDiskDialog@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CCheckDiskDialog::Release(CCheckDiskDialog *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CCheckDiskDialog::~CCheckDiskDialog((LPVOID *)this);
    operator delete(this, (const struct std::nothrow_t *)0x130);
  }
  return v2;
}
