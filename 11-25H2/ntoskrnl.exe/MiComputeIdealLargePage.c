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
  struct _LIST_ENTRY **p_Blink; // rbp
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
  __int64 v26; // rdx
  unsigned int v27; // [rsp+20h] [rbp-48h]
  _QWORD *v28; // [rsp+28h] [rbp-40h] BYREF
  _QWORD *v29; // [rsp+30h] [rbp-38h]
  ULONG_PTR v30; // [rsp+38h] [rbp-30h]
  char v31; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 48);
  result = ((unsigned __int64)v4 >> 19) & 3;
  v8 = MiVadPageSizes[result];
  if ( v8 >= 0x10 && (v4 & 0x800000) != 0 )
  {
    v9 = -1LL;
    v27 = MiVadPageIndices[result];
    p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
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
    v29 = (_QWORD *)v15;
    result = MiGetVadPte(v16, ((v17 << 12) | 0xFFF) + 1);
    v30 = result;
    if ( (_QWORD *)VadPte != v29 || a3 < v14 )
    {
      v31 = MiLockWorkingSetShared((__int64)p_Blink);
      valid = MiLockLowestValidPageTableEx((__int64)p_Blink, VadPte, (ULONG_PTR *)&v28, 0);
      if ( valid == ((VadPte >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        for ( i = (_QWORD *)VadPte; ((unsigned __int16)i & 0xFFF) != 0 && i != v29; i = v28 )
        {
          v20 = 128LL;
          if ( v8 != 16 )
          {
            v20 = 8LL;
          }
          v28 = &i[v20 / 0xFFFFFFFFFFFFFFF8uLL];
          v21 = i[v20 / 0xFFFFFFFFFFFFFFF8uLL];
          if ( (*v28 & 1) != 0 )
          {
            v9 = ((v21 >> 12) & 0xFFFFFFFFFFLL) + v13 * ((__int64)(VadPte - (_QWORD)v28) >> 3);
            if ( v9 != -1 )
            {
              goto LABEL_27;
            }
            break;
          }
        }
        if ( a3 < v14 )
        {
          for ( j = VadPte + 8 * (a3 / v13); ; j = (ULONG_PTR)&v28[v23] )
          {
            v28 = (_QWORD *)j;
            if ( (j & 0xFFF) == 0 || j >= v30 )
            {
              break;
            }
            if ( (*(_QWORD *)j & 1) != 0 )
            {
              v24 = (*(_QWORD *)j >> 12) & 0xFFFFFFFFFFLL;
              v25 = v13 * ((__int64)((__int64)v28 - VadPte) >> 3);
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
      MiUnlockPageTable((__int64)p_Blink, valid);
      LOBYTE(v26) = v31;
      result = MiUnlockWorkingSetShared(p_Blink, v26);
      if ( v9 != -1 )
      {
        result = v27;
        *(_DWORD *)(a4 + 48) = v27;
        *(_QWORD *)(a4 + 40) = v9;
      }
    }
  }
  return result;
}
