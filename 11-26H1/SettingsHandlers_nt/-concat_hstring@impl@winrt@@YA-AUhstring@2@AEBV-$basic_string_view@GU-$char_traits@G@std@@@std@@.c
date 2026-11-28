/*
 * XREFs of ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18016FC9C
 * Callers:
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z @ 0x180156EC8 (--Hwinrt@@YA-AUhstring@0@AEBU10@PEBG@Z.c)
 *     ?Initialize@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@@Z @ 0x180162A48 (-Initialize@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAAJPEAVLockScreenW.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x1800E4944 (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     memcpy_s_1 @ 0x180173510 (memcpy_s_1.c)
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::impl::concat_hstring(
        struct winrt::impl::shared_hstring_header **a1,
        __int64 a2,
        __int64 a3)
{
  winrt::impl *v6; // rcx
  struct winrt::impl::shared_hstring_header *v7; // rbx
  volatile signed __int32 *v9; // [rsp+48h] [rbp+10h] BYREF

  v6 = (winrt::impl *)(unsigned int)(*(_DWORD *)(a2 + 8) + *(_DWORD *)(a3 + 8));
  if ( (_DWORD)v6 )
  {
    v7 = winrt::impl::precreate_hstring_on_heap(v6);
    memcpy_s_1(*((void *const *)v7 + 2), 2LL * *(_QWORD *)(a2 + 8), *(const void *const *)a2, 2LL * *(_QWORD *)(a2 + 8));
    memcpy_s_1(
      (void *const)(*((_QWORD *)v7 + 2) + 2LL * *(_QWORD *)(a2 + 8)),
      2LL * *(_QWORD *)(a3 + 8),
      *(const void *const *)a3,
      2LL * *(_QWORD *)(a3 + 8));
    v9 = 0LL;
    *a1 = v7;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
