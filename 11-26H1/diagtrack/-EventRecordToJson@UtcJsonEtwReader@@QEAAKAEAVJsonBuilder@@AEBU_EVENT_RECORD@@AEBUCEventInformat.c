/*
 * XREFs of ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@PEAV?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x18005D82C
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802F9B74 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x18005DE70 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800676AC (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x18013194C (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall UtcJsonEtwReader::EventRecordToJson(
        JsonEventReaderBase *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  int v17; // r15d
  unsigned int v18; // esi
  __int64 v19; // rdx
  const wchar_t *v20; // rax
  __int64 v21; // rsi
  int v22; // r11d
  const wchar_t *v23; // r8
  const wchar_t *v24; // r9
  __int64 v25; // rax
  __int64 v26; // rcx
  __int16 v27; // r8
  char v28; // r8
  unsigned __int64 v29; // r9
  unsigned __int8 v30; // r10
  unsigned __int128 v31; // rax
  int v32; // r14d
  unsigned int i; // esi
  unsigned __int64 v34; // r9
  int v35; // ecx
  __int16 v36; // dx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  _DWORD *v41; // rax
  int v42; // ecx
  unsigned __int16 *v43; // rax
  void (__fastcall **v44)(_QWORD, _QWORD); // r8
  const char *v45; // r9
  __int64 result; // rax
  unsigned __int8 *v47; // rax
  __int64 NewCapacity; // r14
  void *v49; // [rsp+20h] [rbp-D8h]
  _QWORD v50[2]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v51[2]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v52[2]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v53; // [rsp+90h] [rbp-68h] BYREF
  _OWORD v54[2]; // [rsp+A0h] [rbp-58h] BYREF
  unsigned int v55; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    *((_QWORD *)this + 47) = a6;
    *((_QWORD *)this + 48) = a8;
    *((_QWORD *)this + 49) = a7;
    *((_QWORD *)this + 56) = a9;
    *((_QWORD *)this + 58) = a12;
    if ( (((_WORD)qword_180488482 - 2) & 0xFFFD) != 0 )
    {
      if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883D0 + 1, 0LL, 0LL) )
        goto LABEL_64;
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0 + 1, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x70,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          (const char *)a4);
      if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)*(&xmmword_1804883B0 + 1) + 176) )
LABEL_64:
        a10 = 0LL;
    }
    *((_QWORD *)this + 57) = a10;
    *((_QWORD *)this + 54) = a11;
    v17 = a5;
    if ( !a5 )
      v17 = *(unsigned __int16 *)(a3 + 86);
    *((_QWORD *)this + 9) = a4;
    *((_DWORD *)this + 22) = 0;
    v18 = *(_DWORD *)(a4 + 48);
    if ( *((_DWORD *)this + 23) < v18 )
    {
      NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v18, a2);
      *((_QWORD *)this + 10) = JsonInternal::PodVectorBase::Reallocate(
                                 *((void **)this + 10),
                                 2 * NewCapacity,
                                 *((_BYTE *)this + 96));
      *((_DWORD *)this + 23) = NewCapacity;
    }
    *((_DWORD *)this + 22) = v18;
    memset_0(*((void **)this + 10), 255, 2LL * *(unsigned int *)(*((_QWORD *)this + 9) + 48LL));
    v19 = *((_QWORD *)this + 9);
    if ( *(_DWORD *)(v19 + 64) == 1 || (unsigned int)(*(_DWORD *)(v19 + 64) - 2) <= 1 )
      v20 = *(const wchar_t **)(v19 + 16);
    else
      v20 = *(const wchar_t **)(v19 + 8);
    v21 = *(_QWORD *)(a3 + 96);
    v22 = *(_DWORD *)(v19 + 68) >> 4;
    v23 = &Src;
    v24 = &Src;
    if ( v20 )
      v24 = v20;
    v50[0] = v24;
    v25 = -1LL;
    v26 = -1LL;
    do
      ++v26;
    while ( v24[v26] );
    v50[1] = v26;
    if ( *(_QWORD *)v19 )
      v23 = *(const wchar_t **)v19;
    v51[0] = v23;
    do
      ++v25;
    while ( v23[v25] );
    v51[1] = v25;
    v27 = *(_WORD *)(a3 + 4);
    if ( (v27 & 0x20) != 0 )
      v28 = 4;
    else
      v28 = ((unsigned __int8)v27 >> 3) & 8;
    v29 = *(_QWORD *)(a3 + 16);
    if ( *((_BYTE *)this + 32) )
    {
      v30 = *((_BYTE *)this + 32);
      v31 = v29 * (unsigned __int128)*((unsigned __int64 *)this + 3);
      if ( v30 < 0x40u )
        v29 = ((unsigned __int64)v31 >> v30) | (*((_QWORD *)&v31 + 1) << (64 - v30));
      else
        v29 = *((_QWORD *)&v31 + 1) >> (v30 - 64);
    }
    *((_BYTE *)this + 34) = v28;
    *((_DWORD *)this + 9) = 0;
    *((_QWORD *)this + 5) = a2;
    *((_QWORD *)this + 6) = v29 + *((_QWORD *)this + 2);
    *((_DWORD *)this + 14) = 0;
    *((_DWORD *)this + 15) = v17;
    *((_QWORD *)this + 8) = v21;
    (*(void (__fastcall **)(JsonEventReaderBase *, __int128 *, __int64, _QWORD *, _QWORD *, int))(*(_QWORD *)this + 16LL))(
      this,
      &v53,
      a3,
      v51,
      v50,
      v22);
    if ( !*((_DWORD *)this + 14) && !*((_BYTE *)this + 34) )
    {
      *((_DWORD *)this + 14) = 50;
      v52[0] = L"event";
      v52[1] = 5LL;
      LODWORD(v49) = *(unsigned __int16 *)(a3 + 4);
      (*(void (**)(JsonEventReaderBase *, __int128 *, _QWORD *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
        this,
        &v53,
        v52,
        L"[ERROR:EventHeader.Flags=%x]",
        v49);
    }
    v54[0] = v53;
    v54[1] = 0LL;
    v32 = *(_DWORD *)(*((_QWORD *)this + 9) + 52LL);
    for ( i = 0; ; ++i )
    {
      if ( i == v32 || *((_DWORD *)this + 14) )
      {
        (*(void (__fastcall **)(JsonEventReaderBase *, __int64))(*(_QWORD *)this + 24LL))(this, a3);
        return *((unsigned int *)this + 14);
      }
      v34 = *(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)i << 6);
      if ( (*(_DWORD *)(v34 + 8) & 1) == 0 && i < *((_DWORD *)this + 22) )
        break;
LABEL_42:
      v42 = *(_DWORD *)(v34 + 8);
      v43 = (unsigned __int16 *)(v34 + 34);
      if ( (v42 & 1) == 0 )
        v43 = (unsigned __int16 *)(v34 + 20);
      JsonEventReaderBase::DecodeTeiImpl(
        this,
        *((_DWORD *)this + 22),
        *((const unsigned __int16 **)this + 10),
        *(const wchar_t **)v34,
        (const void *)v34,
        *(_DWORD *)(v34 + 60),
        *(_WORD *)(v34 + 16),
        *v43,
        v42,
        *(_WORD *)(v34 + 58),
        *(_WORD *)(v34 + 56),
        (struct JsonEventReaderBase::FieldInfo *)v54);
      if ( !*((_DWORD *)this + 14) )
      {
        v44 = *(void (__fastcall ***)(_QWORD, _QWORD))this;
        if ( ((v55 >> 28) & 2) != 0 )
        {
          ((void (__fastcall **)(JsonEventReaderBase *, _OWORD *))v44)[4](this, v54);
        }
        else if ( (v55 & 0x10000000) != 0 )
        {
          ((void (__fastcall **)(JsonEventReaderBase *, _OWORD *))v44)[5](this, v54);
        }
        else
        {
          ((void (__fastcall **)(JsonEventReaderBase *, _OWORD *))v44)[6](this, v54);
        }
      }
    }
    v35 = *(_DWORD *)(v34 + 16);
    v36 = -1;
    if ( (unsigned int)(v35 - 3) <= 5 )
    {
      v37 = v35 - 3;
      if ( !v37 || (v38 = v37 - 1) == 0 )
      {
        if ( *((_DWORD *)this + 15) )
        {
          v47 = (unsigned __int8 *)*((_QWORD *)this + 8);
          if ( v47 )
            v36 = *v47;
        }
        goto LABEL_41;
      }
      v39 = v38 - 1;
      if ( v39 && (v40 = v39 - 1) != 0 )
      {
        if ( (unsigned int)(v40 - 1) > 1 )
          goto LABEL_41;
        if ( *((_DWORD *)this + 15) < 4u )
          goto LABEL_41;
        v41 = (_DWORD *)*((_QWORD *)this + 8);
        if ( !v41 )
          goto LABEL_41;
        if ( *v41 > 0xFFFFu )
        {
          v36 = -1;
          goto LABEL_41;
        }
      }
      else
      {
        if ( *((_DWORD *)this + 15) < 2u )
          goto LABEL_41;
        v41 = (_DWORD *)*((_QWORD *)this + 8);
        if ( !v41 )
          goto LABEL_41;
      }
      v36 = *(_WORD *)v41;
    }
LABEL_41:
    *(_WORD *)(*((_QWORD *)this + 10) + 2LL * i) = v36;
    goto LABEL_42;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
                           v45);
  }
  return result;
}
