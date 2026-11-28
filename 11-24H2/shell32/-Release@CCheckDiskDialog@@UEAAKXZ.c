/*
 * XREFs of ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1802640B0
 * Callers:
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180261C98 (-CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z @ 0x18026651C (-_TaskDialogCallback@CCheckDiskDialog@@AEAAJPEAUHWND__@@I_K_J2@Z.c)
 *     ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x180266970 (-s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCheckDiskDialog@@AEAA@XZ @ 0x180261488 (--1CCheckDiskDialog@@AEAA@XZ.c)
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
