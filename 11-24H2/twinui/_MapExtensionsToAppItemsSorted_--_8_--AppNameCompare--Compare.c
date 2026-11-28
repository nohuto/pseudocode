/*
 * XREFs of _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x180381D34
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1803811E8 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_1803811E8.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x18038154C (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_18038154C.c)
 * Callees:
 *     ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x180388728 (-CompareSortKeys@@YAHPEBEK0K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(_DWORD *a1, __int64 *a2, __int64 *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // rcx
  unsigned __int8 *v9; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int8 *v10; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+28h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+38h] BYREF

  v4 = 0;
  v5 = *a2;
  v10 = 0LL;
  v12 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned __int8 **, unsigned int *))(*(_QWORD *)v5 + 48LL))(v5, &v10, &v12) >= 0 )
  {
    v7 = *a3;
    v9 = 0LL;
    v11 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned __int8 **, unsigned int *))(*(_QWORD *)v7 + 48LL))(v7, &v9, &v11) >= 0 )
    {
      v4 = CompareSortKeys(v10, v12, v9, v11);
      if ( *a1 != 1 )
        return -v4;
    }
  }
  return v4;
}
