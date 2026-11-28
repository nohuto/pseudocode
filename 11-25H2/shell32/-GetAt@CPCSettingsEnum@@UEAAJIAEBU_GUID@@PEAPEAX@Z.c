/*
 * XREFs of ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802C0430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802C2FE0 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x1802C34E4 (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::GetAt(CPCSettingsEnum *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  CPCSettingsEnum *v7; // rsi
  int CurrentItem; // ebx
  struct IItem *v10; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = (CPCSettingsEnum *)((char *)this - 16);
  CurrentItem = CPCSettingsEnum::_EnsureIndexBase((char *)this - 16, 1LL, a2);
  if ( CurrentItem >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    CurrentItem = CPCSettingsEnum::_GetCurrentItem(v7, a2, &v10);
    if ( CurrentItem >= 0 )
      CurrentItem = (*(__int64 (__fastcall **)(struct IItem *, void *, const struct _GUID *, void **))(*(_QWORD *)v10 + 72LL))(
                      v10,
                      &unk_180696028,
                      a3,
                      a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)CurrentItem;
}
