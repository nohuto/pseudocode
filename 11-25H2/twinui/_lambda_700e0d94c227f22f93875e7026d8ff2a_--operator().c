/*
 * XREFs of _lambda_700e0d94c227f22f93875e7026d8ff2a_::operator() @ 0x1802D64C4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_700e0d94c227f22f93875e7026d8ff2a___::Run @ 0x1802D6760 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_700e0d94c227f22f93875e7026d8ff2a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V?$ComPtr@UIImmersiveSettingsCacheNotification@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x1802D643C (--0Iterator@-$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V-$ComPtr@UIImmersive.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V?$ComPtr@UIImmersiveSettingsCacheNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1802D6658 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V-$Com.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_700e0d94c227f22f93875e7026d8ff2a_::operator()(unsigned int *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+28h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9[2]; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v13; // [rsp+70h] [rbp+10h] BYREF

  v6 = *((_QWORD *)a1 + 1);
  v1 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
  v7 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 24LL))(v1, &v7);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (__int64)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v3);
  details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::Iterator::Iterator(
    (__int64)&v8,
    (__int64)&v6,
    0);
  details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::Iterator::Iterator(
    (__int64)&v10,
    (__int64)&v6,
    v7);
  while ( v8 != v10 || v9[1] != v11[1] )
  {
    v4 = v9[0];
    v13 = v9[0];
    if ( v9[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9[0] + 8LL))(v9[0]);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *a1);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    ++v8;
    details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::Iterator::GetCurrentObject(&v8);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v9);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
}
