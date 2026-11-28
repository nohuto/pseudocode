/*
 * XREFs of LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x18045B720
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_InitCoro$2 @ 0x18045B6BC (LibraryQueryFolder--RunIndexerHealthTipTest$_InitCoro$2.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800519D4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800FBD88 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FC43C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x18020E9A4 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180216FC0 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x180217584 (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18022D4FC (--1-$test_watcher@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@Q.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18022D524 (--1-$com_ptr_t@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_return.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18022F084 (--1-$test_data_control@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@ti.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x18029358C (--0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z @ 0x18045774C (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@.c)
 *     ??0?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@AEBV01@@Z @ 0x180457C70 (--0-$tip_test@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@.c)
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ @ 0x180457CD0 (--1timespan_awaiter@impl@winrt@@QEAA@XZ.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@1@XZ @ 0x180457CF8 (--C-$tip_test@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA-.c)
 *     ?CreateISearchCatalogManager@@YAJPEAPEAUISearchCatalogManager@@@Z @ 0x18045828C (-CreateISearchCatalogManager@@YAJPEAPEAUISearchCatalogManager@@@Z.c)
 *     ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@@Z @ 0x18045A30C (-LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V-$tip_te.c)
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@@Z @ 0x18045A488 (-LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@A.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18045C528 (-ensure_data@-$tip_test@V-$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@t.c)
 *     _CxxThrowException_0 @ 0x1805E6F9C (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1(char *a1)
{
  char *v1; // rdi
  _QWORD *v2; // rax
  __int64 v3; // rcx
  const struct winrt::impl::slim_source_location *v4; // rax
  void **v5; // r14
  __int64 *v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rax
  _QWORD ***v9; // r15
  int ISearchCatalogManager; // r13d
  __int64 *v11; // rax
  __int64 (__fastcall *v12)(_QWORD **, GUID *, char *); // rax
  int v13; // eax
  __int64 *v14; // rax
  const char *v15; // r9
  int v17; // [rsp+20h] [rbp-B8h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-90h] BYREF
  _QWORD **v21; // [rsp+60h] [rbp-78h]
  __int64 v22; // [rsp+68h] [rbp-70h]
  void *v23; // [rsp+70h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v1 = a1;
    LOWORD(v17) = *((_WORD *)a1 + 4);
    if ( (unsigned __int16)(v17 + 1) > 8u )
    {
LABEL_23:
      __debugbreak();
    }
    else
    {
      switch ( (__int16)v17 )
      {
        case -1:
        case 3:
          goto LABEL_21;
        case 0:
        case 1:
          goto LABEL_23;
        case 2:
          *((_QWORD *)a1 + 2) = 0LL;
          v2 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::ensure_data(a1 + 16);
          tip2::details::shared_data<0,0,0>::start(*v2 + 8LL, v1 + 184);
          v1[24] = 0;
          *((_WORD *)v1 + 4) = 4;
          `winrt::resume_background'::`2'::awaitable::await_suspend(v3, v1);
          return;
        case 4:
          *((_QWORD *)a1 + 4) = 0LL;
          *((_QWORD *)a1 + 5) = 0LL;
          *((_QWORD *)a1 + 6) = 600000000LL;
          *((_QWORD *)a1 + 7) = 0LL;
          *((_DWORD *)a1 + 16) = 0;
          *((_WORD *)a1 + 4) = 6;
          winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type>(
            (_QWORD *)a1 + 4,
            (__int64)a1);
          return;
        case 5:
          wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>((void **)a1 + 2);
          goto LABEL_21;
        case 6:
          if ( _InterlockedExchange((volatile __int32 *)a1 + 16, 0) == 2 )
          {
            v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)(a1 + 200));
            winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v4);
            throw (winrt::hresult_canceled *)pExceptionObject;
          }
          winrt::impl::timespan_awaiter::~timespan_awaiter((winrt::cancellable_promise **)a1 + 4);
          v5 = (void **)(v1 + 16);
          v6 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::ensure_data(v1 + 16);
          v7 = (__int64)(v1 + 80);
          *((_QWORD *)v1 + 10) = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
          wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
            (wil::details::ThreadFailureCallbackHolder *)(v1 + 88),
            (struct wil::details::IFailureCallback *)(v1 + 80),
            0LL,
            1);
          v8 = *v6;
          *((_QWORD *)v1 + 17) = *v6;
          if ( v8 )
            _InterlockedAdd((volatile signed __int32 *)(v8 + 304), 1u);
          try
          {
            v9 = (_QWORD ***)(v1 + 144);
            *((_QWORD *)v1 + 18) = 0LL;
            ISearchCatalogManager = CreateISearchCatalogManager((struct ISearchCatalogManager **)v1 + 18);
            if ( ISearchCatalogManager < 0 )
            {
              *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::operator->(
                             (__int64)(v1 + 16),
                             (__int64 *)v1 + 22)
                        + 296) = ISearchCatalogManager;
              tip2::test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>((void **)v1 + 22);
            }
            else
            {
              v11 = tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(
                      (__int64 *)v1 + 19,
                      (__int64)(v1 + 16));
              v21 = *v9;
              LibraryQueryFolder::LogIndexerStatusAndQueuedItemsCount((__int64)v21, v11);
              *((_QWORD *)v1 + 20) = 0LL;
              v21 = *v9;
              v12 = (__int64 (__fastcall *)(_QWORD **, GUID *, char *))**v21;
              v21 = *v9;
              v13 = v12(v21, &GUID_8ada2082_613c_4f68_860e_1d1730883abc, v1 + 160);
              if ( v13 < 0 )
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  (void *)0x1C7E,
                  (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
                  (const char *)(unsigned int)v13,
                  v17);
              v14 = tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(
                      (__int64 *)v1 + 21,
                      (__int64)(v1 + 16));
              v22 = *((_QWORD *)v1 + 20);
              LibraryQueryFolder::LogWhetherAllGalleryItemsAreIndexed(v22, (__int64)(v1 + 225), v14);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v1 + 20);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v1 + 18);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x38F,
              (int)"shell\\shell32\\libraryqueryfolder.cpp",
              v15);
            v5 = (void **)(v1 + 16);
            v7 = (__int64)(v1 + 80);
            v1 = a1;
          }
          if ( *v5 )
          {
            v23 = *v5;
            tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v23 + 8);
          }
          tip2::test_watcher<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_watcher<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(v7);
          wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>(v5);
          goto LABEL_21;
        case 7:
          winrt::impl::timespan_awaiter::~timespan_awaiter((winrt::cancellable_promise **)a1 + 4);
          wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>((void **)v1 + 2);
LABEL_21:
          if ( *((_WORD *)v1 + 5) )
            operator delete(v1, (const struct std::nothrow_t *)0x100);
          break;
      }
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
