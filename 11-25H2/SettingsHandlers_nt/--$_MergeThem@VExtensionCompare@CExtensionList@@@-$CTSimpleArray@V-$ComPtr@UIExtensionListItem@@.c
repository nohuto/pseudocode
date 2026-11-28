/*
 * XREFs of ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x18028227C
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x180281ED4 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x1802832B4 (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

char *__fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeThem<CExtensionList::ExtensionCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  char *v6; // r14
  size_t v7; // rbx
  __int64 v8; // rsi
  char *v9; // rbp
  char *v10; // r13
  __int64 v11; // rdi
  __int64 v12; // r12
  char *result; // rax
  unsigned __int64 v14; // [rsp+20h] [rbp-58h]
  char v15; // [rsp+80h] [rbp+8h]
  char *v17; // [rsp+90h] [rbp+18h]

  v4 = a4 >> 1;
  v14 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v8 = 0LL;
  v9 = &v6[v7];
  v10 = (char *)v4;
  v15 = 0;
  v11 = 0LL;
  do
  {
    v12 = 8 * v8;
    v17 = v9;
    if ( (int)CExtensionList::ExtensionCompare::Compare(a2, 8 * v8 + *(_QWORD *)(a1 + 16), v9) <= 0 )
    {
      result = *(char **)(a1 + 16);
      ++v8;
      *(_QWORD *)&v6[8 * v11] = *(_QWORD *)&result[v12];
      if ( v8 == v14 )
        return result;
    }
    else
    {
      ++v10;
      v9 += 8;
      *(_QWORD *)&v6[8 * v11] = *(_QWORD *)v17;
      result = (char *)a4;
      if ( v10 == (char *)a4 )
      {
        result = (char *)memcpy_0(&v6[8 * v11 + 8], (const void *)(v12 + *(_QWORD *)(a1 + 16)), 8 * (a4 - (v11 + 1)));
        v15 = 1;
      }
    }
    ++v11;
  }
  while ( !v15 );
  return result;
}
