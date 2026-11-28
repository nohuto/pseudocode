/*
 * XREFs of ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005DBE0
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180010FA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180011CE0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsWindow@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x18005DE00 (-IsWindow@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z.c)
 *     ?IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x1800ACF00 (-IsValidDesktopFullscreenWindow@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z.c)
 *     ??$emplace@AEBQEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x1800EDA38 (--$emplace@AEBQEAUHWND__@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CGlobalRudeWindowManager::HandleFullscreenEnter(RTL_SRWLOCK *this, HWND a2)
{
  __int64 v4; // rcx
  PVOID Ptr; // rdi
  int (__fastcall *v6)(PVOID, HWND, __int64 *); // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64 *); // rdi
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  RudeWindowWin32Functions *v13; // rcx
  __int64 (__fastcall *v14)(RudeWindowWin32Functions *__hidden, HWND); // rax
  int IsWindow; // eax
  DesktopFullscreenHelpers *v16; // rcx
  bool (__fastcall *v17)(DesktopFullscreenHelpers *__hidden, HWND); // rax
  __int64 v19; // rcx
  unsigned __int64 i; // rdx
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  __int64 v23; // rax
  char v24[16]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v25; // [rsp+60h] [rbp+30h] BYREF
  HWND v26; // [rsp+68h] [rbp+38h] BYREF
  __int64 v27; // [rsp+70h] [rbp+40h] BYREF

  v26 = a2;
  v27 = 0LL;
  v4 = 0LL;
  v25 = 0LL;
  Ptr = this[101].Ptr;
  if ( !Ptr )
    goto LABEL_4;
  v6 = *(int (__fastcall **)(PVOID, HWND, __int64 *))(*(_QWORD *)Ptr + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  if ( v6(Ptr, a2, &v27) < 0
    || (v8 = v27,
        v9 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 264LL),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25),
        v9(v8, &v25) < 0) )
  {
    v4 = v25;
LABEL_4:
    if ( v4 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v7 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_14;
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL))(v25);
  v11 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v10 == 4 )
  {
LABEL_28:
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::emplace<HWND__ * const &>(
      &this[82],
      v24,
      &v26);
    CGlobalRudeWindowManager::RecalculateRudeWindowState(this, 6LL, (__int64)v26);
    return;
  }
LABEL_14:
  v13 = (RudeWindowWin32Functions *)this[100].Ptr;
  v14 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)v13 + 56LL);
  if ( v14 == RudeWindowWin32Functions::IsWindow )
    IsWindow = RudeWindowWin32Functions::IsWindow(v13, a2);
  else
    IsWindow = v14(v13, a2);
  if ( IsWindow )
  {
    v16 = (DesktopFullscreenHelpers *)this[100].Ptr;
    v17 = *(bool (__fastcall **)(DesktopFullscreenHelpers *__hidden, HWND))(*(_QWORD *)v16 + 24LL);
    if ( v17 == DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow
       ? DesktopFullscreenHelpers::IsValidDesktopFullscreenWindow(v16, a2)
       : v17(v16, a2) )
    {
      v19 = 0xCBF29CE484222325uLL;
      for ( i = 0LL; i < 8; ++i )
        v19 = 0x100000001B3LL * (*((unsigned __int8 *)&v26 + i) ^ (unsigned __int64)v19);
      v21 = 2 * (v19 & (__int64)this[88].Ptr);
      v22 = this[85].Ptr;
      v23 = v22[v21 + 1];
      if ( (PVOID)v23 == this[83].Ptr )
      {
LABEL_31:
        v23 = 0LL;
      }
      else
      {
        while ( a2 != *(HWND *)(v23 + 16) )
        {
          if ( v23 == v22[v21] )
            goto LABEL_31;
          v23 = *(_QWORD *)(v23 + 8);
        }
      }
      if ( !v23 )
        goto LABEL_28;
    }
  }
}
