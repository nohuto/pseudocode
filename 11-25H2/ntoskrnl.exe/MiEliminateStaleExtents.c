/*
 * XREFs of MiEliminateStaleExtents
 * Callers:
 *     MiAllocateFileExtents
 * Callees:
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiUnlockProtoPoolPage
 */

void __fastcall MiEliminateStaleExtents(ULONG_PTR a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  ULONG_PTR v8; // r12
  __int64 v9; // r14
  __int64 v10; // rax
  unsigned __int8 v11; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
  {
    v3 = 0;
    v11 = 17;
    v4 = 0LL;
    do
    {
      v8 = MiLockProtoPoolPageForce(a1, &v11);
      do
      {
        v9 = *(_QWORD *)(a2 + 8 * v4);
        if ( v9 != 0x8000000000000000uLL )
        {
          v10 = MiLockLeafPage((unsigned __int64 *)a1, 0);
          if ( v10 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            *(_QWORD *)(a2 + 8 * v4) = v9 | 0x4000000000000000LL;
          }
        }
        ++v3;
        a1 += 8LL;
        v4 = v3;
      }
      while ( v3 < a3 && (a1 & 0xFFF) != 0 );
      MiUnlockProtoPoolPage(v8, v11);
    }
    while ( v3 < a3 );
  }
}
