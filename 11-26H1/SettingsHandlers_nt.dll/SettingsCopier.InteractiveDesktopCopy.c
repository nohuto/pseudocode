/*
 * XREFs of ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z
 *     ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SettingsCopier::InteractiveDesktopCopy(SettingsCopier *this)
{
  unsigned int v2; // ebx
  SettingsCopier *v4; // rcx
  HKEY v5[3]; // [rsp+20h] [rbp-30h] BYREF
  HKEY v6[3]; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( !(unsigned int)CATUtils::IsInteractiveUser() )
  {
    return 2147500037LL;
  }
  memset(v5, 0, sizeof(v5));
  if ( (int)SettingsCopier::OpenUserConfigKey(v5) < 0 )
  {
    ATL::CRegKey::Close(v5);
    return 2147500037LL;
  }
  memset(v6, 0, sizeof(v6));
  if ( (int)SettingsCopier::OpenSessionKey(v4, v6) < 0 || (int)SettingsCopier::CopyATSettings(this, v5, v6) < 0 )
  {
    v2 = -2147467259;
  }
  ATL::CRegKey::Close(v6);
  ATL::CRegKey::Close(v5);
  return v2;
}
