/*
 * XREFs of ?data@?$consume_Windows_Storage_Streams_IBuffer@UIBuffer@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Windows_Storage_Streams_IBuffer<winrt::Windows::Storage::Streams::IBuffer>::data(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *))
{
  __int64 (__fastcall ***v1)(_QWORD, void *, __int64 *); // rcx
  __int64 v2; // rbx
  __int64 (__fastcall **v3)(_QWORD, void *, __int64 *); // rax
  signed int v4; // eax
  unsigned int v6; // [rsp+20h] [rbp-20h] BYREF
  __int128 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp+10h] BYREF
  __int64 v9; // [rsp+58h] [rbp+18h] BYREF
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF

  v10 = 0LL;
  v1 = *a1;
  if ( v1 )
  {
    v3 = *v1;
    v9 = 0LL;
    v6 = 0;
    v7 = 0LL;
    v4 = (*v3)(v1, &winrt::impl::guid_v<winrt::impl::IBufferByteAccess>, &v9);
    winrt::check_hresult((signed int *)&v8, v4, &v6);
    v2 = v9;
    v8 = v9;
  }
  else
  {
    v8 = 0LL;
    v2 = 0LL;
  }
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &v10);
  if ( v2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v8);
  }
  return v10;
}
