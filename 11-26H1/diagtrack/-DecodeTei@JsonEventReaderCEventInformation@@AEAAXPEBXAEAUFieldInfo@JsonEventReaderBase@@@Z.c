/*
 * XREFs of ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005DD40
 * Callers:
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005A104 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005C500 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180063F10 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180065330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012BA38 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x18005DE70 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 */

void __fastcall JsonEventReaderCEventInformation::DecodeTei(
        JsonEventReaderCEventInformation *this,
        char *a2,
        struct JsonEventReaderBase::FieldInfo *a3)
{
  __int64 v5; // r11
  int v6; // ecx
  __int16 v7; // dx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  _DWORD *v12; // rax
  unsigned __int8 *v13; // rax

  v5 = (__int64)&a2[-*(_QWORD *)(*((_QWORD *)this + 9) + 56LL)] >> 6;
  if ( (*((_DWORD *)a2 + 2) & 1) == 0 && (unsigned int)v5 < *((_DWORD *)this + 22) )
  {
    v6 = *((_DWORD *)a2 + 4);
    v7 = -1;
    if ( (unsigned int)(v6 - 3) <= 5 )
    {
      v8 = v6 - 3;
      if ( !v8 || (v9 = v8 - 1) == 0 )
      {
        if ( *((_DWORD *)this + 15) )
        {
          v13 = (unsigned __int8 *)*((_QWORD *)this + 8);
          if ( v13 )
            v7 = *v13;
        }
        goto LABEL_13;
      }
      v10 = v9 - 1;
      if ( v10 && (v11 = v10 - 1) != 0 )
      {
        if ( (unsigned int)(v11 - 1) > 1 )
          goto LABEL_13;
        if ( *((_DWORD *)this + 15) < 4u )
          goto LABEL_13;
        v12 = (_DWORD *)*((_QWORD *)this + 8);
        if ( !v12 || *v12 > 0xFFFFu )
          goto LABEL_13;
      }
      else
      {
        if ( *((_DWORD *)this + 15) < 2u )
          goto LABEL_13;
        v12 = (_DWORD *)*((_QWORD *)this + 8);
        if ( !v12 )
          goto LABEL_13;
      }
      v7 = *(_WORD *)v12;
    }
LABEL_13:
    *(_WORD *)(*((_QWORD *)this + 10) + 2LL * (unsigned int)v5) = v7;
  }
  JsonEventReaderBase::DecodeTeiImpl(
    this,
    *((_DWORD *)this + 22),
    *((const unsigned __int16 **)this + 10),
    *(const wchar_t **)a2,
    a2,
    *((_DWORD *)a2 + 15),
    *((_WORD *)a2 + 8),
    *(_WORD *)&a2[((*((_DWORD *)a2 + 2) & 1) != 0 ? 0xE : 0) + 20],
    *((_DWORD *)a2 + 2),
    *((_WORD *)a2 + 29),
    *((_WORD *)a2 + 28),
    a3);
}
