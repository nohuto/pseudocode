/*
 * XREFs of ?GetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B8240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180020D14 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18022B080 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::GetValue(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        struct IInspectable **a2)
{
  __int64 v2; // r8
  int UInt32; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 11);
  v8 = 0;
  SHRegGetDWORDWithDefault(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
    *(const unsigned __int16 **)(v2 + 32),
    0,
    &v8);
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v8, a2);
  v5 = UInt32;
  if ( UInt32 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadkeyrecorderhandler.cpp",
    (const char *)(unsigned int)UInt32);
  return v5;
}
