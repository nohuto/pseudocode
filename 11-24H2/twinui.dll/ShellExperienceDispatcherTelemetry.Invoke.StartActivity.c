/*
 * XREFs of ?StartActivity@Invoke@ShellExperienceDispatcherTelemetry@@QEAAXW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@IPEBG@Z
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ?Provider@ShellExperienceDispatcherLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall ShellExperienceDispatcherTelemetry::Invoke::StartActivity(__int64 a1, int a2, int a3, const WCHAR *a4)
{
  const struct _tlgProvider_t *v8; // r15
  const GUID *v9; // r9
  const GUID *v10; // r8
  __int64 v11; // rcx
  int v12; // ecx
  int v13; // [rsp+30h] [rbp-79h] BYREF
  int v14; // [rsp+34h] [rbp-75h] BYREF
  _DWORD v15[2]; // [rsp+38h] [rbp-71h] BYREF
  __int64 v16; // [rsp+40h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-49h] BYREF
  void *v19; // [rsp+70h] [rbp-39h]
  int v20; // [rsp+78h] [rbp-31h]
  int v21; // [rsp+7Ch] [rbp-2Dh]
  __int64 *v22; // [rsp+80h] [rbp-29h]
  __int64 v23; // [rsp+88h] [rbp-21h]
  _DWORD *v24; // [rsp+90h] [rbp-19h]
  __int64 v25; // [rsp+98h] [rbp-11h]
  int *v26; // [rsp+A0h] [rbp-9h]
  __int64 v27; // [rsp+A8h] [rbp-1h]
  int *v28; // [rsp+B0h] [rbp+7h]
  __int64 v29; // [rsp+B8h] [rbp+Fh]
  const WCHAR *v30; // [rsp+C0h] [rbp+17h]
  int v31; // [rsp+C8h] [rbp+1Fh]
  int v32; // [rsp+CCh] [rbp+23h]

  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v8 = ShellExperienceDispatcherLogging::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v13 = a3;
    v14 = a2;
    v16 = 0LL;
    v15[0] = GetCurrentThreadId();
    v9 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    v10 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
    if ( a4 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a4[v11] );
      v12 = 2 * v11 + 2;
    }
    else
    {
      a4 = &pszDefault;
      v12 = 2;
    }
    v31 = v12;
    v28 = &v13;
    v30 = a4;
    v26 = &v14;
    v24 = v15;
    v22 = &v16;
    *(_DWORD *)&EventDescriptor.Level = 261;
    UserData.Ptr = *((_QWORD *)v8 + 1);
    v32 = 0;
    v29 = 4LL;
    v27 = 4LL;
    v25 = 4LL;
    v23 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v19 = &unk_180462A93;
    UserData.Reserved = 2;
    v20 = 76;
    v21 = 1;
    v15[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*((_QWORD *)v8 + 4), &EventDescriptor, v10, v9, 7u, &UserData);
  }
  if ( !*(_DWORD *)(a1 + 312) )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  }
}
