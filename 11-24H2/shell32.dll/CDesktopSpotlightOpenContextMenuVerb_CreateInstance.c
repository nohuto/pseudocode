/*
 * XREFs of CDesktopSpotlightOpenContextMenuVerb_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_self@VCDesktopSpotlightOpenContextMenuVerb@@$$V@winrt@@YA?AU?$com_ptr@VCDesktopSpotlightOpenContextMenuVerb@@@0@XZ
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !IsDesktopSpotlightEnabled(a1) )
  {
    return 2147746132LL;
  }
  if ( !IsDesktopSpotlightEnabled(v5) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      345LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80040154LL);
    return 2147746132LL;
  }
  winrt::make_self<CDesktopSpotlightOpenContextMenuVerb,>(&v11);
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
  v8 = (**v11)(v11, a2, a3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( v7 )
    {
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v11);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      347LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)(unsigned int)v8);
    if ( v7 )
    {
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v11);
    }
    return v9;
  }
}
