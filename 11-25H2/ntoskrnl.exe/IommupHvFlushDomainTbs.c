/*
 * XREFs of IommupHvFlushDomainTbs
 * Callers:
 *     HalpIommuFlushDomainTbs
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 */

void __fastcall IommupHvFlushDomainTbs(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // r14d
  unsigned __int64 v6; // rcx
  unsigned int v7; // ecx
  __int64 v8; // r9
  KIRQL v9; // r12
  __int64 *v10; // rbx
  char v11; // r15
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-48h]
  _QWORD v14[7]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v15 = 0LL;
  v14[0] = 0LL;
  if ( qword_140FC2240 && qword_140FC2118 && a3 )
  {
    v4 = a2 + a3 - 1;
    if ( v4 >= a2 )
    {
      v5 = 1;
      _BitScanReverse64(&v6, a2 ^ v4);
      v7 = v6 + 1;
      if ( v7 <= 0xC )
      {
        v7 = 12;
      }
      v14[0] = (v7 - 12) ^ ((v7 - 12) ^ a2 & -(1LL << v7)) & 0xFFFFFFFFFFFFFFC0uLL;
    }
    else
    {
      v5 = 0;
    }
    v9 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 88));
    v10 = *(__int64 **)(a1 + 72);
    v11 = 0;
    while ( v10 != (__int64 *)(a1 + 72) )
    {
      v12 = *((unsigned int *)v10 + 4);
      if ( (_DWORD)v12 )
      {
        LOBYTE(v13) = 1;
        guard_dispatch_icall_no_overrides(0LL, v12, v5, v14, v13);
      }
      else if ( !v11 )
      {
        v15 = 0LL;
        LODWORD(v15) = *(_DWORD *)(a1 + 48);
        LOBYTE(v8) = 1;
        BYTE4(v15) = 1;
        guard_dispatch_icall_no_overrides((__int64)&v15, v5, v14, v8);
        v11 = 1;
      }
      v10 = (__int64 *)*v10;
    }
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 88), v9);
  }
}
