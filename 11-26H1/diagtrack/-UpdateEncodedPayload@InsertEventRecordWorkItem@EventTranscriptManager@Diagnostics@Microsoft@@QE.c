/*
 * XREFs of ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180104ED8
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18003279C (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180046EB8 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$_Traits_find_ch@U?$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z @ 0x180047520 (--$_Traits_find_ch@U-$char_traits@D@std@@@std@@YA_KQEBD_K1D@Z.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180047570 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Take_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXAEAV12@@Z @ 0x180047608 (-_Take_contents@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x18010527C (--$_Traits_find@U-$char_traits@D@std@@@std@@YA_KQEBD_K101@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1801052E0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x18011AF08 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18011B458 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18014C970 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload(
        _QWORD *a1,
        __int128 *a2)
{
  __int64 result; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  void *v7; // rax
  __int64 v8; // rax
  __int64 *v9; // rbx
  __int128 *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  const char *v13; // r9
  unsigned __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rsi
  _BYTE *v18; // rax
  unsigned __int64 v19; // rsi
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  __int128 v22; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v23; // [rsp+50h] [rbp-D8h] BYREF
  int v24[2]; // [rsp+60h] [rbp-C8h]
  unsigned __int64 v25; // [rsp+68h] [rbp-C0h]
  _QWORD v26[3]; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v27; // [rsp+88h] [rbp-A0h]
  _QWORD v28[4]; // [rsp+90h] [rbp-98h] BYREF
  _QWORD v29[4]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD v30[4]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  if ( *((_QWORD *)a2 + 1) )
  {
    try
    {
      v5 = a1 + 56;
      v6 = v5;
      if ( v5[3] > 7uLL )
        v6 = (_QWORD *)*v5;
      *(_QWORD *)&v22 = v6;
      *((_QWORD *)&v22 + 1) = v5[2];
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v28, (__int64)&v22);
      v7 = (void *)std::operator+<char>(v30);
      v8 = std::string::append(v7);
      v23 = 0LL;
      *(_QWORD *)v24 = 0LL;
      v25 = 0LL;
      std::string::_Take_contents(&v23, v8);
      std::string::_Tidy_deallocate(v30);
      v9 = a1 + 6;
      v10 = &v23;
      if ( v25 > 0xF )
        LODWORD(v10) = v23;
      LODWORD(v11) = (_DWORD)a1 + 48;
      if ( a1[9] > 0xFuLL )
        v11 = *v9;
      v12 = std::_Traits_find<std::char_traits<char>>(v11, a1[8], 0, (_DWORD)v10, *(__int64 *)v24);
      if ( ((v12 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        v14 = *(_QWORD *)v24 + v12;
        v15 = (__int64)(a1 + 6);
        if ( a1[9] > 0xFuLL )
          v15 = *v9;
        v16 = std::_Traits_find_ch<std::char_traits<char>>(v15, a1[8], v14, 34);
        v17 = v16;
        if ( v16 == -1 || v16 == a1[8] - 1LL )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x174,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
            (const char *)0x80070057LL);
          std::string::_Tidy_deallocate(&v23);
          std::string::_Tidy_deallocate(v28);
          result = 2147942487LL;
        }
        else
        {
          v22 = *a2;
          Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v26, (__int64)&v22);
          v18 = v26;
          if ( v27 > 0xF )
            v18 = (_BYTE *)v26[0];
          if ( *v18 == 123 )
          {
            v21 = v26;
            if ( v27 > 0xF )
              v21 = (_QWORD *)v26[0];
            if ( *((_BYTE *)v21 + v26[2] - 1) == 125 )
            {
              --v14;
              ++v17;
            }
          }
          std::string::substr(a1 + 6, (__int64)v29, v17, 0xFFFFFFFFFFFFFFFFuLL);
          v19 = a1[8];
          if ( v14 > v19 )
          {
            std::string::append(a1 + 6, v14 - v19, 0);
          }
          else
          {
            a1[8] = v14;
            v20 = a1 + 6;
            if ( a1[9] > 0xFuLL )
              v20 = (_QWORD *)*v9;
            *((_BYTE *)v20 + v14) = 0;
          }
          std::string::reserve(a1 + 6);
          std::string::append(a1 + 6, v26);
          std::string::append(a1 + 6, v29);
          std::string::_Tidy_deallocate(v29);
          std::string::_Tidy_deallocate(v26);
          std::string::_Tidy_deallocate(&v23);
          std::string::_Tidy_deallocate(v28);
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x170,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
          (const char *)0x80070057LL);
        std::string::_Tidy_deallocate(&v23);
        std::string::_Tidy_deallocate(v28);
        result = 2147942487LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x188,
                             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
                             v13);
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
  return result;
}
