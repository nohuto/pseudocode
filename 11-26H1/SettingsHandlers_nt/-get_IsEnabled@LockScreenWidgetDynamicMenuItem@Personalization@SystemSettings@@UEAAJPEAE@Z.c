/*
 * XREFs of ?get_IsEnabled@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180171ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::get_IsEnabled(
        SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *this,
        bool *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 33);
  v8 = 0;
  v6 = 0;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 112LL))(v2, &v8);
  winrt::check_hresult(&v9, v4, (__int64)&v6);
  *a2 = v8 != 1;
  return 0LL;
}
