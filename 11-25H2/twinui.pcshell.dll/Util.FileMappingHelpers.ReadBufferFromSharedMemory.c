/*
 * XREFs of ?ReadBufferFromSharedMemory@FileMappingHelpers@Util@@QEAA?AUIBuffer@Streams@Storage@Windows@winrt@@QEAUHWND__@@AEBUhstring@7@@Z
 * Callers:
 *     ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 * Callees:
 *     ??$as@UIBufferByteAccess@Streams@Storage@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$wait_for_completed@U?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z
 *     ??$wait_get@U?$IAsyncOperationWithProgress@UIBuffer@Streams@Storage@Windows@winrt@@I@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperationWithProgress@UIBuffer@Streams@Storage@Windows@winrt@@I@Foundation@Windows@1@@Z
 *     ??0Buffer@Streams@Storage@Windows@winrt@@QEAA@I@Z
 *     ??1?$unique_ptr@XP6AHPEBX@Z@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateFileMappingName@FileMappingHelpers@Util@@QEAA?AUhstring@winrt@@QEAUHWND__@@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEBU34@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@UIRandomAccessStream@Streams@Storage@34@@impl@winrt@@QEBA@XZ
 *     ?ReadAsync@?$consume_Windows_Storage_Streams_IInputStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBUIBuffer@Streams@Storage@Windows@3@IAEBW4InputStreamOptions@5673@@Z
 *     ?ReadContentsFromFile@Util@@YA?AUIBuffer@Streams@Storage@Windows@winrt@@PEAE@Z
 *     ?reset@?$unique_ptr@XP6AHPEBX@Z@std@@QEAAXPEAX@Z
 *     ?Size@?$consume_Windows_Storage_Streams_IRandomAccessStream@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryOpenFileMappingHandleForWindow@Util@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@_JAEBUhstring@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 *__fastcall Util::FileMappingHelpers::ReadBufferFromSharedMemory(
        _BYTE *a1,
        __int64 *a2,
        unsigned int a3,
        __int64 *a4)
{
  volatile signed __int32 *v7; // rbx
  _DWORD *v8; // rsi
  char *v9; // r12
  __int64 v10; // rax
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rdx
  unsigned int v13; // eax
  unsigned int v14; // ebx
  LPVOID v15; // rax
  __int64 v16; // rbx
  __int64 *v17; // r15
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // eax
  enum AsyncStatus v21; // edx
  int v22; // eax
  unsigned int v23; // eax
  __int64 *v24; // rax
  __int64 v25; // r8
  __int64 *v26; // rax
  signed int v27; // eax
  volatile signed __int32 *v29; // [rsp+30h] [rbp-C8h] BYREF
  volatile signed __int32 *v30; // [rsp+38h] [rbp-C0h] BYREF
  void (__fastcall ***v31)(_QWORD, __int64 *, __int64 *); // [rsp+40h] [rbp-B8h] BYREF
  HANDLE hFileMappingObject; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-A8h] BYREF
  BOOL (__stdcall *v34)(LPCVOID); // [rsp+58h] [rbp-A0h] BYREF
  int *v35; // [rsp+60h] [rbp-98h]
  int *v36; // [rsp+68h] [rbp-90h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, void *, _QWORD **); // [rsp+70h] [rbp-88h] BYREF
  _QWORD v38[2]; // [rsp+78h] [rbp-80h] BYREF
  __int128 v39; // [rsp+88h] [rbp-70h]
  unsigned int v40; // [rsp+A0h] [rbp-58h] BYREF
  __int128 v41; // [rsp+A8h] [rbp-50h]
  unsigned __int64 v42; // [rsp+100h] [rbp+8h] BYREF
  __int64 *v43; // [rsp+108h] [rbp+10h]
  __int64 *v44; // [rsp+118h] [rbp+20h]

  v44 = a4;
  v43 = a2;
  v7 = 0LL;
  v30 = 0LL;
  if ( *a1 )
  {
    v8 = operator new(24LL);
    v42 = (unsigned __int64)v8;
    *(_OWORD *)v8 = 0LL;
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
    v9 = (char *)(v8 + 4);
    *((_QWORD *)v8 + 2) = &Util::InProcPropertyStore::`vftable';
    *(_QWORD *)&v39 = v8 + 4;
    *((_QWORD *)&v39 + 1) = v8;
  }
  else
  {
    v39 = 0LL;
    v8 = (_DWORD *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    v9 = 0LL;
  }
  if ( *a1 )
  {
    v10 = *(_QWORD *)v9;
    v36 = (int *)a3;
    v11 = (volatile signed __int32 **)(*(__int64 (__fastcall **)(char *, unsigned __int64 *, _QWORD))(v10 + 8))(
                                        v9,
                                        &v42,
                                        a3);
    if ( &v30 != v11 )
    {
      v12 = *v11;
      *v11 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(&v30, v12);
      v7 = v30;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v42);
    if ( !v7 )
    {
      *a2 = 0LL;
      goto LABEL_28;
    }
    v13 = (unsigned int)v36;
  }
  else
  {
    v13 = a3;
  }
  v14 = v13;
  v42 = v13;
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v30, &v34);
  Util::FileMappingHelpers::CreateFileMappingName(
    a1,
    (struct winrt::impl::shared_hstring_header *)&v29,
    a3,
    (__int64)&v34,
    v44);
  Util::TryOpenFileMappingHandleForWindow((volatile signed __int32 *)&hFileMappingObject, (HWND)v14, (__int64 *)&v29);
  if ( (char *)hFileMappingObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    v34 = UnmapViewOfFile;
    v35 = 0LL;
    v15 = MapViewOfFile(hFileMappingObject, 4u, 0, 0, 0LL);
    std::unique_ptr<void,int (*)(void const *)>::reset((__int64)&v34, (__int64)v15);
    Util::ReadContentsFromFile(a2, v35);
    std::unique_ptr<void,int (*)(void const *)>::~unique_ptr<void,int (*)(void const *)>((__int64)&v34);
LABEL_27:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFileMappingObject);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
LABEL_28:
    if ( v8 )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
    }
    goto LABEL_30;
  }
  if ( !*a1 )
  {
    *a2 = 0LL;
    goto LABEL_27;
  }
  v36 = 0LL;
  v16 = 0LL;
  v33 = 0LL;
  v17 = (__int64 *)(*(__int64 (__fastcall **)(char *, unsigned __int64 *, unsigned __int64, volatile signed __int32 **))(*(_QWORD *)v9 + 16LL))(
                     v9,
                     &v42,
                     v42,
                     &v29);
  v20 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
          (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v17,
          v18,
          v19);
  if ( !v20 )
  {
    v20 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::Streams::IRandomAccessStream>>(v17);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v20, v21);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::Streams::IRandomAccessStream>,winrt::Windows::Storage::Streams::IRandomAccessStream>::GetResults(
    v17,
    (winrt *)&v31);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v42);
  v34 = 0LL;
  if ( !winrt::Windows::Foundation::operator==(&v31, &v34) )
  {
    v22 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size((__int64 *)&v31);
    winrt::Windows::Storage::Streams::Buffer::Buffer((winrt::Windows::Storage::Streams::Buffer *)v38, v22);
    LODWORD(v42) = 0;
    v23 = winrt::impl::consume_Windows_Storage_Streams_IRandomAccessStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::Size((__int64 *)&v31);
    v24 = winrt::impl::consume_Windows_Storage_Streams_IInputStream<winrt::Windows::Storage::Streams::IRandomAccessStream>::ReadAsync(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v31,
            &v34,
            v38,
            v23,
            (unsigned int *)&v42);
    winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Storage::Streams::IBuffer,unsigned int>>(
      (winrt *)&v37,
      v24,
      v25);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34);
    v26 = winrt::Windows::Foundation::IUnknown::as<Windows::Storage::Streams::IBufferByteAccess>(&v37, &v42);
    if ( &v33 != v26 )
    {
      v16 = *v26;
      *v26 = 0LL;
      v33 = v16;
    }
    if ( v42 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v42);
    }
    v40 = 0;
    v41 = 0LL;
    v27 = (*(__int64 (__fastcall **)(__int64, int **))(*(_QWORD *)v16 + 24LL))(v16, &v36);
    winrt::check_hresult((signed int *)&v42, v27, &v40);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v37);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v38);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
    Util::ReadContentsFromFile(a2, v36);
    if ( v16 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v33);
    }
    goto LABEL_27;
  }
  *a2 = 0LL;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFileMappingObject);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
  if ( v8 )
  {
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
  }
LABEL_30:
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
  return a2;
}
