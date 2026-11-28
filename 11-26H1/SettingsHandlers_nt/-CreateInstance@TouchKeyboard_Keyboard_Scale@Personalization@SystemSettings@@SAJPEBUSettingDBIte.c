/*
 * XREFs of ?CreateInstance@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18017D950
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VTouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@@12@XZ @ 0x180179E0C (--$Make@VTouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rcx
  _QWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale,>((__int64 *)&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      v7[11] = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    v5[12] = a1;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  return v4;
}
