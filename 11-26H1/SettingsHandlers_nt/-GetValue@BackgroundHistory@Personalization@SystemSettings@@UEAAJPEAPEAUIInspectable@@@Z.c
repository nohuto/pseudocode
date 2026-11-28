/*
 * XREFs of ?GetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18012B770
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundHistory::GetValue(
        SystemSettings::Personalization::BackgroundHistory *this,
        struct IInspectable **a2)
{
  const WCHAR *v2; // rax
  struct IInspectable **v3; // rdx
  int String; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 256);
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v2, v3);
  v5 = String;
  if ( String >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x62,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundhistory.cpp",
    (const char *)(unsigned int)String);
  return v5;
}
