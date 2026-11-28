/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIShellTargetingChangeNotification@@V?$ComPtr@UIShellTargetingChangeNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18005C6A8
 * Callers:
 *     _lambda_5845e6e4604f51f91a2809903abb4c7b_::operator() @ 0x18005C468 (_lambda_5845e6e4604f51f91a2809903abb4c7b_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18005D440 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005D480 (-GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IShellTargetingChangeNotification,Microsoft::WRL::ComPtr<IShellTargetingChangeNotification>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  void **v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 result; // rax
  CGITCallbackArray *v6; // rsi
  void *v7; // rcx
  __int64 (__fastcall *v8)(CGITCookieObject *__hidden, const struct _GUID *, void **); // rbp
  const struct _GUID *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (void **)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)a1 + 2);
  result = *(unsigned int *)(v4 + 8);
  if ( *a1 < (unsigned int)result )
  {
    do
    {
      v6 = *(CGITCallbackArray **)v4;
      v7 = *v1;
      v8 = *(__int64 (__fastcall **)(CGITCookieObject *__hidden, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
      if ( *v1 )
      {
        *v1 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      v9 = (const struct _GUID *)*a1;
      if ( (char *)v8 == (char *)CGITCallbackArray::GetAt )
      {
        result = CGITCallbackArray::GetAt(v6, (unsigned int)v9, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, v1);
      }
      else if ( v8 == CGITCookieObject::GetInterface )
      {
        result = CGITCookieObject::GetInterface(v6, v9, (void **)&GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1);
      }
      else
      {
        result = ((__int64 (__fastcall *)(CGITCallbackArray *, const struct _GUID *, GUID *, void **))v8)(
                   v6,
                   v9,
                   &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1,
                   v1);
      }
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result);
      ++*a1;
      v4 = *((_QWORD *)a1 + 2);
      result = *a1;
    }
    while ( (unsigned int)result < *(_DWORD *)(v4 + 8) );
  }
  return result;
}
