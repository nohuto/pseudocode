/*
 * XREFs of ?get_Description@CSModeSwitchInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ
 *     ?GetBrandingEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CSModeSwitchInstructions::get_Description(
        SystemSettings::DataModel::CSModeSwitchInstructions *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  __int64 v5; // rax
  int BrandingEditionId; // eax
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  HSTRING *v8; // r8
  __int64 v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+28h] [rbp-D8h]
  _BYTE v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-CCh] BYREF
  SystemSettings::DataModel *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v17[66]; // [rsp+50h] [rbp-B0h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v13 = 0;
  v12[0] = 0;
  if ( !a2 )
  {
    v3 = -2147024809;
LABEL_3:
    v4 = v3;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_14;
  }
  v5 = *(_QWORD *)this;
  LOWORD(v17[0]) = 0;
  BrandingEditionId = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSModeSwitchInstructions *, _BYTE *))(v5 + 80))(
                        this,
                        v12);
  v3 = BrandingEditionId;
  if ( BrandingEditionId < 0 )
  {
    goto LABEL_12;
  }
  if ( !v12[0] )
  {
    v3 = 1;
    goto LABEL_14;
  }
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  BrandingEditionId = SystemSettings::DataModel::CActivationStateSingleton::GetBrandingEditionId(Current, &v13);
  v3 = BrandingEditionId;
  if ( BrandingEditionId < 0 )
  {
    goto LABEL_12;
  }
  LODWORD(v11) = 2;
  LODWORD(v10) = 260;
  if ( !(unsigned int)BrandingLoadStringForEdition((__int64)L"Basebrd", 12LL, v13, (__int64)v17, v10, v11) )
  {
    v3 = -2147024883;
    goto LABEL_3;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  BrandingEditionId = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                        (SystemSettings::DataModel *)L"SystemSettings_Activation_ChangePKProfessionalSModeDescription",
                        (char **)&v14,
                        v17);
  v3 = BrandingEditionId;
  if ( BrandingEditionId < 0
    || (BrandingEditionId = SystemSettings::DataModel::WindowsCreateString(v14, (unsigned __int16 *)a2, v8),
        v3 = BrandingEditionId,
        BrandingEditionId < 0) )
  {
LABEL_12:
    v4 = BrandingEditionId;
    goto LABEL_13;
  }
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v3;
}
