/*
 * XREFs of ?AddControlGroupConfigSummaryToSynthetic@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@@Z @ 0x18004CFE8
 * Callers:
 *     ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x180099D68 (-RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AVForwarderM.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015F004 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18004B9D4 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E48C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::AddControlGroupConfigSummaryToSynthetic(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  void *v11; // rax
  void *v12; // rax
  void *v13; // rax
  void *v14; // rax
  __int64 **v15; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int128 v18; // [rsp+38h] [rbp-D0h]
  __int128 v19; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+68h] [rbp-A0h]
  char *v22; // [rsp+78h] [rbp-90h]
  char v23; // [rsp+80h] [rbp-88h]
  __m128i v24[3]; // [rsp+88h] [rbp-80h] BYREF
  __int128 Src; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-38h]
  __int64 v27; // [rsp+D8h] [rbp-30h]
  int v28; // [rsp+E0h] [rbp-28h]
  __int64 v29; // [rsp+E8h] [rbp-20h]
  _QWORD v30[4]; // [rsp+F0h] [rbp-18h] BYREF

  *(_QWORD *)&v18 = L"ControlGroupSummary";
  *((_QWORD *)&v18 + 1) = 19LL;
  v20 = v18;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
    (_DWORD)a2,
    (unsigned int)v24,
    (_DWORD)a2 + 1128,
    (unsigned int)&v20,
    1);
  v4 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480);
  v22 = (char *)this + 1480;
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1480));
  v23 = 1;
  v5 = (__int64 *)**((_QWORD **)this + 197);
  while ( !*((_BYTE *)v5 + 25) )
  {
    Src = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&Src, &LocaleName, 0LL);
    v28 = 0x200000;
    v29 = 0LL;
    *(_QWORD *)&v18 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)(v5 + 8));
    *((_QWORD *)&v18 + 1) = v5[10];
    v19 = v18;
    v6 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v30, &v19);
    v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6);
    v9 = *(_QWORD *)(v8 + 16);
    *(_QWORD *)&v21 = v7;
    *((_QWORD *)&v21 + 1) = v9;
    v19 = v21;
    Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v30) )
      std::wstring::_Deallocate_for_capacity(v10, v30[0], v30[3]);
    v11 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (void *)L":");
    Microsoft::Diagnostics::WideStringStream::operator<<(v11);
    v12 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L",");
    Microsoft::Diagnostics::WideStringStream::operator<<(v12);
    v13 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L",");
    Microsoft::Diagnostics::WideStringStream::operator<<(v13);
    v14 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, L",");
    Microsoft::Diagnostics::WideStringStream::operator<<(v14);
    *(_QWORD *)&v20 = &LocaleName;
    *((_QWORD *)&v20 + 1) = 0LL;
    v19 = (unsigned __int64)&LocaleName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(a2, v24, &v19, &Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    v15 = (__int64 **)v5[2];
    if ( *((_BYTE *)v15 + 25) )
    {
      for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v5 = i;
      v5 = i;
    }
    else
    {
      v5 = (__int64 *)v5[2];
      for ( j = *v15; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v5 = j;
    }
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(a2, v24);
  _Mtx_unlock(v4);
}
