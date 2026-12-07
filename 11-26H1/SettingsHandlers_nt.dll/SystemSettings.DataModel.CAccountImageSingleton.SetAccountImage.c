/*
 * XREFs of ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 * Callers:
 *     ??R_lambda_3437777eb2e70ccafaa79c33effb664d_@@QEBAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z
 *     ?_SetImage@CAccountPicturePicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 * Callees:
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?_ShowError@CAccountImageSingleton@DataModel@SystemSettings@@AEAAXPEAUHWND__@@J@Z
 *     ?Notify@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4AccountImageEvent@23@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::SetAccountImage(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  SystemSettings::DataModel::CAccountImageSingleton *v5; // rcx
  __int64 v6; // rcx
  signed int v7; // ebx
  SystemSettings::DataModel::CAccountImageSingleton *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+34h] [rbp+Ch]

  v11 = HIDWORD(this);
  v10 = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(
    (__int64)this,
    &v10);
  v7 = SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(v5, a2, a3);
  if ( v7 < 0 )
  {
    v10 = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(v6, &v10);
    SystemSettings::DataModel::CAccountImageSingleton::_ShowError(v8, a2, v7);
  }
  else
  {
    v10 = 2;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Notify(v6, &v10);
  }
  return (unsigned int)v7;
}
