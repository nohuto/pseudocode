/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V?$ComPtr@UIImmersiveSettingsCacheNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1802D7858
 * Callers:
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V?$ComPtr@UIImmersiveSettingsCacheNotification@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x1802D763C (--0Iterator@-$ObjectArrayAdapterImpl@UIImmersiveSettingsCacheNotification@@V-$ComPtr@UIImmersive.c)
 *     _lambda_700e0d94c227f22f93875e7026d8ff2a_::operator() @ 0x1802D76C4 (_lambda_700e0d94c227f22f93875e7026d8ff2a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IImmersiveSettingsCacheNotification,Microsoft::WRL::ComPtr<IImmersiveSettingsCacheNotification>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  __int64 *v1; // rbp
  unsigned int *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, GUID *, __int64 *); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)(a1 + 2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a1 + 1);
  v3 = (unsigned int *)*((_QWORD *)a1 + 2);
  result = v3[2];
  if ( *a1 < (unsigned int)result )
  {
    do
    {
      v5 = *(_QWORD *)v3;
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(**(_QWORD **)v3 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v1);
      result = v6(v5, *a1, &GUID_0b40e4e6_2749_461f_9a84_29491c297f86, v1);
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result);
      ++*a1;
      v3 = (unsigned int *)*((_QWORD *)a1 + 2);
      result = *a1;
    }
    while ( (unsigned int)result < v3[2] );
  }
  return result;
}
