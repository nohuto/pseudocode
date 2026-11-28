/*
 * XREFs of ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180140BD8
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x180074C28 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Eos@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAX_K@Z @ 0x180027DD0 (-_Eos@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAX_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028890 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800293C8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x1800808FC (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180080E98 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800E938C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x180113B14 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KD_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x180140F50 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ @ 0x180177140 (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150 (-_Deallocate_for_capacity@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXAEAV-$.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1801974BC (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload(
        __int64 a1,
        __int128 *a2)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  _BYTE *v14; // rax
  unsigned __int64 v15; // rsi
  _QWORD *v16; // rcx
  __int128 v17; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B8h]
  _QWORD v20[4]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v21[2]; // [rsp+80h] [rbp-88h] BYREF
  __m128i si128; // [rsp+90h] [rbp-78h]
  _QWORD v23[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-58h]
  _QWORD v25[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( *((_QWORD *)a2 + 1) )
  {
    v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 448);
    v7 = *(_QWORD *)(v6 + 16);
    *(_QWORD *)&v17 = v5;
    *((_QWORD *)&v17 + 1) = v7;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v20, (__int64)&v17);
    v8 = (_QWORD *)std::operator+<char>(v21);
    v9 = std::string::append(v8, "\":\"", 3uLL);
    v18 = 0LL;
    v19 = 0uLL;
    v18 = *(_OWORD *)v9;
    v19 = *(_OWORD *)(v9 + 16);
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 15LL;
    *(_BYTE *)v9 = 0;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v21) )
      std::string::_Deallocate_for_capacity(v21, v21[0], si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v21[0]) = 0;
    v10 = std::string::find(a1 + 48, &v18, 0LL);
    if ( ((v10 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v11 = v19 + v10;
      v12 = std::string::find((_QWORD *)(a1 + 48), 34, v19 + v10);
      v13 = v12;
      if ( v12 == -1 || v12 == *(_QWORD *)(a1 + 64) - 1LL )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x174,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
          (const char *)0x80070057LL);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v18);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
        return 2147942487LL;
      }
      else
      {
        v17 = *a2;
        Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v23, (__int64)&v17);
        v14 = (_BYTE *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v23);
        if ( *v14 == 123 && v14[v24 - 1] == 125 )
        {
          --v11;
          ++v13;
        }
        std::string::substr((_QWORD *)(a1 + 48), (__int64)v25, v13, 0xFFFFFFFFFFFFFFFFuLL);
        v15 = *(_QWORD *)(a1 + 64) + v11 + v24 - v13;
        v16 = (_QWORD *)(a1 + 48);
        if ( v11 > *(_QWORD *)(a1 + 64) )
          std::string::append(v16, v11 - *(_QWORD *)(a1 + 64), 0);
        else
          std::string::_Eos(v16, v11);
        std::string::reserve((_QWORD *)(a1 + 48), v15);
        std::string::append((_QWORD *)(a1 + 48), (__int64)v23);
        std::string::append((_QWORD *)(a1 + 48), (__int64)v25);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v23);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(&v18);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v20);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x170,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
        (const char *)0x80070057LL);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(&v18) )
        std::string::_Deallocate_for_capacity(&v18, v18, *((_QWORD *)&v19 + 1));
      *(_QWORD *)&v19 = 0LL;
      *((_QWORD *)&v19 + 1) = 15LL;
      LOBYTE(v18) = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(v20) )
        std::string::_Deallocate_for_capacity(v20, v20[0], v20[3]);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
