/*
 * XREFs of ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800D9250
 * Callers:
 *     ?ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerInst@23@@Z @ 0x1800D915C (-ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerI.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015E3C4 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
        Microsoft::Diagnostics::ForwarderMap *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 *v9; // rdi
  __int64 v10; // r10
  unsigned __int64 v11; // rsi
  _QWORD *v12; // rdx
  char *v13; // r9
  char *v14; // r10
  unsigned __int64 v15; // rax
  signed __int64 v16; // r10
  unsigned __int16 v17; // cx
  __int64 v18; // r8
  char *v19; // rdx
  char *v20; // r8
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // rax
  signed __int64 v23; // r8
  unsigned __int16 v24; // cx
  __int64 v25; // rcx
  __int64 v27; // rax
  __int64 v28; // rdi
  std::_Ref_count_base *v29; // rcx
  __int64 v30; // rcx
  _QWORD v31[2]; // [rsp+38h] [rbp-40h] BYREF
  __m128i si128; // [rsp+48h] [rbp-30h]

  v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 80LL))(v4, v31);
  v6 = *(_QWORD **)this;
  v7 = v5;
  v8 = *(_QWORD *)(*(_QWORD *)this + 8LL);
  v9 = (unsigned __int64 *)(v5 + 16);
  while ( !*(_BYTE *)(v8 + 25) )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v7);
    v11 = *(_QWORD *)(v10 + 16);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v10) )
      v14 = *(char **)v14;
    v15 = *v9;
    if ( *v9 >= v11 )
      v15 = v11;
    v16 = v14 - v13;
    while ( 1 )
    {
      if ( !v15 )
      {
        if ( v11 >= *v9 )
          goto LABEL_12;
        goto LABEL_14;
      }
      v17 = *(_WORD *)&v13[v16];
      if ( v17 != *(_WORD *)v13 )
        break;
      --v15;
      v13 += 2;
    }
    if ( (v17 < *(_WORD *)v13 ? -1 : 1) >= 0 )
    {
LABEL_12:
      v6 = v12;
      v8 = *v12;
      continue;
    }
LABEL_14:
    v8 = v12[2];
  }
  if ( *((_BYTE *)v6 + 25) )
  {
LABEL_25:
    v6 = *(_QWORD **)this;
  }
  else
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v6 + 4);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v18) )
      v20 = *(char **)v20;
    v22 = v21;
    if ( v21 >= *v9 )
      v22 = *v9;
    v23 = v20 - v19;
    while ( v22 )
    {
      v24 = *(_WORD *)&v19[v23];
      if ( v24 != *(_WORD *)v19 )
      {
        if ( (v24 < *(_WORD *)v19 ? -1 : 1) >= 0 )
          goto LABEL_26;
        goto LABEL_25;
      }
      --v22;
      v19 += 2;
    }
    if ( *v9 < v21 )
      goto LABEL_25;
  }
LABEL_26:
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v31) )
    std::wstring::_Deallocate_for_capacity(v25, v31[0], si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v31[0]) = 0;
  if ( v6 == *(_QWORD **)this )
    return 0;
  v27 = v6[9];
  v28 = v6[8];
  if ( v27 )
    _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
  v29 = (std::_Ref_count_base *)v6[9];
  if ( v29 )
    std::_Ref_count_base::_Decref(v29);
  if ( *(_QWORD *)(v28 + 64)
    && ((v30 = *((_QWORD *)a2 + 126), (v30 & *(_QWORD *)(v28 + 64)) == 0)
     || (v30 & *(_QWORD *)(v28 + 72)) != *(_QWORD *)(v28 + 72)) )
  {
    return 0;
  }
  else
  {
    return *((_BYTE *)a2 + 1016) <= *(_BYTE *)(v28 + 80);
  }
}
