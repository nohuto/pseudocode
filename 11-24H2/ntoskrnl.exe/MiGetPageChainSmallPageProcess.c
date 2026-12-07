/*
 * XREFs of MiGetPageChainSmallPageProcess
 * Callers:
 *     MiGetPageChain
 * Callees:
 *     MiChangePageAttribute
 *     MiMakeLinkedListPte
 *     MiPerformFinalZeroing
 *     MiSetPfnTbFlushStamp
 *     MiTbFlushTimeStampMayNeedFlush
 *     MiZeroPhysicalPage
 */

__int64 __fastcall MiGetPageChainSmallPageProcess(__int64 a1, __int64 *a2, __int64 a3)
{
  int v6; // r8d
  unsigned int v7; // esi
  __int64 v8; // rbx
  int v9; // ecx
  int v10; // ebp
  unsigned int v11; // r14d
  char v12; // r12
  int v13; // ecx
  signed __int64 v14; // rdx
  signed __int64 v15; // r8
  signed __int64 v16; // rcx
  __int64 result; // rax
  bool v18; // zf
  char v19; // r8
  __int64 *v20; // rdx
  __int64 v21; // rcx
  signed __int32 v22[8]; // [rsp+0h] [rbp-48h] BYREF

  v6 = *(_DWORD *)(a1 + 32);
  v7 = (*(_DWORD *)(a1 + 48) >> 18) & 3;
  v8 = 48 * a3 - 0x220000000000LL;
  v9 = (unsigned __int8)BYTE2(*(_DWORD *)(v8 + 32)) >> 6;
  if ( v9 != v7 && ((unsigned __int8)((1 << v9) | (1 << v7)) & (unsigned __int8)byte_140E2DD58) != 0 )
  {
    *(_QWORD *)(v8 + 16) = MiMakeLinkedListPte(*a2);
    v18 = ++v20[1] == 16;
    *v20 = a3;
    if ( v18 )
    {
      MiPerformFinalZeroing((unsigned __int64 *)a2, v7, v19 & 1);
    }
    goto LABEL_9;
  }
  v10 = 0;
  v11 = 16 * (v6 & 1);
  v12 = 2 * (v6 & 1);
  if ( (v6 & 0x20) != 0 && (*(_QWORD *)(v8 + 16) & 0x3E0LL) != 0 )
  {
    MiZeroPhysicalPage(0LL, a3, v12, v7);
    *(_QWORD *)(v8 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
    MiSetPfnTbFlushStamp(48 * a3 - 0x220000000000LL, 0LL, 0);
    v10 = 1;
  }
  v13 = (unsigned __int8)BYTE2(*(_DWORD *)(v8 + 32)) >> 6;
  if ( v13 == v7 )
  {
    goto LABEL_6;
  }
  if ( v13 != 1 )
  {
    if ( v13 == 3 )
    {
LABEL_23:
      MiChangePageAttribute(48 * a3 - 0x220000000000LL, v7, v11);
LABEL_6:
      if ( !v10 )
      {
        v14 = *(_QWORD *)(v8 + 24);
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), v14 & 0xC7FFFFFFFFFFFFFFuLL, v14);
        if ( v14 != v15 )
        {
          do
          {
            v16 = v15;
            v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), v15 & 0xC7FFFFFFFFFFFFFFuLL, v15);
          }
          while ( v16 != v15 );
        }
      }
      goto LABEL_9;
    }
    v21 = (*(_QWORD *)(v8 + 24) >> 59) & 7LL;
    if ( ((*(_QWORD *)(v8 + 24) >> 59) & 7) != 0 )
    {
      _InterlockedOr(v22, 0);
      if ( !MiTbFlushTimeStampMayNeedFlush(v21, KiTbFlushTimeStamp, 7) )
      {
        v11 |= 4u;
        goto LABEL_23;
      }
    }
  }
  if ( (*(_QWORD *)(v8 + 16) & 0x3E0LL) != 0 )
  {
    MiZeroPhysicalPage(0LL, a3, v12, v7);
  }
  *(_QWORD *)(v8 + 16) = MiMakeLinkedListPte(a2[2]);
  ++a2[3];
  a2[2] = a3;
LABEL_9:
  result = *(_QWORD *)(a1 + 88);
  *(_QWORD *)v8 = result;
  ++*(_QWORD *)(a1 + 104);
  v18 = *(_QWORD *)(a1 + 96) == 0LL;
  *(_QWORD *)(a1 + 88) = v8;
  if ( v18 )
  {
    *(_QWORD *)(a1 + 96) = v8;
  }
  return result;
}
