/*
 * XREFs of ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026B5C
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005FAB0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x180013D20 (-StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x180026D1C (-GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?_from_integral@UserIdentityType@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180026E64 (-_from_integral@UserIdentityType@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x180026FE0 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18005E45C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::DeserializeUserIds(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int *v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  JsonBuilder *v7; // rcx
  JsonBuilder *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r14
  wil::details::in1diag3 *v11; // r11
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // ebx
  __int64 *MsaIdentityProperty; // rax
  unsigned int v17; // ebx
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  unsigned int v20; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h]
  _QWORD *v23; // [rsp+38h] [rbp-38h] BYREF
  int v24; // [rsp+40h] [rbp-30h]
  _QWORD v25[2]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v26[8]; // [rsp+58h] [rbp-18h] BYREF
  std::_Ref_count_base *v27; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  unsigned int v29; // [rsp+A8h] [rbp+38h] BYREF

  v4 = (unsigned int *)_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475010, 0LL, 0LL);
  if ( v4 )
  {
    v25[0] = L"uids";
    v25[1] = 4LL;
    JsonBuilder::find<>(a2, &v21, a3, v25);
    LOBYTE(v4) = v22;
    if ( (_DWORD)v22 )
    {
      v5 = (unsigned int)v22;
      if ( *(_BYTE *)(*v21 + 4LL * (unsigned int)v22 + 7) != 0xFE )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7F1,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8007000DLL,
          v20);
      JsonBuilder::cbegin(v21, &v23, &v21);
      v6 = 0;
      LOBYTE(v4) = JsonBuilder::CanIterateOver(v7, (const struct JsonConstIterator *)&v21);
      if ( (_BYTE)v4 )
      {
        LODWORD(v4) = JsonBuilder::NextIndex(v8, *(_DWORD *)(*(_QWORD *)v8 + 4 * v5 + 8));
        v6 = (int)v4;
      }
      LODWORD(v9) = v24;
      while ( (_DWORD)v9 != v6 )
      {
        v10 = (unsigned int)v9;
        v29 = 0;
        if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(*v23 + 4LL * (unsigned int)v9, &v29) )
          wil::details::in1diag3::Throw_Hr(
            v11,
            (void *)0x7F7,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            (const char *)0x8007000DLL,
            v20);
        Microsoft::Diagnostics::UserIdentityType::_from_integral(&v20, v29);
        v15 = v20;
        if ( v20 == 4 )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475010, 0LL, 0LL) )
          {
            v17 = *((_DWORD *)a1 + 108);
            TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v12,
                                v13,
                                v14);
            Microsoft::Diagnostics::IAsimovEvent::StampWithXToken(
              a1,
              (struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 520),
              v17);
          }
        }
        else
        {
          MsaIdentityProperty = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(a1, v26, v20);
          std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
            (_QWORD *)a1 + 2 * v15 + 55,
            MsaIdentityProperty);
          if ( v27 )
            std::_Ref_count_base::_Decref(v27);
        }
        v4 = (unsigned int *)(*v23 + 4 * v10);
        do
        {
          v9 = *v4;
          v4 = (unsigned int *)(*v23 + 4 * v9);
        }
        while ( *((_BYTE *)v4 + 7) == 0xFD );
        v24 = v9;
      }
    }
  }
  return (char)v4;
}
