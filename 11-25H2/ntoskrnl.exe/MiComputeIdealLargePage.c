/*
 * XREFs of MiComputeIdealLargePage
 * Callers:
 *     MiCreateLargePfnList
 * Callees:
 *     MiGetVadPte
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

unsigned __int64 __fastcall MiComputeIdealLargePage(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  unsigned __int64 result; // rax
  unsigned __int64 v8; // r14
  __int64 v9; // rbx
  _KPROCESS *v10; // rbp
  ULONG_PTR VadPte; // rdi
  __int64 v12; // r11
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rax
  __int64 v16; // r11
  unsigned __int64 v17; // rdx
  unsigned __int64 valid; // r8
  _QWORD *i; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  ULONG_PTR j; // rcx
  __int64 v23; // rcx
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  unsigned int v26; // [rsp+20h] [rbp-48h]
  _QWORD *v27; // [rsp+28h] [rbp-40h] BYREF
  _QWORD *v28; // [rsp+30h] [rbp-38h]
  unsigned __int64 v29; // [rsp+38h] [rbp-30h]
  unsigned __int8 v30; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 48);
  result = ((unsigned __int64)v4 >> 19) & 3;
  v8 = MiVadPageSizes[result];
  if ( v8 >= 0x10 && (v4 & 0x800000) != 0 )
  {
    v9 = -1LL;
    v26 = MiVadPageIndices[result];
    v10 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1024);
    VadPte = MiGetVadPte(a1, a2);
    v13 = v8;
    if ( v8 == 16 )
    {
      v13 = 1LL;
    }
    v14 = v13 * (512 - ((VadPte >> 3) & 0x1FF));
    v15 = MiGetVadPte(
            v12,
            (*(unsigned int *)(v12 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v12 + 32) << 32)) << 12);
    v17 = *(unsigned int *)(v16 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v16 + 33) << 32);
    v28 = (_QWORD *)v15;
    result = MiGetVadPte(v16, ((v17 << 12) | 0xFFF) + 1);
    v29 = result;
    if ( (_QWORD *)VadPte != v28 || a3 < v14 )
    {
      v30 = MiLockWorkingSetShared(v10);
      valid = MiLockLowestValidPageTableEx((__int64)v10, VadPte, (ULONG_PTR *)&v27, 0);
      if ( valid == ((VadPte >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        for ( i = (_QWORD *)VadPte; ((unsigned __int16)i & 0xFFF) != 0 && i != v28; i = v27 )
        {
          v20 = 128LL;
          if ( v8 != 16 )
          {
            v20 = 8LL;
          }
          v27 = &i[v20 / 0xFFFFFFFFFFFFFFF8uLL];
          v21 = i[v20 / 0xFFFFFFFFFFFFFFF8uLL];
          if ( (*v27 & 1) != 0 )
          {
            v9 = ((v21 >> 12) & 0xFFFFFFFFFFLL) + v13 * ((__int64)(VadPte - (_QWORD)v27) >> 3);
            if ( v9 != -1 )
            {
              goto LABEL_27;
            }
            break;
          }
        }
        if ( a3 < v14 )
        {
          for ( j = VadPte + 8 * (a3 / v13); ; j = (ULONG_PTR)&v27[v23] )
          {
            v27 = (_QWORD *)j;
            if ( (j & 0xFFF) == 0 || j >= v29 )
            {
              break;
            }
            if ( (*(_QWORD *)j & 1) != 0 )
            {
              v24 = (*(_QWORD *)j >> 12) & 0xFFFFFFFFFFLL;
              v25 = v13 * ((__int64)((__int64)v27 - VadPte) >> 3);
              if ( v24 < v25 )
              {
                v9 = -1LL;
              }
              else
              {
                v9 = v24 - v25;
              }
              break;
            }
            v23 = 16LL;
            if ( v8 != 16 )
            {
              v23 = 1LL;
            }
          }
        }
      }
LABEL_27:
      MiUnlockPageTable((__int64)v10, valid);
      LOBYTE(result) = MiUnlockWorkingSetShared((__int64)v10, v30);
      if ( v9 != -1 )
      {
        result = v26;
        *(_DWORD *)(a4 + 48) = v26;
        *(_QWORD *)(a4 + 40) = v9;
      }
    }
  }
  return result;
}
