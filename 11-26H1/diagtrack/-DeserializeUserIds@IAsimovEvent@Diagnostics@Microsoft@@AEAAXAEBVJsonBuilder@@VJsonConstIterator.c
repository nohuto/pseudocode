/*
 * XREFs of ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FC828
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801AFAC0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x180073400 (-GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18009F5B4 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?_from_value_loop@UserIdentityType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800FCA88 (-_from_value_loop@UserIdentityType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_K@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x180189C40 (-StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::DeserializeUserIds(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        __int64 *a2,
        __int64 a3)
{
  JsonBuilder *v4; // rcx
  __int64 v5; // r11
  int Index; // esi
  const wchar_t *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r15
  wil::details::in1diag3 *v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __m128i v15; // xmm1
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  __int64 *MsaIdentityProperty; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  std::_Ref_count_base *v22; // rcx
  unsigned int *i; // rax
  __int64 v24; // rax
  unsigned int v25; // ebx
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  const wchar_t *v27; // [rsp+20h] [rbp-60h] BYREF
  __int64 v28; // [rsp+28h] [rbp-58h]
  _QWORD *v29; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v30; // [rsp+38h] [rbp-48h]
  __int64 v31; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v32; // [rsp+48h] [rbp-38h]
  char v33[16]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE pExceptionObject[32]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned int v36; // [rsp+C8h] [rbp+48h] BYREF

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488320, 0LL, 0LL) )
  {
    v27 = L"uids";
    v28 = 4LL;
    JsonBuilder::find<>(a2, (__int64)&v29, a3, (__int64)&v27);
    if ( v30 )
    {
      if ( *(_BYTE *)(*v29 + 4LL * v30 + 7) != 0xFE )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7FC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8007000DLL,
          (int)v27);
      JsonBuilder::cbegin(v29, &v27, &v29);
      Index = 0;
      if ( *((_DWORD *)v4 + 2) && *(_BYTE *)(*(_QWORD *)v4 + 4 * v5 + 7) >= 0xFEu )
        Index = JsonBuilder::NextIndex(v4, *(_DWORD *)(*(_QWORD *)v4 + 4 * v5 + 8));
      v7 = v27;
      LODWORD(v8) = v28;
      while ( (_DWORD)v8 != Index )
      {
        v9 = *(_QWORD *)v7;
        v10 = (unsigned int)v8;
        v36 = 0;
        if ( !ConvertToJsonUInt_unsigned_long_(v9 + 4LL * (unsigned int)v8, &v36) )
          wil::details::in1diag3::Throw_Hr(
            v11,
            (void *)0x802,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            (const char *)0x8007000DLL,
            (int)v27);
        v15 = *(__m128i *)Microsoft::Diagnostics::UserIdentityType::_from_value_loop(v33, v36, 0LL);
        if ( (unsigned __int8)_mm_cvtsi128_si32(v15) )
        {
          LOBYTE(v27) = 1;
          HIDWORD(v27) = dword_1803C10B0[_mm_srli_si128(v15, 8).m128i_u64[0]];
          v16 = (unsigned __int64)v27;
        }
        else
        {
          LOBYTE(v29) = 0;
          HIDWORD(v29) = 0;
          v16 = (unsigned int)v29;
        }
        if ( !(_BYTE)v16 )
        {
          std::runtime_error::runtime_error(
            (std::runtime_error *)pExceptionObject,
            "UserIdentityType::_from_integral: invalid argument");
          throw (std::runtime_error *)pExceptionObject;
        }
        v17 = HIDWORD(v16);
        if ( (_DWORD)v17 == 4 )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488320, 0LL, 0LL) )
          {
            v25 = *((_DWORD *)a1 + 108);
            TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v12,
                                v13,
                                v14);
            Microsoft::Diagnostics::IAsimovEvent::StampWithXToken(
              a1,
              (struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 760),
              v25);
          }
        }
        else
        {
          MsaIdentityProperty = Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(
                                  (__int64)a1,
                                  &v31,
                                  v17,
                                  v14);
          v19 = 2 * v17;
          v20 = *MsaIdentityProperty;
          v21 = MsaIdentityProperty[1];
          *MsaIdentityProperty = 0LL;
          MsaIdentityProperty[1] = 0LL;
          *((_QWORD *)a1 + v19 + 55) = v20;
          v22 = (std::_Ref_count_base *)*((_QWORD *)a1 + 2 * v17 + 56);
          *((_QWORD *)a1 + v19 + 56) = v21;
          if ( v22 )
            std::_Ref_count_base::_Decref(v22);
          if ( v32 )
            std::_Ref_count_base::_Decref(v32);
        }
        v8 = *(unsigned int *)(*(_QWORD *)v7 + 4 * v10);
        for ( i = (unsigned int *)(*(_QWORD *)v7 + 4 * v8);
              *((_BYTE *)i + 7) == 0xFD;
              i = (unsigned int *)(*(_QWORD *)v7 + 4 * v24) )
        {
          v24 = *i;
          LODWORD(v8) = v24;
        }
      }
    }
  }
}
