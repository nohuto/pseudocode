/*
 * XREFs of ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1802E5EB8
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x180085950 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EE5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterIn_ea_1801EE5F4.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ @ 0x1801F14CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEAY07$$CBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGAEAY07$$CBG@Z @ 0x1802D6580 (--$_Emplace_reallocate@AEAY07$$CBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGA.c)
 *     ??$emplace_back@PEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA?A_T$$QEAPEBG@Z @ 0x1802D6AF8 (--$emplace_back@PEBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAA-A_T$$QEAPEBG@Z.c)
 *     ?reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAX_K@Z @ 0x1802F48A0 (-reserve@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FileExplorerContextMenu::PrepareContextMenuInvokeVerbsForContext(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int16 a2)
{
  __int64 (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rax
  int v5; // eax
  unsigned int v6; // ebx
  wchar_t **v7; // rdi
  GUID **v8; // rdi
  wchar_t **v9; // rdi
  __int64 v10; // rdx
  wchar_t **v11; // rdi
  __int64 v12; // r8
  char *v13; // rbx
  wchar_t *v15; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
  v4 = *a1;
  v18 = 0LL;
  v5 = (*v4)(a1, &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81, &v18);
  if ( v5 >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v6 = 0;
    if ( (a2 & 1) != 0 )
    {
      v6 = 19;
      std::vector<unsigned short const *>::reserve(&v16);
      v7 = &FileExplorerContextMenu::c_VerbsForDesktopBackground;
      do
      {
        v15 = *v7;
        std::vector<unsigned short const *>::emplace_back<unsigned short const *>((__int64)&v16, &v15);
        v7 += 2;
      }
      while ( v7 != &FileExplorerContextMenu::c_VerbsForSpotlight );
    }
    else if ( (a2 & 6) != 0 )
    {
      v6 = 18;
      std::vector<unsigned short const *>::reserve(&v16);
      v8 = (GUID **)&FileExplorerContextMenu::c_VerbsForDirectoryBackground;
      do
      {
        v15 = (wchar_t *)*v8;
        std::vector<unsigned short const *>::emplace_back<unsigned short const *>((__int64)&v16, &v15);
        v8 += 2;
      }
      while ( v8 != &`CDefViewSink::QueryInterface'::`5'::qit );
    }
    else if ( (a2 & 0x3F8) != 0 )
    {
      v6 = 59;
      std::vector<unsigned short const *>::reserve(&v16);
      v9 = &FileExplorerContextMenu::c_VerbsForFileSystemItemSelection;
      do
      {
        v15 = *v9;
        std::vector<unsigned short const *>::emplace_back<unsigned short const *>((__int64)&v16, &v15);
        v9 += 2;
      }
      while ( v9 != &FileExplorerContextMenu::c_VerbsForDesktopBackground );
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62059635>::GetImpl'::`2'::impl) )
      {
        v10 = *((_QWORD *)&v16 + 1);
        if ( *((_QWORD *)&v16 + 1) == v17 )
        {
          std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const (&)[8]>(
            (const void **)&v16,
            *((_BYTE **)&v16 + 1),
            (__int64)L"preview");
        }
        else
        {
          **((_QWORD **)&v16 + 1) = L"preview";
          *((_QWORD *)&v16 + 1) = v10 + 8;
        }
        v6 = 60;
      }
    }
    else if ( (a2 & 0x400) != 0 )
    {
      v6 = 7;
      std::vector<unsigned short const *>::reserve(&v16);
      v11 = &FileExplorerContextMenu::c_VerbsForSpotlight;
      do
      {
        v15 = *v11;
        std::vector<unsigned short const *>::emplace_back<unsigned short const *>((__int64)&v16, &v15);
        v11 += 2;
      }
      while ( v11 != &FileExplorerContextMenu::c_VerbsForDirectoryBackground );
    }
    v12 = v6;
    v13 = (char *)v16;
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v18 + 24LL))(v18, v16, v12);
    if ( v13 )
      std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)((v17 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x168,
      (int)"shell\\inc\\CuratedMenuHelpers.h",
      (const char *)(unsigned int)v5);
  }
  return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v18);
}
