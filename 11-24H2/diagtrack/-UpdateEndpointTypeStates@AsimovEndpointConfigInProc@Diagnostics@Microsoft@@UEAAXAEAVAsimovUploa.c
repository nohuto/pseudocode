/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1803132B0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801313EC (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::UpdateEndpointTypeStates(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // rbp
  __int64 v8; // rdi
  _QWORD *v9; // r14
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int128 v14; // [rsp+20h] [rbp-68h] BYREF
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  std::_Ref_count_base *v16; // [rsp+38h] [rbp-50h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  if ( *(_BYTE *)(a1 + 104) )
  {
    v7 = a3[1];
    v8 = *a3;
    if ( v8 != v7 )
    {
      v9 = (_QWORD *)(v8 + 144);
      do
      {
        v14 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 72);
        std::wstring::assign<std::wstring_view,0>(v9 - 15, &v14, v10);
        std::wstring::_Eos((__int64)(v9 - 5));
        *((_DWORD *)v9 - 2) &= v11;
        *v9 &= v11;
        v14 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 40);
        v12 = Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, &v15, &v14);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v9 - 17,
          v12);
        if ( v16 )
          std::_Ref_count_base::_Decref(v16);
        v8 += 184LL;
        v9 += 23;
      }
      while ( v8 != v7 );
    }
    *(_BYTE *)(a1 + 104) = 0;
  }
  return _Mtx_unlock(v6);
}
