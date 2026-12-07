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
  __int64 v8; // r9
  __int64 *v9; // rbx
  struct _LUID DisplayAdapterLuid; // rcx
  signed __int32 v11; // eax
  COverlayContext **v12; // rbx
  COverlayContext **v13; // rsi
  COverlayContext **v14; // rbx
  COverlayContext **v15; // rsi
  char v17; // [rsp+30h] [rbp-D0h]
  __int64 *v18; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v20; // [rsp+48h] [rbp-B8h] BYREF
  char v21[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v24; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v25; // [rsp+78h] [rbp-88h]
  __int64 **v26; // [rsp+80h] [rbp-80h]
  _BYTE v27[32]; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v28; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v29; // [rsp+B0h] [rbp-50h]
  __int64 *v30; // [rsp+B8h] [rbp-48h]
  _BYTE v31[128]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+140h] [rbp+40h] BYREF

  v28 = (__int64 *)v31;
  v2 = (__int64 *)v31;
  v29 = (__int64 *)v31;
  v30 = &v32;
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
          (__int64 *)&v28,
          v4);
      }
      ++v4;
    }
    while ( v4 != v5 );
    v2 = v29;
  }
  v24 = (__int64 *)v27;
  v25 = (__int64 *)v27;
  v26 = &v28;
  while ( v2 != v28 )
  {
    v6 = (COverlayContext *)*(v2 - 1);
    v7 = *((_BYTE *)v6 + 44);
    COverlayContext::GetDisplayAdapterLuid(v6, (__int64)v19);
    detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,4,1,detail::liberal_expansion_policy>>::push_back(
      (__int64)&v24,
      v29 - 1);
    detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)&v28);
    if ( !v7 )
    {
      v9 = v28;
      while ( v9 != v29 )
      {
        if ( !*(_BYTE *)(*v9 + 44)
          && (DisplayAdapterLuid = COverlayContext::GetDisplayAdapterLuid((COverlayContext *)*v9, (__int64)v21),
              *(_DWORD *)DisplayAdapterLuid.LowPart == v19[0])
          && *(_DWORD *)(*(_QWORD *)&DisplayAdapterLuid + 4LL) == v19[1] )
        {
          detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,4,1,detail::liberal_expansion_policy>>::push_back(
            (__int64)&v24,
            v9);
          v18 = v9;
          v9 = (__int64 *)*detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::erase(
                             (__int64 *)&v28,
                             &v22,
                             &v18);
        }
        else
        {
          ++v9;
        }
      }
    }
    LOBYTE(v8) = v17;
    v18 = v25;
    v20 = v24;
    std::_Sort_unchecked_detail::basic_iterator_COverlayContext_____COverlayContext::ComputeOverlayConfiguration_::_11_::_lambda_1___(
      &v20,
      &v18,
      v25 - v24,
      v8);
    gsl::span<COverlayContext *,-1>::span<COverlayContext *,-1>(v23, (__int64 *)&v24);
    v11 = COverlayContext::ComputeOverlayConfigurationForAdapter(v23);
    v3 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xFDu, 0LL);
      v12 = (COverlayContext **)a1[1];
      v13 = &v12[*a1];
      while ( v12 != v13 )
      {
        COverlayContext::Reset(*v12++);
      }
      goto LABEL_29;
    }
    detail::vector_facade<CResponseItemBase *,detail::buffer_impl<CResponseItemBase *,2,1,detail::liberal_expansion_policy>>::clear((__int64 *)&v24);
    v2 = v29;
  }
  if ( *a1 )
  {
    v14 = (COverlayContext **)a1[1];
    v15 = &v14[*a1];
    while ( v14 != v15 )
    {
      if ( COverlayContext::HasRevokablePlanes(*v14) )
      {
        CComposition::ScheduleCompositionPass((__int64)g_pComposition, 0x1388u, 0x10000u);
        break;
      }
      ++v14;
    }
  }
LABEL_29:
  detail::vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>::~vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>((__int64 *)&v24);
  detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::~vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>((__int64 *)&v28);
  return v3;
}
