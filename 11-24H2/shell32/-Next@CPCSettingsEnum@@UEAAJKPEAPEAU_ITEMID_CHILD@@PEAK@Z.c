/*
 * XREFs of ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802BFC10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802C1760 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 *     ?_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z @ 0x1802C1C64 (-_GetCurrentItem@CPCSettingsEnum@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802C35EC (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPCSettingsEnum::Next(CPCSettingsEnum *this, int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  int CurrentItem; // ebx
  int v8; // eax
  unsigned int v9; // eax
  struct _ITEMID_CHILD *v10; // rax
  struct _ITEMID_CHILD *v12; // [rsp+20h] [rbp-38h] BYREF
  struct IItem *v13; // [rsp+28h] [rbp-30h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( a2 )
  {
    *a3 = 0LL;
    v8 = CPCSettingsEnum::_EnsureIndexBase(this, 1LL, *((unsigned int *)this + 22));
    CurrentItem = v8;
    if ( v8 == -2147024809 )
    {
      return 1;
    }
    else if ( !v8 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      CurrentItem = CPCSettingsEnum::_GetCurrentItem(this, *((_DWORD *)this + 22), &v13);
      if ( CurrentItem >= 0 )
      {
        v12 = 0LL;
        CurrentItem = CPCSettingsFolder::s_CreatePCSettingsPidl(v13, &v12);
        if ( CurrentItem >= 0 )
        {
          if ( a4 )
            *a4 = 1;
          v9 = *((_DWORD *)this + 22);
          if ( v9 + 1 < v9 )
          {
            *((_DWORD *)this + 22) = -1;
            CurrentItem = -2147024362;
          }
          else
          {
            *((_DWORD *)this + 22) = v9 + 1;
            CurrentItem = 0;
            v10 = v12;
            v12 = 0LL;
            *a3 = v10;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CurrentItem;
}
