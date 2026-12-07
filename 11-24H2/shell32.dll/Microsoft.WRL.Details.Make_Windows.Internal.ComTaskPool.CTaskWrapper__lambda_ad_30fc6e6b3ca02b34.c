/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@Z
 * Callers:
 *     ??$QueueDeferredTraceWork@V_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@K@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0NavPaneResultTraceContext@?4??NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@2@W4ShowAllFoldersState@2@W4ShowLibrariesState@2@W4ExpandToOpenFolderState@2@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z@QEAA@$$QEAU0?4??12@QEBAX01234J5@Z@@Z
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ad94c2547bbab89cde6b12c42cfae476_>,_lambda_ad94c2547bbab89cde6b12c42cfae476_>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _OWORD *v5; // rbx
  __int64 v6; // r8
  volatile int *v7; // rdx
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[1] = *(_OWORD *)a2;
    `FileExplorerTelemetry::NavPaneResult_'::`5'::NavPaneResultTraceContext::NavPaneResultTraceContext(
      (_QWORD *)v5 + 4,
      (__int64 *)(a2 + 16),
      v6);
    *(_QWORD *)v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ad94c2547bbab89cde6b12c42cfae476_>::`vftable';
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        *a1,
        v7);
    }
    v9 = 0LL;
    *a1 = (__int64)v5;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v9);
  return a1;
}
