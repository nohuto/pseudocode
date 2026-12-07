/*
 * XREFs of ?EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CJumpViewExperienceManager::EnsureActivationArgs(HSTRING *this)
{
  WCHAR *StringRawBuffer; // rdi
  const unsigned __int16 *v3; // rdx
  HRESULT v4; // eax
  int v5; // eax
  UINT32 length; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int16 *Src[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10[4]; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  length = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(this[46], &length);
  *(_OWORD *)Src = 0LL;
  *(__m128i *)v10 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::reserve((void **)Src, length + 43);
  std::wstring::append(Src, (void *)L"Windows.Internal.ShellExperience.JumpView", 0x29uLL);
  std::wstring::append((char **)Src, 1uLL, 32);
  std::wstring::append(Src, StringRawBuffer, length);
  string = 0LL;
  v3 = (const unsigned __int16 *)Src;
  if ( *(_QWORD *)&v10[2] > 7uLL )
  {
    v3 = Src[0];
  }
  v4 = Microsoft::WRL::Wrappers::HString::Set(&string, v3, v10[0]);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1167LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      length);
  }
  v5 = CSingleViewShellExperience::SetArgs(this + 19, string);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1168LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v5,
      length);
  }
  WindowsDeleteString(string);
  string = 0LL;
  std::wstring::_Tidy_deallocate((void **)Src);
  return 0LL;
}
