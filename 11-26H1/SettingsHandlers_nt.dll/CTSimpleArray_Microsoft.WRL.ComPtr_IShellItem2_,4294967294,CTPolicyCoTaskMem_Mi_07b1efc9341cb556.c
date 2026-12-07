/*
 * XREFs of ??$_MergeThem@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z
 * Callers:
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z
 * Callees:
 *     ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z
 *     memcpy_0
 */

char *__fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::_MergeThem<CModifiedTimeSorter>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r13
  FILETIME *v6; // r14
  size_t v7; // rbx
  FILETIME v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 *v11; // rbp
  __int64 v12; // r12
  char *result; // rax
  char *v14; // [rsp+70h] [rbp+8h]
  char v15; // [rsp+78h] [rbp+10h]
  __int64 *v16; // [rsp+80h] [rbp+18h]

  v5 = a4 >> 1;
  v6 = (FILETIME *)(*(_QWORD *)a1 + 8 * a3);
  v7 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v6, v7 * 8);
  v9 = 0LL;
  v14 = (char *)v5;
  v10 = 0LL;
  v15 = 0;
  v11 = (__int64 *)&v6[v7];
  do
  {
    v12 = 8 * v9;
    v16 = v11;
    if ( (int)CModifiedTimeSorter::Compare(v8, (__int64 *)(8 * v9 + *(_QWORD *)(a1 + 16)), v11) <= 0 )
    {
      result = *(char **)(a1 + 16);
      ++v9;
      v8 = *(FILETIME *)&result[v12];
      v6[v10] = v8;
      if ( v9 == v5 )
      {
        return result;
      }
    }
    else
    {
      ++v11;
      v8 = (FILETIME)++v14;
      v6[v10] = (FILETIME)*v16;
      result = (char *)a4;
      if ( v14 == (char *)a4 )
      {
        result = (char *)memcpy_0(&v6[v10 + 1], (const void *)(v12 + *(_QWORD *)(a1 + 16)), 8 * (a4 - (v10 + 1)));
        v15 = 1;
      }
    }
    ++v10;
  }
  while ( !v15 );
  return result;
}
