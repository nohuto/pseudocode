/*
 * XREFs of ??$_MergeThem@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1802250E4
 * Callers:
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x18022501C (--$_MergeSort@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z @ 0x180225224 (-Compare@CModifiedTimeSorter@@QEBAHAEBV-$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z.c)
 */

char *__fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::_MergeThem<CModifiedTimeSorter>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r13
  char *v6; // r14
  size_t v7; // rbx
  char *v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdi
  char *v11; // rbp
  __int64 v12; // r12
  char *result; // rax
  char *v14; // [rsp+70h] [rbp+8h]
  char v15; // [rsp+78h] [rbp+10h]
  char *v16; // [rsp+80h] [rbp+18h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v9 = 0LL;
  v14 = (char *)v5;
  v10 = 0LL;
  v15 = 0;
  v11 = &v6[v7];
  do
  {
    v12 = 8 * v9;
    v16 = v11;
    if ( (int)CModifiedTimeSorter::Compare(v8, 8 * v9 + *(_QWORD *)(a1 + 16), v11) <= 0 )
    {
      result = *(char **)(a1 + 16);
      ++v9;
      v8 = *(char **)&result[v12];
      *(_QWORD *)&v6[8 * v10] = v8;
      if ( v9 == v5 )
        return result;
    }
    else
    {
      v11 += 8;
      v8 = ++v14;
      *(_QWORD *)&v6[8 * v10] = *(_QWORD *)v16;
      result = (char *)a4;
      if ( v14 == (char *)a4 )
      {
        result = (char *)memcpy_0(&v6[8 * v10 + 8], (const void *)(v12 + *(_QWORD *)(a1 + 16)), 8 * (a4 - (v10 + 1)));
        v15 = 1;
      }
    }
    ++v10;
  }
  while ( !v15 );
  return result;
}
