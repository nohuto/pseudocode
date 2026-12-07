/*
 * XREFs of MxCreateFreePfns
 * Callers:
 *     MiCreateDescriptorPfns
 *     MiCreateFreePfns
 *     MxReleaseFreeDescriptor
 * Callees:
 *     KeBugCheckEx
 *     MiFreeEmptyBootPageTable
 *     MxInsertFreePages
 */

void __fastcall MxCreateFreePfns(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v2; // rsi
  int v3; // edx
  unsigned int v4; // eax
  unsigned int v5; // r12d
  unsigned int v6; // r15d
  __int64 v7; // rdi
  ULONG_PTR v8; // rbp
  int v9; // eax
  ULONG_PTR v10; // r14
  int v11; // [rsp+60h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 40);
  if ( v1 )
  {
    goto LABEL_4;
  }
  if ( --v2 )
  {
    v1 = 1LL;
LABEL_4:
    v3 = *(_DWORD *)(a1 + 24);
    if ( (v3 & 0x20000000) == 0 || (v4 = v3 & 0x1FFFFFFF, (v3 & 0x1FFFFFFF) == 2) || v4 == 24 )
    {
      v5 = 0;
      v4 = v3 & 0x1FFFFFFF;
    }
    else
    {
      v5 = 1;
    }
    v6 = (v4 != 24) + 1;
    v7 = 48 * v1 - 0x220000000000LL;
    v8 = v4;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v2 )
        {
          return;
        }
        if ( v5 )
        {
          break;
        }
        v10 = v2;
LABEL_20:
        MxInsertFreePages(v1, v10, v6, v5);
        v1 += v10;
        v2 -= v10;
        v7 += 48 * v10;
      }
      v9 = *(_DWORD *)(v7 + 32);
      if ( (_WORD)v9 == 1 )
      {
        break;
      }
      if ( !(_WORD)v9 )
      {
        goto LABEL_16;
      }
      ++v1;
      v7 += 48LL;
      --v2;
    }
    if ( v8 == 2 || v8 == 24 )
    {
      KeBugCheckEx(0x1Au, 0x3030319uLL, v1, v8, 0LL);
    }
    *(_QWORD *)(*(_QWORD *)(v7 + 8) | 0x8000000000000000uLL) = CLFS_LSN_NULL_EXT;
    MiFreeEmptyBootPageTable(*(_QWORD *)(v7 + 40) & 0xFFFFFFFFFFLL);
    *(_QWORD *)(v7 + 24) &= 0xC000000000000000uLL;
    HIWORD(v11) = HIWORD(*(_DWORD *)(v7 + 32));
    LOWORD(v11) = 0;
    *(_DWORD *)(v7 + 32) = v11;
LABEL_16:
    v10 = 1LL;
    goto LABEL_20;
  }
}
