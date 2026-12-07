/*
 * XREFs of MiFindActualFaultingPte
 * Callers:
 *     MiFindActualFaultingPte
 *     MiIsFaultPteIntact
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckVirtualAddress
 *     MiFillPteHierarchy
 *     MiFindActualFaultingPte
 *     MiIsPrototypePteVadLookup
 *     MiUnlockVadTree
 */

__int64 __fastcall MiFindActualFaultingPte(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  __int64 v9; // rbx
  char v10; // al
  __int64 v11; // [rsp+28h] [rbp-99h] BYREF
  _BYTE v12[40]; // [rsp+30h] [rbp-91h] BYREF
  _QWORD v13[8]; // [rsp+58h] [rbp-69h] BYREF
  __int16 v14; // [rsp+9Ah] [rbp-27h]
  char v15; // [rsp+9Ch] [rbp-25h]
  char v16; // [rsp+9Dh] [rbp-24h]
  __int64 v17; // [rsp+A0h] [rbp-21h]

  memset(&v12[8], 0, 32);
  memset_0(v13, 0, 0x98uLL);
  if ( (*(_BYTE *)(a1 + 69) & 1) != 0 )
  {
    MiFillPteHierarchy(a2, (unsigned __int64 *)&v12[8]);
    v9 = 4LL;
    while ( 1 )
    {
      v5 = *(_QWORD *)&v12[8 * v9--];
      v10 = MI_READ_PTE_LOCK_FREE(v5);
      if ( (v10 & 1) == 0 )
      {
        return v5;
      }
      if ( v10 < 0 )
      {
        return 0LL;
      }
      if ( v9 == 1 )
      {
        v5 = *(_QWORD *)&v12[8];
        goto LABEL_4;
      }
    }
  }
  result = *(_QWORD *)(a1 + 72);
  if ( result != ((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
  {
    return result;
  }
  v5 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
LABEL_4:
  v6 = MI_READ_PTE_LOCK_FREE(v5);
  v7 = v6;
  if ( (v6 & 1) != 0 )
  {
    return 0LL;
  }
  if ( (v6 & 0x400) == 0 )
  {
    return v5;
  }
  if ( (v6 & 2) != 0 )
  {
    return 0LL;
  }
  if ( MiIsPrototypePteVadLookup(v6) )
  {
    *(_QWORD *)v12 = 0LL;
    LODWORD(v11) = 0;
    v8 = MiCheckVirtualAddress(a2, (int *)&v11, (__int64 *)v12);
    if ( *(_QWORD *)v12 )
    {
      MiUnlockVadTree(1, 0x11u);
    }
    if ( v8 )
    {
      goto LABEL_12;
    }
    return 0LL;
  }
  if ( qword_140E2DD00 )
  {
    if ( (v7 & 0x10) != 0 )
    {
      v7 &= ~0x10uLL;
    }
    else
    {
      v7 &= ~qword_140E2DD00;
    }
  }
  v8 = v7 >> 16;
LABEL_12:
  v16 &= ~1u;
  v13[0] = v8;
  v15 = 17;
  v14 = 0;
  v17 = ((v8 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  result = MiFindActualFaultingPte(v13, v8);
  if ( !result )
  {
    return v5;
  }
  return result;
}
