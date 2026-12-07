/*
 * XREFs of ?ReadContentsFromFile@Util@@YA?AUIBuffer@Streams@Storage@Windows@winrt@@PEAE@Z
 * Callers:
 *     ?ReadBufferFromSharedMemory@FileMappingHelpers@Util@@QEAA?AUIBuffer@Streams@Storage@Windows@winrt@@QEAUHWND__@@AEBUhstring@7@@Z
 * Callees:
 *     ??$as@UIBufferByteAccess@Streams@Storage@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0Buffer@Streams@Storage@Windows@winrt@@QEAA@I@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Util::ReadContentsFromFile(__int64 *a1, int *a2)
{
  size_t v4; // rdi
  winrt::Windows::Storage::Streams::Buffer *v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rax
  signed int v8; // eax
  unsigned int v10; // [rsp+28h] [rbp-20h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h]
  signed int v12; // [rsp+78h] [rbp+30h] BYREF
  __int64 v13; // [rsp+80h] [rbp+38h] BYREF
  void *v14; // [rsp+88h] [rbp+40h] BYREF

  v4 = (unsigned int)*a2;
  v5 = winrt::Windows::Storage::Streams::Buffer::Buffer((winrt::Windows::Storage::Streams::Buffer *)&v12, *a2);
  v6 = *(_QWORD *)v5;
  *(_QWORD *)v5 = 0LL;
  *a1 = v6;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel(
    a1,
    (unsigned int)v4);
  v14 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v7 = winrt::Windows::Foundation::IUnknown::as<Windows::Storage::Streams::IBufferByteAccess>(
         (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))a1,
         &v13);
  v8 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*v7 + 24LL))(*v7, &v14);
  winrt::check_hresult(&v12, v8, &v10);
  if ( v13 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v13);
  }
  memcpy_0(v14, a2 + 1, v4);
  return a1;
}
