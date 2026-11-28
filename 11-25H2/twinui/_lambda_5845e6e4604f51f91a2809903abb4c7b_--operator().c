/*
 * XREFs of _lambda_5845e6e4604f51f91a2809903abb4c7b_::operator() @ 0x18005C468
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run @ 0x1800BE3E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIShellTargetingChangeNotification@@V?$ComPtr@UIShellTargetingChangeNotification@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18005C6A8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIShellTargetingChangeNotification@@V-$ComPt.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18005D440 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005D480 (-GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_5845e6e4604f51f91a2809903abb4c7b_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  int v3; // eax
  unsigned int v4; // ecx
  __int64 result; // rax
  void *v6; // rbx
  void *v7; // rdx
  CGITCallbackArray *v8; // rdi
  void *v9; // rdx
  __int64 (__fastcall *v10)(CGITCookieObject *__hidden, const struct _GUID *, void **); // rbx
  int Interface; // eax
  __int64 v12; // rcx
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-30h] BYREF
  void *v18; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+58h] [rbp-18h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]
  __int64 *v22; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v1 = *a1;
  v15 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v16 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 24LL))(v1, &v16);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (__int64)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v3);
  v17 = 0;
  v18 = 0LL;
  v19 = &v15;
  details::ObjectArrayAdapterImpl<IShellTargetingChangeNotification,Microsoft::WRL::ComPtr<IShellTargetingChangeNotification>>::Iterator::GetCurrentObject(&v17);
  v21 = 0LL;
  v20 = v16;
  v22 = &v15;
  details::ObjectArrayAdapterImpl<IShellTargetingChangeNotification,Microsoft::WRL::ComPtr<IShellTargetingChangeNotification>>::Iterator::GetCurrentObject(&v20);
LABEL_6:
  v4 = v17;
  result = (__int64)v19;
  while ( v4 != v20 || (__int64 *)result != v22 )
  {
    v6 = v18;
    if ( v18 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 8LL))(v18);
    (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v6 + 24LL))(v6, *((unsigned int *)a1 + 2), a1[2]);
    if ( v6 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    v7 = v18;
    v4 = ++v17;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      v4 = v17;
    }
    while ( 1 )
    {
      result = (__int64)v19;
      if ( v4 >= *((_DWORD *)v19 + 2) )
        break;
      v8 = (CGITCallbackArray *)*v19;
      v9 = v18;
      v10 = *(__int64 (__fastcall **)(CGITCookieObject *__hidden, const struct _GUID *, void **))(*(_QWORD *)*v19 + 32LL);
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        v4 = v17;
      }
      if ( (char *)v10 == (char *)CGITCallbackArray::GetAt )
      {
        Interface = CGITCallbackArray::GetAt(v8, v4, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, &v18);
      }
      else if ( v10 == CGITCookieObject::GetInterface )
      {
        Interface = CGITCookieObject::GetInterface(
                      v8,
                      (const struct _GUID *)v4,
                      (void **)&GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1);
      }
      else
      {
        Interface = ((__int64 (__fastcall *)(CGITCallbackArray *, _QWORD, GUID *, void **))v10)(
                      v8,
                      v4,
                      &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1,
                      &v18);
      }
      if ( Interface >= 0 )
        goto LABEL_6;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)Interface);
      v4 = ++v17;
    }
  }
  v12 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return result;
}
