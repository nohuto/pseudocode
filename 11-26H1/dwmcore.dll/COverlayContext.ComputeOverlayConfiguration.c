/*
 * XREFs of ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callers:
 *     ?ComputeOverlayConfiguration@CRenderTargetManager@@AEAAJXZ
 * Callees:
 *     ??$?0$0?0V?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@$0A@@?$span@PEAVCOverlayContext@@$0?0@gsl@@QEAA@AEAV?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ??1?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1?$vector_facade@U_LUID@@V?$buffer_impl@U_LUID@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?clear@?$vector_facade@PEAVCResponseItemBase@@V?$buffer_impl@PEAVCResponseItemBase@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?ComputeOverlayConfigurationForAdapter@COverlayContext@@KAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?erase@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCOverlayContext@@@2@V?$basic_iterator@QEAVCOverlayContext@@@2@@Z
 *     ?GetDisplayAdapterLuid@COverlayContext@@IEBA?AU_LUID@@XZ
 *     ?HasRevokablePlanes@COverlayContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?push_back@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCOverlayContext@@@Z
 *     ?push_back@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCOverlayContext@@@Z
 *     ?Reset@COverlayContext@@QEAAXXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___
 */

__int64 __fastcall COverlayContext::ComputeOverlayConfiguration(_QWORD *a1)
{
  __int64 *v2; // rcx
  unsigned __int32 v3; // edi
  __int64 *v4; // rbx
  __int64 *v5; // r14
  COverlayContext *v6; // rcx
  char v7; // bl
  __int64 *v8; // rbx
  struct _LUID DisplayAdapterLuid; // rcx
  signed __int32 v10; // eax
  COverlayContext **v11; // rbx
  COverlayContext **v12; // rsi
  COverlayContext **v13; // rbx
  COverlayContext **v14; // rsi
  char v16; // [rsp+30h] [rbp-D0h]
  __int64 *v17; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v19; // [rsp+48h] [rbp-B8h] BYREF
  char v20[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v24; // [rsp+78h] [rbp-88h]
  __int64 **v25; // [rsp+80h] [rbp-80h]
  _BYTE v26[32]; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v27; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v28; // [rsp+B0h] [rbp-50h]
  __int64 *v29; // [rsp+B8h] [rbp-48h]
  _BYTE v30[128]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v31; // [rsp+140h] [rbp+40h] BYREF

  v27 = (__int64 *)v30;
  v2 = (__int64 *)v30;
  v28 = (__int64 *)v30;
  v29 = &v31;
  v3 = 0;
  v4 = (__int64 *)a1[1];
  v5 = &v4[*a1];
  if ( v4 != v5 )
  {
    do
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(*v4 + 56) + 48LL))(*(_QWORD *)(*v4 + 56)) )
      {
        detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::push_back(
          (__int64 *)&v27,
          v4);
      }
      ++v4;
    }
    while ( v4 != v5 );
    v2 = v28;
  }
  v23 = (__int64 *)v26;
  v24 = (__int64 *)v26;
  v25 = &v27;
  while ( v2 != v27 )
  {
    v6 = (COverlayContext *)*(v2 - 1);
    v7 = *((_BYTE *)v6 + 44);
    COverlayContext::GetDisplayAdapterLuid(v6, (__int64)v18);
    detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,4,1,detail::liberal_expansion_policy>>::push_back(
      (__int64)&v23,
      v28 - 1);
    detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)&v27);
    if ( !v7 )
    {
      v8 = v27;
      while ( v8 != v28 )
      {
        if ( !*(_BYTE *)(*v8 + 44)
          && (DisplayAdapterLuid = COverlayContext::GetDisplayAdapterLuid((COverlayContext *)*v8, (__int64)v20),
              *(_DWORD *)DisplayAdapterLuid.LowPart == v18[0])
          && *(_DWORD *)(*(_QWORD *)&DisplayAdapterLuid + 4LL) == v18[1] )
        {
          detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,4,1,detail::liberal_expansion_policy>>::push_back(
            (__int64)&v23,
            v8);
          v17 = v8;
          v8 = (__int64 *)*detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::erase(
                             (__int64 *)&v27,
                             &v21,
                             &v17);
        }
        else
        {
          ++v8;
        }
      }
    }
    v17 = v24;
    v19 = v23;
    std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___(
      &v19,
      &v17,
      v24 - v23,
      v16);
    gsl::span<COverlayContext *,-1>::span<COverlayContext *,-1>(v22, (__int64 *)&v23);
    v10 = COverlayContext::ComputeOverlayConfigurationForAdapter(v22);
    v3 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xFDu, 0LL);
      v11 = (COverlayContext **)a1[1];
      v12 = &v11[*a1];
      while ( v11 != v12 )
      {
        COverlayContext::Reset(*v11++);
      }
      goto LABEL_29;
    }
    detail::vector_facade<CResponseItemBase *,detail::buffer_impl<CResponseItemBase *,2,1,detail::liberal_expansion_policy>>::clear((__int64 *)&v23);
    v2 = v28;
  }
  if ( *a1 )
  {
    v13 = (COverlayContext **)a1[1];
    v14 = &v13[*a1];
    while ( v13 != v14 )
    {
      if ( COverlayContext::HasRevokablePlanes(*v13) )
      {
        CComposition::ScheduleCompositionPass((__int64)g_pComposition, 0x1388u, 0x10000u);
        break;
      }
      ++v13;
    }
  }
LABEL_29:
  detail::vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>::~vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>((__int64 *)&v23);
  detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::~vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>((__int64 *)&v27);
  return v3;
}
