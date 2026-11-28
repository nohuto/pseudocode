/*
 * XREFs of ?SetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B82F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801C5898 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::SetValue(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  signed int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a2;
  v3 = *((_QWORD *)this + 11);
  v9 = 0;
  (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v2 + 96))(a2, &v9);
  v5 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const unsigned __int16 **)(v3 + 32),
         v9);
  if ( v5 < 0 )
  {
    v6 = 91LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadkeyrecorderhandler.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v4, *(unsigned int *)(v3 + 24));
  if ( v5 < 0 )
  {
    v6 = 92LL;
    goto LABEL_3;
  }
  return 0LL;
}
