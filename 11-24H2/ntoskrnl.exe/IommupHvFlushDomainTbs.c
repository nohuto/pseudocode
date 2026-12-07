/*
 * XREFs of IommupHvFlushDomainTbs
 * Callers:
 *     HalpIommuFlushDomainTbs
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 */

void __fastcall IommupHvFlushDomainTbs(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // r12
  __int64 *v5; // rbx
  char v6; // r15
  __int64 v7; // [rsp+88h] [rbp+20h] BYREF

  v7 = 0LL;
  if ( qword_140FC21E0 && qword_140FC20B8 && a3 )
  {
    v4 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 88));
    v5 = *(__int64 **)(a1 + 72);
    v6 = 0;
    while ( v5 != (__int64 *)(a1 + 72) )
    {
      if ( *((_DWORD *)v5 + 4) )
      {
        guard_dispatch_icall_no_overrides(0LL);
      }
      else if ( !v6 )
      {
        v7 = 0LL;
        LODWORD(v7) = *(_DWORD *)(a1 + 48);
        BYTE4(v7) = 1;
        guard_dispatch_icall_no_overrides(&v7);
        v6 = 1;
      }
      v5 = (__int64 *)*v5;
    }
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 88), v4);
  }
}
