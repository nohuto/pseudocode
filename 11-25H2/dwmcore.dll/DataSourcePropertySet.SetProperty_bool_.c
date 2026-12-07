/*
 * XREFs of ??$SetProperty@_N@DataSourcePropertySet@@QEAAJIPEB_NW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     ?SetBooleanValue@DataSourceProxy@@MEAAJI_N@Z
 * Callees:
 *     ??$?RI@?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@QEBA_KAEBI@Z
 *     ??$AddProperty@_N@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@PEB_NPEAI@Z
 *     ??$emplace@AEAIAEAI@?$_Hash@V?$_Umap_traits@IIV?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBII@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@std@@_N@1@AEAI0@Z
 *     ??$GetPropertyValue@_N@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAPEA_NI@Z
 *     ?GetDataType@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAA?AW4DCOMPOSITION_EXPRESSION_TYPE@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DataSourcePropertySet::SetProperty<bool>(__int64 a1, int a2, char *a3)
{
  __int64 v5; // rax
  int v6; // r10d
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdi
  unsigned int v12; // esi
  char v13; // bl
  int v15; // ebx
  __int64 v16; // rdx
  _BYTE v17[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v19; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v20; // [rsp+58h] [rbp+20h] BYREF

  v19 = a2;
  v20 = 0;
  v5 = std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>::operator()<unsigned int>(
         a1,
         (__int64)&v19);
  v7 = *(_QWORD *)(a1 + 24);
  v8 = 2 * (*(_QWORD *)(a1 + 48) & v5);
  v9 = *(_QWORD *)(v7 + 8 * v8 + 8);
  if ( v9 == *(_QWORD *)(a1 + 8) )
  {
LABEL_6:
    v9 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)(v7 + 8 * v8);
    while ( v6 != *(_DWORD *)(v9 + 16) )
    {
      if ( v9 == v10 )
      {
        goto LABEL_6;
      }
      v9 = *(_QWORD *)(v9 + 8);
    }
  }
  v11 = a1 + 64;
  if ( !v9 || v9 == *(_QWORD *)(a1 + 8) )
  {
    v15 = PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::AddProperty<bool>(a1 + 64, 17, a3, &v20);
    if ( v15 >= 0 )
    {
      std::_Hash<std::_Umap_traits<unsigned int,unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,unsigned int>>,0>>::emplace<unsigned int &,unsigned int &>(
        (float *)a1,
        (__int64)v17,
        &v19,
        &v20);
      return 0LL;
    }
    v16 = 37LL;
  }
  else
  {
    v12 = *(_DWORD *)(v9 + 20);
    if ( (unsigned int)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetDataType(v11, v12) == 17 )
    {
      v13 = *a3;
      *(_BYTE *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<bool>(v11, v12) = v13;
      return 0LL;
    }
    v15 = -2147024809;
    v16 = 48LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\DataSourcePropertySet.h",
    (const char *)(unsigned int)v15);
  return (unsigned int)v15;
}
