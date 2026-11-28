/*
 * XREFs of ?GetProperty@CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18020F6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::GetProperty(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v4; // r8d
  signed int LastError; // eax
  int v6; // ebx
  __int64 v7; // rdx
  WCHAR Dst; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v10[526]; // [rsp+22h] [rbp-226h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A03A8, (const unsigned __int16 *)a3) )
  {
    Dst = 0;
    memset_0(v10, 0, 0x206uLL);
    if ( !ExpandEnvironmentStringsW(L"%PUBLIC%\\Documents\\MDMDiagnostics\\MDMDiagReport.xml", &Dst, 0x104u) )
    {
      LastError = GetLastError();
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      if ( v6 >= 0 )
        return (unsigned int)v6;
      v7 = 300LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    v6 = SystemSettings::DataModel::PropValueHelper::CreateString(&Dst, a3, v4);
    if ( v6 < 0 )
    {
      v7 = 301LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
