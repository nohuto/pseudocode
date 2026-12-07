/*
 * XREFs of ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z
 * Callers:
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

void __fastcall BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
        BroadcastDVRComponent *this,
        DWORD a2,
        char a3,
        DWORD a4)
{
  __int64 v7; // rbx
  int LargestValidResourceRequest; // esi
  int v9; // eax
  char v10; // al
  int v11; // r9d
  const char *v12; // r9
  HANDLE v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  HANDLE v15; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+38h] [rbp-38h] BYREF
  __int128 v17; // [rsp+48h] [rbp-28h]
  __int64 v18; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v16 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  RmGameModeInitializeResourceRequest((__int64)&v16);
  v14 = 0LL;
  v13 = OpenProcess(0x1000u, 0, a4);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    (void **)&v14,
    &v13);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v13);
  if ( v14 )
  {
    v13 = 0LL;
    v15 = OpenProcess(0x1000u, 0, a2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
      &v13,
      &v15);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v15);
    v7 = (__int64)v13;
    if ( v13 )
    {
      LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest((__int64)&v16);
      if ( LargestValidResourceRequest >= 0 )
      {
        DWORD1(v16) = 0;
        v9 = v18 | 1;
        *((_QWORD *)&v16 + 1) = 0LL;
        HIDWORD(v17) |= 7u;
        LODWORD(v18) = v18 | 1;
        *(_QWORD *)((char *)&v17 + 4) = 0x1E00000032LL;
        if ( (a3 & 1) != 0 )
        {
          LODWORD(v18) = v9 | 2;
        }
        if ( (a3 & 4) != 0 )
        {
          BYTE4(v18) = 6;
        }
        else
        {
          v10 = 2;
          if ( (a3 & 8) != 0 )
          {
            v10 = 3;
          }
          BYTE4(v18) = v10;
        }
        v11 = RmGameModeRegisterPairedAuxiliaryProcess(v7, (__int64)&v16, v14, 0LL);
        if ( (int)(v11 + 0x80000000) >= 0 && v11 != -1073740008 )
        {
          v12 = (const char *)(v11 | 0x10000000u);
          if ( (int)v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2341LL,
              (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              v12);
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2308LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(LargestValidResourceRequest | 0x10000000u));
      }
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v13);
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v14);
}
