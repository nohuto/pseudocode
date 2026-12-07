/*
 * XREFs of ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z
 * Callers:
 *     ?get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShowHwOutOfToleransePage@@@details@wil@@QEAA_NXZ
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z
 */

__int64 __fastcall SystemSettings::DataModel::IsPhoneActivateApplicable(
        SystemSettings::DataModel *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // ebp
  int v3; // ebx
  int v5; // esi
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsPKeyDefault; // eax
  int v8; // esi
  char v9; // al
  int v11; // [rsp+48h] [rbp+10h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = -2147467259;
  v3 = 0;
  v11 = -2147467259;
  v12 = 0;
  LOBYTE(v5) = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v5 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 488);
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(Current, &v12);
    v3 = v12;
    v2 = 0;
    if ( IsPKeyDefault < 0 )
    {
      v3 = 0;
    }
  }
  v8 = v5 & 0x10;
  if ( !v8 || (v9 = 1, v3) )
  {
    v9 = 0;
  }
  *(_BYTE *)this = v9;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShowHwOutOfToleransePage>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShowHwOutOfToleransePage>::GetImpl'::`2'::impl) )
  {
    if ( !*(_BYTE *)this )
    {
      CProviderUtils::GetLastActivationError(&v11);
      if ( v11 == -2143326207 )
      {
        CActivationErrorHelperT<CEmptyType>::DiagnoseActivationError(2151641089LL, &v11);
        if ( v8 )
        {
          if ( v11 == -1073417711 )
          {
            *(_BYTE *)this = 1;
          }
        }
      }
    }
  }
  return v2;
}
