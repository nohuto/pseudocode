/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18032DF00
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18005020C (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::UpdateEndpointTypeStates(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // rbp
  __int64 i; // rdi
  _QWORD *v9; // rax
  __int64 *v10; // rax
  __int128 v12; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-50h]
  __int64 v15; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+50h] [rbp-38h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  if ( *(_BYTE *)(a1 + 152) )
  {
    v7 = a3[1];
    for ( i = *a3; i != v7; i += 184LL )
    {
      v12 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 120), &v15);
      std::wstring::assign<std::wstring_view,0>((_QWORD *)(i + 24), &v12);
      *(_QWORD *)(i + 120) = 0LL;
      v9 = (_QWORD *)(i + 104);
      if ( *(_QWORD *)(i + 128) > 7uLL )
        v9 = (_QWORD *)*v9;
      *(_WORD *)v9 = 0;
      *(_DWORD *)(i + 136) = 0;
      *(_QWORD *)(i + 144) = 0LL;
      v12 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 88), &v16);
      v10 = Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, &v13, (__int64)&v12);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        (_QWORD *)(i + 8),
        v10);
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
    }
    *(_BYTE *)(a1 + 152) = 0;
  }
  return _Mtx_unlock(v6);
}
