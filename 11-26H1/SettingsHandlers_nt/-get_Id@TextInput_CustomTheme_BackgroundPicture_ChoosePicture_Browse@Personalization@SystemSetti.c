/*
 * XREFs of ?get_Id@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801916A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

HRESULT __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::get_Id(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rdx
  const WCHAR *v5; // rax
  UINT32 v6; // edx
  HSTRING *v7; // r9

  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 256);
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(v2 + 2 * v4) );
  v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v3);
  return WindowsCreateString(v5, v6, v7);
}
