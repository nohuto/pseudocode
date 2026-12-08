/*
 * XREFs of MiDecommitLockNewPageTable
 * Callers:
 *     MiDecommitPages
 * Callees:
 *     memset_0
 *     MiDecommitComputeCheckPte
 *     MiFastLockLeafPageTable
 *     MiGetAnyMultiplexedVm
 *     MiGetLeafVa
 *     MiLockLowestValidPageTableEx
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeSystemAddressValid
 *     MiUnlockPageTable
 *     MiWalkPageTables
 */

__int64 __fastcall MiDecommitLockNewPageTable(__int64 a1)
{
  bool v1; // zf
  _KPROCESS *v3; // rcx
  int v4; // ecx
  char v5; // r13
  unsigned __int64 v6; // rdi
  __int64 v7; // r12
  unsigned __int64 LeafVa; // rax
  char *p_Blink; // r14
  int v10; // eax
  int v11; // ecx
  unsigned __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // r14d
  unsigned int v16; // eax
  __int64 result; // rax
  __int64 v18; // rcx
  ULONG_PTR v19; // rdx
  unsigned int v20; // r14d
  unsigned __int64 valid; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  __int128 v25; // [rsp+20h] [rbp-F8h] BYREF
  int v26; // [rsp+30h] [rbp-E8h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-E4h] BYREF
  char v28; // [rsp+39h] [rbp-DFh]
  char *v29; // [rsp+50h] [rbp-C8h]
  unsigned __int64 v30; // [rsp+58h] [rbp-C0h]
  __int64 v31; // [rsp+60h] [rbp-B8h]
  __int64 (__fastcall *v32)(__int64); // [rsp+E0h] [rbp-38h]
  __int128 *v33; // [rsp+E8h] [rbp-30h]
  ULONG_PTR v34; // [rsp+120h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 40) == 6;
  v3 = *(_KPROCESS **)(a1 + 32);
  if ( v1 && KeGetCurrentIrql() == 2 )
  {
    *(_BYTE *)(a1 + 44) = 2;
    MiLockWorkingSetSharedAtDpc((__int64)v3);
  }
  else
  {
    *(_BYTE *)(a1 + 44) = MiLockWorkingSetShared(v3);
  }
  v4 = *(_DWORD *)(a1 + 40);
  if ( ((v4 - 3) & 0xFFFFFFFC) == 0 && v4 != 5 )
  {
    v18 = *(_QWORD *)(a1 + 32);
    v19 = ((*(_QWORD *)(a1 + 88) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *(_QWORD *)(a1 + 64) = v19;
    MiLockNestedPageTable(v18, v19);
    return 1LL;
  }
  if ( v4 == 2 )
  {
    v20 = 0;
    while ( *(_QWORD *)(a1 + 72) <= *(_QWORD *)(a1 + 80) )
    {
      valid = MiLockLowestValidPageTableEx(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 88), &v34, 0);
      v22 = (*(_QWORD *)(a1 + 72) >> 9) & 0x7FFFFFFFF8LL;
      *(_QWORD *)(a1 + 64) = valid;
      if ( valid == v22 - 0x98000000000LL )
      {
        return 1;
      }
      MiUnlockPageTable(*(_QWORD *)(a1 + 32), valid);
      v23 = *(_QWORD *)(a1 + 72) & 0xFFFFFFFFFFFFF000uLL;
      *(_QWORD *)(a1 + 64) = 0LL;
      MiDecommitComputeCheckPte(a1, v23 + 4096);
    }
    return v20;
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 152) )
    {
      MiMakeSystemAddressValid(
        *(_QWORD *)(a1 + 88),
        (*(_DWORD *)(*(_QWORD *)a1 + 48LL) >> 12) & 0x7F,
        *(_BYTE *)(a1 + 44),
        2 * ((*(_DWORD *)(a1 + 156) & 1) == 0));
LABEL_14:
      result = 1LL;
      *(_QWORD *)(a1 + 64) = ((*(_QWORD *)(a1 + 88) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      return result;
    }
    v5 = *(_BYTE *)(a1 + 44);
    v25 = 0LL;
    memset_0(&v27, 0, 0xBCuLL);
    v6 = (__int64)(*(_QWORD *)(a1 + 72) << 25) >> 16;
    v7 = (__int64)(*(_QWORD *)(a1 + 80) << 25) >> 16;
    v26 = 8289;
    LeafVa = MiGetLeafVa(v6);
    if ( LeafVa < 0xFFFF800000000000uLL || LeafVa >= qword_140E2F400 && LeafVa <= qword_140E2F410 )
    {
      p_Blink = (char *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
    }
    else
    {
      p_Blink = MiGetAnyMultiplexedVm(2);
    }
    v10 = MiFastLockLeafPageTable((__int64)p_Blink, v6, 0);
    if ( v10 )
    {
      v11 = v10 - 1;
      v12 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    else
    {
      v26 |= 4u;
      v33 = &v25;
      v29 = p_Blink;
      v28 = v5;
      v27 = v27 & 0xFFFFFE3F | 0x40;
      v32 = MiGetNextPageTableTail;
      v30 = v6;
      v31 = v7;
      MiWalkPageTables((__int64)&v26);
      v11 = v25;
      v12 = *((_QWORD *)&v25 + 1);
    }
    v13 = *(_QWORD *)(a1 + 24);
    v14 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 200) = v11;
    if ( v12 )
    {
      v15 = 0;
      *(_QWORD *)(v13 + 24) += (__int64)(v12 - v14) >> 3;
      *(_QWORD *)(a1 + 72) = v12;
      *(_QWORD *)(a1 + 56) = (__int64)(v12 << 25) >> 16;
      v16 = *(_DWORD *)(a1 + 204);
      if ( v16 <= 1 )
      {
        v24 = 2 - v16;
        v15 = 2 - v16;
        do
        {
          v12 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v24;
        }
        while ( v24 );
      }
      *(_QWORD *)(a1 + 88) = v12;
      *(_DWORD *)(a1 + 96) = v15;
      goto LABEL_14;
    }
    *(_QWORD *)(v13 + 24) += 1 + ((*(_QWORD *)(a1 + 80) - v14) >> 3);
    return 0LL;
  }
}
