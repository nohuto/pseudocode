/*
 * XREFs of RtlInitializeNtUserPfn
 * Callers:
 *     <none>
 * Callees:
 *     LdrProtectMrdata
 *     memmove
 */

__int64 __fastcall RtlInitializeNtUserPfn(void *Src, size_t Size, void *a3, size_t a4, void *Srca, size_t Sizea)
{
  ULONG64 CfgBitMap; // r12
  __int64 v11; // rbp
  __int64 v12; // rdx

  CfgBitMap = LdrSystemDllInitBlock.CfgBitMap;
  v11 = *(_QWORD *)_guard_check_icall_fptr;
  if ( byte_1801ED340
    || (Size & 7) != 0
    || Size > 0xC0
    || (a4 & 7) != 0
    || a4 > 0xC0
    || (Sizea & 7) != 0
    || Sizea > 0x90 )
  {
    return 3221225485LL;
  }
  LdrProtectMrdata(0, Size);
  memmove(NtUserPfn, Src, Size);
  memmove(off_1801ED1F0, a3, a4);
  memmove(off_1801ED2B0, Srca, Sizea);
  byte_1801ED340 = 1;
  LdrProtectMrdata(1, v12);
  if ( CfgBitMap != LdrSystemDllInitBlock.CfgBitMap || v11 != *(_QWORD *)_guard_check_icall_fptr )
  {
    __fastfail(0x13u);
  }
  return 0LL;
}
