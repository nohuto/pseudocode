/*
 * XREFs of ??$_MergeThem@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x18022C0A4
 * Callers:
 *     ??$_MergeSort@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVExtensionCompare@CExtensionList@@_K1@Z @ 0x18022BD00 (--$_MergeSort@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@0@Z @ 0x18022D134 (-Compare@ExtensionCompare@CExtensionList@@QEBAHAEBV-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@.c)
 */

char *__fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::_MergeThem<CExtensionList::ExtensionCompare>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r13
  char *v6; // r14
  size_t v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdi
  char *v10; // rbp
  __int64 v11; // r12
  char *result; // rax
  char *v13; // [rsp+20h] [rbp-58h]
  char v14; // [rsp+80h] [rbp+8h]
  char *v16; // [rsp+90h] [rbp+18h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v8 = 0LL;
  v16 = (char *)v5;
  v9 = 0LL;
  v14 = 0;
  v10 = &v6[v7];
  do
  {
    v11 = 8 * v8;
    v13 = v10;
    if ( (int)CExtensionList::ExtensionCompare::Compare(a2, 8 * v8 + *(_QWORD *)(a1 + 16), v10) <= 0 )
    {
      result = *(char **)(a1 + 16);
      ++v8;
      *(_QWORD *)&v6[8 * v9] = *(_QWORD *)&result[v11];
      if ( v8 == v5 )
        return result;
    }
    else
    {
      v10 += 8;
      ++v16;
      *(_QWORD *)&v6[8 * v9] = *(_QWORD *)v13;
      result = (char *)a4;
      if ( v16 == (char *)a4 )
      {
        result = (char *)memcpy_0(&v6[8 * v9 + 8], (const void *)(v11 + *(_QWORD *)(a1 + 16)), 8 * (a4 - (v9 + 1)));
        v14 = 1;
      }
    }
    ++v9;
  }
  while ( !v14 );
  return result;
}
