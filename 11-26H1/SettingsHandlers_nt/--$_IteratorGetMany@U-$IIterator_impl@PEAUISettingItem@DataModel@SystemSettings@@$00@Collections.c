/*
 * XREFs of ??$_IteratorGetMany@U?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUISettingItem@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@123@IPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x180029C08
 * Callers:
 *     ?GetMany@?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x180036570 (-GetMany@-$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??$_Cleanup@UISettingItem@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUISettingItem@DataModel@SystemSettings@@I@Z @ 0x1800285CC (--$_Cleanup@UISettingItem@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAX.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<SystemSettings::DataModel::ISettingItem *,1>,SystemSettings::DataModel::ISettingItem *>(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int *a4)
{
  __int64 v8; // rdi
  int v9; // ebx
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0;
  v8 = 0LL;
  memset_0(a3, 0, 8LL * a2);
  *a4 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 56LL))(a1, &v11);
  if ( v9 < 0 )
  {
LABEL_8:
    Windows::Foundation::Collections::Detail::_Cleanup<SystemSettings::DataModel::ISettingItem,unsigned int>(a3, *a4);
  }
  else
  {
    while ( v11 )
    {
      if ( (unsigned int)v8 < a2 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 48LL))(a1, &a3[v8]);
        if ( v9 < 0 )
          goto LABEL_8;
        v8 = (unsigned int)(v8 + 1);
        v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v11);
        if ( v9 >= 0 )
          continue;
      }
      if ( v9 < 0 )
        goto LABEL_8;
      break;
    }
    *a4 = v8;
  }
  return (unsigned int)v9;
}
