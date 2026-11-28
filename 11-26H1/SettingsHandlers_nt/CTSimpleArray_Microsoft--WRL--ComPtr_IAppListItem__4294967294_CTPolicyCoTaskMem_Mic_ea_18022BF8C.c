/*
 * XREFs of CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x18022BF8C
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x18022BC34 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_18022BC34.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x18022D0A4 (_MapExtensionsToAppItemsSorted_--_8_--AppNameCompare--Compare.c)
 */

char *__fastcall CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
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
    if ( (int)MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(a2, 8 * v8 + *(_QWORD *)(a1 + 16), v10) <= 0 )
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
