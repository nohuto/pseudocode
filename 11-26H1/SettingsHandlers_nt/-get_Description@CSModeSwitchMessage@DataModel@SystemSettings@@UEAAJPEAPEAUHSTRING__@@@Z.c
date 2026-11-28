/*
 * XREFs of ?get_Description@CSModeSwitchMessage@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A9F20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18009DF30 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetBrandingEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x18009E2BC (-GetBrandingEditionId@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18009FC8C (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800A6698 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSModeSwitchMessage::get_Description(
        SystemSettings::DataModel::CSModeSwitchMessage *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  __int64 v5; // rax
  int BrandingEditionId; // eax
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  HSTRING *v8; // r8
  _BYTE v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-CCh] BYREF
  SystemSettings::DataModel *v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h]
  __int64 v14; // [rsp+48h] [rbp-B8h]
  _WORD v15[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v16[66]; // [rsp+260h] [rbp+160h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v11 = 0;
  v10[0] = 0;
  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = -2147024809;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_14;
  }
  v5 = *(_QWORD *)this;
  v15[0] = 0;
  LOWORD(v16[0]) = 0;
  BrandingEditionId = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSModeSwitchMessage *, _BYTE *))(v5 + 80))(
                        this,
                        v10);
  v3 = BrandingEditionId;
  if ( BrandingEditionId < 0 )
    goto LABEL_12;
  if ( !v10[0] )
  {
    v3 = 1;
    goto LABEL_14;
  }
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  BrandingEditionId = SystemSettings::DataModel::CActivationStateSingleton::GetBrandingEditionId(Current, &v11);
  v3 = BrandingEditionId;
  if ( BrandingEditionId < 0 )
    goto LABEL_12;
  if ( !(unsigned int)BrandingLoadString(L"Basebrd", 12LL, v16, 260LL)
    || !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v11, v15, 260, 2) )
  {
    v4 = -2147024883;
    v3 = -2147024883;
    goto LABEL_13;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  BrandingEditionId = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                        (const WCHAR *)L"SystemSettings_PCSystem_ProfessionalSModeUnlockMessageDescription",
                        (const unsigned __int16 *)&v12,
                        v16,
                        v15);
  v3 = BrandingEditionId;
  if ( BrandingEditionId < 0
    || (BrandingEditionId = SystemSettings::DataModel::WindowsCreateString(
                              (const WCHAR *)v12,
                              (unsigned __int16 *)a2,
                              v8),
        v3 = BrandingEditionId,
        BrandingEditionId < 0) )
  {
LABEL_12:
    v4 = BrandingEditionId;
    goto LABEL_13;
  }
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return v3;
}
