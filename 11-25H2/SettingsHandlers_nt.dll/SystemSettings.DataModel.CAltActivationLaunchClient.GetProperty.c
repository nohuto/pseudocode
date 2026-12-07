/*
 * XREFs of ?GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationLaunchClient::GetProperty(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  HMODULE Library; // r14
  const unsigned __int16 *v10; // rcx
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  int v13; // eax
  const unsigned __int16 *v14; // r8
  unsigned __int8 v15; // cl
  const unsigned __int16 *v16; // r8
  __int64 v17; // rax
  HSTRING *v18; // r8
  wchar_t *v19; // rcx
  int Boolean; // eax
  HSTRING *v21; // r8
  const unsigned __int16 *StringRawBuffer; // rcx
  const unsigned __int16 *v23; // r8
  HSTRING string; // [rsp+20h] [rbp-10h] BYREF
  const unsigned __int16 *v26; // [rsp+28h] [rbp-8h] BYREF
  HSTRING v27; // [rsp+78h] [rbp+48h] BYREF

  v26 = 0LL;
  v5 = 0LL;
  v27 = 0LL;
  string = 0LL;
  v7 = 0;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037A1F8, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037B3E8, v8) )
    {
      v15 = *((_BYTE *)this + 256);
LABEL_30:
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
LABEL_31:
      v7 = Boolean;
      if ( Boolean >= 0 )
      {
        goto LABEL_33;
      }
LABEL_32:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Boolean);
      goto LABEL_33;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036EE60, v14) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037A218, v16) )
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037A0E0, v23) )
        {
          goto LABEL_33;
        }
        v15 = 0;
        goto LABEL_30;
      }
      StringRawBuffer = (const unsigned __int16 *)&unk_18037B7DC;
LABEL_24:
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
      goto LABEL_31;
    }
    if ( *((_QWORD *)this + 31) )
    {
      goto LABEL_25;
    }
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( *(_WORD *)(2 * v17) );
    if ( !v17 )
    {
LABEL_25:
      WindowsDeleteString(0LL);
      v19 = L"SystemSettings_Activation_LaunchAltClient_NotDefined_ErrorMessage";
    }
    else
    {
      if ( !*((_BYTE *)this + 256) )
      {
LABEL_21:
        if ( !WindowsGetStringLen(v27) )
        {
          WindowsDeleteString(v27);
          v27 = 0LL;
          Boolean = SystemSettings::DataModel::GetResourceStringById(
                      (SystemSettings::DataModel *)L"SystemSettings_Activation_LaunchAltClient_ErrorMessage",
                      &v27,
                      v21);
          v7 = Boolean;
          if ( Boolean < 0 )
          {
            goto LABEL_32;
          }
        }
        StringRawBuffer = WindowsGetStringRawBuffer(v27, 0LL);
        goto LABEL_24;
      }
      WindowsDeleteString(0LL);
      v19 = L"SystemSettings_Activation_LaunchAltClient_LaunchFailed_ErrorMessage";
    }
    Boolean = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v19, &v27, v18);
    v7 = Boolean;
    if ( Boolean < 0 )
    {
      goto LABEL_32;
    }
    goto LABEL_21;
  }
  Library = LoadLibraryExW(*((LPCWSTR *)this + 31), 0LL, 2u);
  if ( (int)CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::LoadFromResource(Library, 0x65u, &v26) >= 0 )
  {
    v10 = v26;
    goto LABEL_7;
  }
  WindowsDeleteString(0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Activation_LaunchAltClient_Description",
                         &string,
                         v11);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v5 = string;
    v10 = WindowsGetStringRawBuffer(string, 0LL);
LABEL_7:
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a3);
    v7 = v13;
    if ( v13 < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
    }
    goto LABEL_9;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
  v5 = string;
LABEL_9:
  if ( Library )
  {
    FreeLibrary(Library);
  }
LABEL_33:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  WindowsDeleteString(v27);
  WindowsDeleteString(v5);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v26);
  return v7;
}
