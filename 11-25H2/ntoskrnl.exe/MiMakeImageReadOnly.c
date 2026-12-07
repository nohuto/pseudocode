/*
 * XREFs of MiMakeImageReadOnly
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiUnlockProtoPoolPage
 */

void __fastcall MiMakeImageReadOnly(__int64 a1)
{
  ULONG_PTR v1; // rsi
  __int64 v2; // rdi
  ULONG_PTR v3; // rbx
  ULONG_PTR v4; // rbp
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int8 v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  v7 = 17;
  v2 = a1 + 128;
  if ( a1 != -128 )
  {
    do
    {
      if ( (*(_DWORD *)(v2 + 32) & 0x3E) != 2 )
      {
        *(_DWORD *)(v2 + 32) = *(_DWORD *)(v2 + 32) & 0xFFFFFFC1 | 2;
        v3 = *(_QWORD *)(v2 + 8);
        v4 = v3 + 8LL * *(unsigned int *)(v2 + 44);
        while ( v3 < v4 )
        {
          if ( (v3 & 0xFFF) == 0 || !v1 )
          {
            if ( v1 )
            {
              MiUnlockProtoPoolPage(v1, v7);
            }
            v1 = MiLockProtoPoolPageForce(v3, &v7);
          }
          v5 = MiLockLeafPage((unsigned __int64 *)v3, 0);
          v6 = *(_QWORD *)v3;
          if ( v5 )
          {
            if ( (v6 & 1) == 0 )
            {
              *(_QWORD *)v3 = v6 & 0xFFFFFFFFFFFFFC1FuLL | 0x20;
              *(_QWORD *)(v5 + 16) = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFC1FuLL | 0x20;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          else if ( (v6 & 0x400) != 0 || v6 )
          {
            *(_QWORD *)v3 = v6 & 0xFFFFFFFFFFFFFC1FuLL | 0x20;
          }
          v3 += 8LL;
        }
        if ( v1 )
        {
          MiUnlockProtoPoolPage(v1, v7);
          v1 = 0LL;
        }
      }
      v2 = *(_QWORD *)(v2 + 16);
    }
    while ( v2 );
  }
}
