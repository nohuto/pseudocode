/*
 * XREFs of ?SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180123DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::__SetValue @ 0x180124528 (SystemSettings--DataModel--__SetValue.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::SetValue(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *v3; // rdi
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = this;
  if ( *((_BYTE *)this + 209) != a2 )
  {
    v4 = *((_QWORD *)this + 11);
    LOBYTE(this) = a2;
    v5 = SystemSettings::DataModel::__SetValue(this, *(_QWORD *)(v4 + 32), L"Software\\Microsoft\\TabletTip\\1.7");
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    *((_BYTE *)v3 + 209) = a2;
  }
  return 0LL;
}
