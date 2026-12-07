/*
 * XREFs of LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z
 *     ??0?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@AEBV01@@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@1@XZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateISearchCatalogManager@@YAJPEAPEAUISearchCatalogManager@@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@@Z
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@V?$merged_data@U_tip_IndexerUpToDateForFolderScope@@U1@@details@tip2@@@tip2@@@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1(__int64 a1)
{
  char *v1; // rdi
  volatile signed __int32 **v2; // rax
  __int64 v3; // rcx
  const struct winrt::impl::slim_source_location *v4; // rax
  volatile signed __int32 **v5; // r14
  volatile signed __int32 **v6; // rbx
  __int64 v7; // r12
  volatile signed __int32 *v8; // rax
  _QWORD ***v9; // r15
  int ISearchCatalogManager; // r13d
  volatile signed __int32 **v11; // rax
  __int64 (__fastcall *v12)(_QWORD **, GUID *, char *); // rax
  int v13; // eax
  volatile signed __int32 **v14; // rax
  const char *v15; // r9
  int v17; // [rsp+20h] [rbp-B8h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-90h] BYREF
  _QWORD **v21; // [rsp+60h] [rbp-78h]
  __int64 v22; // [rsp+68h] [rbp-70h]
  volatile signed __int32 *v23; // [rsp+70h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v1 = (char *)a1;
    LOWORD(v17) = *(_WORD *)(a1 + 8);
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
          *(_QWORD *)(a1 + 16) = 0LL;
          v2 = tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::ensure_data((volatile signed __int32 **)(a1 + 16));
          tip2::details::shared_data<0,0,0>::start((__int64)(*v2 + 2), v1 + 184);
          v1[24] = 0;
          *((_WORD *)v1 + 4) = 4;
          `winrt::resume_background'::`2'::awaitable::await_suspend(v3, v1);
          return;
        case 4:
          *(_QWORD *)(a1 + 32) = 0LL;
          *(_QWORD *)(a1 + 40) = 0LL;
          *(_QWORD *)(a1 + 48) = 600000000LL;
          *(_QWORD *)(a1 + 56) = 0LL;
          *(_DWORD *)(a1 + 64) = 0;
          *(_WORD *)(a1 + 8) = 6;
          winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type>(
            (volatile signed __int32 *)(a1 + 32),
            a1);
          return;
        case 5:
          wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 16));
          goto LABEL_21;
        case 6:
          if ( _InterlockedExchange((volatile __int32 *)(a1 + 64), 0) == 2 )
          {
            v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 200);
            winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v4);
            throw (winrt::hresult_canceled *)pExceptionObject;
          }
          winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)(a1 + 32));
          v5 = (volatile signed __int32 **)(v1 + 16);
          v6 = tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::ensure_data((volatile signed __int32 **)v1 + 2);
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
          {
            _InterlockedAdd(v8 + 76, 1u);
          }
          try
          {
            v9 = (_QWORD ***)(v1 + 144);
            *((_QWORD *)v1 + 18) = 0LL;
            ISearchCatalogManager = CreateISearchCatalogManager((struct ISearchCatalogManager **)v1 + 18);
            if ( ISearchCatalogManager < 0 )
            {
              *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::operator->(
                             (volatile signed __int32 **)v1 + 2,
                             (volatile signed __int32 **)v1 + 22)
              + 74) = ISearchCatalogManager;
              tip2::test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_data_control<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>((volatile signed __int32 **)v1 + 22);
            }
            else
            {
              v11 = tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(
                      (volatile signed __int32 **)v1 + 19,
                      (volatile signed __int32 **)v1 + 2);
              v21 = *v9;
              LibraryQueryFolder::LogIndexerStatusAndQueuedItemsCount((__int64)v21, (volatile signed __int32 *)v11);
              *((_QWORD *)v1 + 20) = 0LL;
              v21 = *v9;
              v12 = (__int64 (__fastcall *)(_QWORD **, GUID *, char *))**v21;
              v21 = *v9;
              v13 = v12(v21, &GUID_8ada2082_613c_4f68_860e_1d1730883abc, v1 + 160);
              if ( v13 < 0 )
              {
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  7294LL,
                  (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
                  (const char *)(unsigned int)v13,
                  v17);
              }
              v14 = tip2::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::tip_test<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(
                      (volatile signed __int32 **)v1 + 21,
                      (volatile signed __int32 **)v1 + 2);
              v22 = *((_QWORD *)v1 + 20);
              LibraryQueryFolder::LogWhetherAllGalleryItemsAreIndexed(
                v22,
                (__int64)(v1 + 225),
                (volatile signed __int32 *)v14);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v1 + 20);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v1 + 18);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x38F,
              (unsigned int)"shell\\shell32\\libraryqueryfolder.cpp",
              v15);
            v5 = (volatile signed __int32 **)(v1 + 16);
            v7 = (__int64)(v1 + 80);
            v1 = (char *)a1;
          }
          if ( *v5 )
          {
            v23 = *v5;
            tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v23 + 2));
          }
          tip2::test_watcher<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>::~test_watcher<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>>(v7);
          wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>(v5);
          goto LABEL_21;
        case 7:
          winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)(a1 + 32));
          wil::com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_IndexerUpToDateForFolderScope,_tip_IndexerUpToDateForFolderScope>,wil::err_returncode_policy>((volatile signed __int32 **)v1 + 2);
LABEL_21:
          if ( *((_WORD *)v1 + 5) )
          {
            operator delete(v1, (const struct std::nothrow_t *)0x100);
          }
          break;
      }
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception();
  }
}
