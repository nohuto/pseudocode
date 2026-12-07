/*
 * XREFs of ?EnableContextualSuggestions@ContentManagement@@YAJE@Z
 * Callers:
 *     ?put_ContextualSuggestionsEnabled@ContextualSuggestionsManager@ContentManagement@@UEAAJE@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIProcessContextualSuggestionsEvent@ContentManagement@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIProcessContextualSuggestionsEvent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ContentManagement::EnableContextualSuggestions(ContentManagement *this)
{
  char v1; // si
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD); // rdi
  __int64 v6; // rdx
  int v7; // eax
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // rdx
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (char)this;
  v13 = 0LL;
  if ( WindowsCreateStringReference(L"ContentManagement.ContentManagementService", 0x2Au, &hstringHeader, &string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<ContentManagement::IProcessContextualSuggestionsEvent>>(
         (__int64)string,
         &v13);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v12 = 0LL;
    v4 = v13;
    v5 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v13 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
    LOBYTE(v6) = v1;
    v7 = v5(v4, v6, &v12);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v7 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
             v12,
             v8,
             v9);
      v3 = v7;
      if ( v7 >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
        v3 = 0;
        goto LABEL_11;
      }
      v10 = 104LL;
    }
    else
    {
      v10 = 103LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      101LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v2);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  return v3;
}
