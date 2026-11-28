/*
 * XREFs of ?GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A1860
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x1800A42DC (-LoadFromResource@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationLaunchClient::GetProperty(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  const WCHAR *v9; // rcx
  HMODULE Library; // r14
  const WCHAR *v11; // rcx
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  int v14; // eax
  const unsigned __int16 *v15; // r8
  char v16; // cl
  const unsigned __int16 *v17; // r8
  __int64 v18; // rax
  HSTRING *v19; // r8
  const wchar_t *v20; // rcx
  int Boolean; // eax
  HSTRING *v22; // r8
  const WCHAR *StringRawBuffer; // rcx
  const unsigned __int16 *v24; // r8
  HSTRING string; // [rsp+20h] [rbp-10h] BYREF
  const WCHAR *v27; // [rsp+28h] [rbp-8h] BYREF
  HSTRING v28; // [rsp+78h] [rbp+48h] BYREF

  v27 = 0LL;
  v5 = 0LL;
  v28 = 0LL;
  string = 0LL;
  v7 = 0;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FBF40, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD380, v8) )
    {
      v16 = *((_BYTE *)this + 256);
LABEL_32:
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
LABEL_33:
      v7 = Boolean;
      if ( Boolean >= 0 )
        goto LABEL_35;
LABEL_34:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Boolean);
      goto LABEL_35;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2210, v15) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FBF60, v17) )
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FBF78, v24) )
          goto LABEL_35;
        v16 = 0;
        goto LABEL_32;
      }
      StringRawBuffer = (const WCHAR *)&unk_1802FD230;
LABEL_26:
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
      goto LABEL_33;
    }
    if ( *((_QWORD *)this + 31) )
      goto LABEL_27;
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)(2 * v18) );
    if ( !v18 )
    {
LABEL_27:
      WindowsDeleteString(0LL);
      v20 = L"SystemSettings_Activation_LaunchAltClient_NotDefined_ErrorMessage";
    }
    else
    {
      if ( !*((_BYTE *)this + 256) )
      {
LABEL_23:
        if ( !WindowsGetStringLen(v28) )
        {
          WindowsDeleteString(v28);
          v28 = 0LL;
          Boolean = SystemSettings::DataModel::GetResourceStringById(
                      (const WCHAR *)L"SystemSettings_Activation_LaunchAltClient_ErrorMessage",
                      &v28,
                      v22);
          v7 = Boolean;
          if ( Boolean < 0 )
            goto LABEL_34;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(v28, 0LL);
        goto LABEL_26;
      }
      WindowsDeleteString(0LL);
      v20 = L"SystemSettings_Activation_LaunchAltClient_LaunchFailed_ErrorMessage";
    }
    Boolean = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v20, &v28, v19);
    v7 = Boolean;
    if ( Boolean < 0 )
      goto LABEL_34;
    goto LABEL_23;
  }
  v9 = (const WCHAR *)*((_QWORD *)this + 31);
  if ( !v9 )
    v9 = 0LL;
  Library = LoadLibraryExW(v9, 0LL, 2u);
  if ( (int)CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::LoadFromResource(Library) >= 0 )
  {
    v11 = v27;
    goto LABEL_9;
  }
  WindowsDeleteString(0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Activation_LaunchAltClient_Description",
                         &string,
                         v12);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v5 = string;
    v11 = WindowsGetStringRawBuffer(string, 0LL);
LABEL_9:
    v14 = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a3);
    v7 = v14;
    if ( v14 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
    goto LABEL_11;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
  v5 = string;
LABEL_11:
  if ( Library )
    FreeLibrary(Library);
LABEL_35:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  WindowsDeleteString(v28);
  WindowsDeleteString(v5);
  SH<unsigned short *,SH_SSTRING>::Reset(&v27);
  return v7;
}
