/*
 * XREFs of ?OnTileUpdated@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x18018F5FC
 * Callers:
 *     _lambda_1a55196a1ba512a5c717280844fcb83e_::operator() @ 0x18018DAC0 (_lambda_1a55196a1ba512a5c717280844fcb83e_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::OnTileUpdated(
        SystemSettings::Personalization::LockScreenStatusApp *this)
{
  __int64 v1; // rsi
  _QWORD *v2; // rbx
  __int64 (__fastcall *v4)(__int64, _QWORD *); // rdi
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 34);
  v2 = (_QWORD *)((char *)this + 240);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v1 + 56LL);
  WindowsDeleteString(*((HSTRING *)this + 30));
  *v2 = 0LL;
  v5 = v4(v1, v2);
  v7 = v5;
  if ( v5 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Icon", v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
}
