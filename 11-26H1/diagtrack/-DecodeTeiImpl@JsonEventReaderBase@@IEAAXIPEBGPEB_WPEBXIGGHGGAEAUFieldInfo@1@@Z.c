/*
 * XREFs of ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x18005DE70
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005C500 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x18005D530 (-DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEA.c)
 *     ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005D6F0 (-DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@PEAV?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x18005D82C (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005DD40 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::DecodeTeiImpl(
        JsonEventReaderBase *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        const wchar_t *a4,
        const void *a5,
        unsigned int a6,
        unsigned __int16 a7,
        unsigned __int16 a8,
        char a9,
        unsigned __int16 a10,
        unsigned __int16 a11,
        struct JsonEventReaderBase::FieldInfo *a12)
{
  int v12; // r10d
  unsigned __int16 v13; // si
  unsigned __int16 v14; // bx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  const wchar_t *v20; // [rsp+40h] [rbp-28h] BYREF
  __int64 v21; // [rsp+48h] [rbp-20h]

  v12 = 0;
  v13 = 0;
  v14 = 0;
  if ( (a9 & 1) != 0 )
  {
    v12 = 1;
  }
  else if ( (a9 & 2) != 0 )
  {
    if ( a10 >= a2 )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = &Src;
      v19 = -1LL;
      v20 = a4;
      do
        ++v19;
      while ( a4[v19] );
      v21 = v19;
      (*(void (**)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, const wchar_t **, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
        this,
        a12,
        &v20,
        L"[ERROR:Property.LengthIndex=%u (max=%u)]",
        a10,
        a2);
      return;
    }
    v13 = a3[a10];
    v12 = 4;
    if ( v13 == 0xFFFF )
    {
      *((_DWORD *)this + 14) = 13;
      if ( !a4 )
        a4 = &Src;
      v16 = -1LL;
      v20 = a4;
      do
        ++v16;
      while ( a4[v16] );
      v21 = v16;
      (*(void (**)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, const wchar_t **, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
        this,
        a12,
        &v20,
        L"[ERROR:Property.LengthValue=%u]",
        0xFFFF);
      return;
    }
  }
  else
  {
    if ( a10 || (a9 & 0x10) != 0 )
    {
      v13 = a10;
    }
    else
    {
      if ( a8 != 24 || a7 != 14 )
        goto LABEL_3;
      v13 = 16;
    }
    v12 = 4;
  }
LABEL_3:
  if ( (a9 & 4) == 0 )
  {
    if ( a11 != 1 || (a9 & 0x20) != 0 )
    {
      v12 |= 2u;
      v14 = a11;
    }
    goto LABEL_6;
  }
  if ( a11 >= a2 )
  {
    *((_DWORD *)this + 14) = 13;
    if ( !a4 )
      a4 = &Src;
    v17 = -1LL;
    v20 = a4;
    do
      ++v17;
    while ( a4[v17] );
    v21 = v17;
    (*(void (**)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, const wchar_t **, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
      this,
      a12,
      &v20,
      L"[ERROR:Property.CountIndex=%u (max=%u)]",
      a11,
      a2);
  }
  else
  {
    v14 = a3[a11];
    v12 |= 2u;
    if ( v14 != 0xFFFF )
    {
LABEL_6:
      if ( !a4 )
        a4 = &Src;
      v15 = -1LL;
      do
        ++v15;
      while ( a4[v15] );
      *((_QWORD *)a12 + 2) = a4;
      *((_QWORD *)a12 + 3) = v15;
      *((_QWORD *)a12 + 4) = a5;
      *((_WORD *)a12 + 22) = a7;
      *((_WORD *)a12 + 23) = a8;
      *((_DWORD *)a12 + 10) = (v12 << 28) | a6 & 0xFFFFFFF;
      *((_WORD *)a12 + 24) = v14;
      *((_WORD *)a12 + 25) = v13;
      return;
    }
    *((_DWORD *)this + 14) = 13;
    if ( !a4 )
      a4 = &Src;
    v18 = -1LL;
    v20 = a4;
    do
      ++v18;
    while ( a4[v18] );
    v21 = v18;
    (*(void (**)(JsonEventReaderBase *, struct JsonEventReaderBase::FieldInfo *, const wchar_t **, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
      this,
      a12,
      &v20,
      L"[ERROR:Property.CountValue=%u]",
      0xFFFF);
  }
}
