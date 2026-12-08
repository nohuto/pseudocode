/*
 * XREFs of ?TryGetTileIdForApplicationView@JointResize@@AEAA?AUTileId@StartScreen@UI@WindowsUdk@winrt@@PEAUIApplicationView@@@Z
 * Callers:
 *     JointResize::TagViewWithLogoAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?FromAppUserModelId@TileId@StartScreen@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall JointResize::TryGetTileIdForApplicationView(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *v3; // rsi
  char **v4; // rax
  unsigned __int64 v5; // rdx
  __int64 v6; // rbx
  struct IUnknown *v7; // rax
  PVOID Ptr; // rcx
  RTL_SRWLOCK v10; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v11; // [rsp+28h] [rbp-50h] BYREF
  char v12[8]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v13; // [rsp+40h] [rbp-38h]
  void *v14[4]; // [rsp+48h] [rbp-30h] BYREF

  v3 = a2;
  v13 = a2;
  v11 = 0LL;
  if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)a3 + 136LL))(a3, &v11) < 0 || !v11 )
  {
    goto LABEL_8;
  }
  v4 = std::wstring::wstring((char **)v14, v11);
  v5 = (unsigned __int64)v4[2];
  if ( (unsigned __int64)v4[3] > 7 )
  {
    v4 = (char **)*v4;
  }
  v6 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v4, v5, 0LL, 33);
  std::wstring::_Tidy_deallocate(v14);
  if ( v6 == -1 )
  {
LABEL_8:
    *v3 = 0LL;
  }
  else
  {
    v10.Ptr = 0LL;
    try
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v14, v11);
      v7 = (struct IUnknown *)winrt::WindowsUdk::UI::StartScreen::TileId::FromAppUserModelId(
                                (const struct winrt::param::hstring *)v12,
                                (__int64 *)v14);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v10, v7);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v12);
    }
    catch ( ... )
    {
      v3 = v13;
    }
    Ptr = v10.Ptr;
    v10.Ptr = 0LL;
    *v3 = (__int64)Ptr;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  }
  return v3;
}
