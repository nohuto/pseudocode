/*
 * XREFs of ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F540
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004DE38 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057080 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EAF00 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800ED4E8 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EE05C (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x18004F660 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 */

void __fastcall JsonEventReaderCEventInformation::DecodeTei(
        JsonEventReaderCEventInformation *this,
        __int64 a2,
        struct JsonEventReaderBase::FieldInfo *a3)
{
  __int64 v5; // r9
  int v6; // ecx
  __int16 v7; // r8
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  _DWORD *v12; // rax
  int v13; // ecx
  unsigned __int16 v14; // ax
  unsigned __int8 *v15; // rax

  v5 = (a2 - *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)) >> 6;
  if ( (*(_DWORD *)(a2 + 8) & 1) != 0 || (unsigned int)v5 >= *((_DWORD *)this + 22) )
    goto LABEL_17;
  v6 = *(_DWORD *)(a2 + 16);
  v7 = -1;
  if ( (unsigned int)(v6 - 3) <= 5 )
  {
    v8 = v6 - 3;
    if ( !v8 || (v9 = v8 - 1) == 0 )
    {
      if ( *((_DWORD *)this + 15) )
      {
        v15 = (unsigned __int8 *)*((_QWORD *)this + 8);
        if ( v15 )
          v7 = *v15;
      }
      goto LABEL_16;
    }
    v10 = v9 - 1;
    if ( v10 && (v11 = v10 - 1) != 0 )
    {
      if ( (unsigned int)(v11 - 1) > 1 )
        goto LABEL_16;
      if ( *((_DWORD *)this + 15) < 4u )
        goto LABEL_16;
      v12 = (_DWORD *)*((_QWORD *)this + 8);
      if ( !v12 || *v12 > 0xFFFFu )
        goto LABEL_16;
    }
    else
    {
      if ( *((_DWORD *)this + 15) < 2u )
        goto LABEL_16;
      v12 = (_DWORD *)*((_QWORD *)this + 8);
      if ( !v12 )
        goto LABEL_16;
    }
    v7 = *(_WORD *)v12;
  }
LABEL_16:
  *(_WORD *)(*((_QWORD *)this + 10) + 2LL * (unsigned int)v5) = v7;
LABEL_17:
  v13 = *(_DWORD *)(a2 + 8);
  if ( (v13 & 1) != 0 )
    v14 = *(_WORD *)(a2 + 34);
  else
    v14 = *(_WORD *)(a2 + 20);
  JsonEventReaderBase::DecodeTeiImpl(
    this,
    *((_DWORD *)this + 22),
    *((const unsigned __int16 **)this + 10),
    *(const wchar_t **)a2,
    (const void *)a2,
    *(_DWORD *)(a2 + 60),
    *(_WORD *)(a2 + 16),
    v14,
    v13,
    *(_WORD *)(a2 + 58),
    *(_WORD *)(a2 + 56),
    a3);
}
