/*
 * XREFs of ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x18004EDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x18004F660 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 */

char __fastcall JsonEventReaderCEventInformation::DecodeFirstChild(
        JsonEventReaderCEventInformation *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        struct JsonEventReaderBase::FieldInfo *a3)
{
  __int64 v4; // r11
  __int64 v5; // r9
  int v6; // ecx
  __int16 v7; // dx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  _DWORD *v12; // rax
  int v13; // ecx
  unsigned __int16 v14; // ax
  unsigned __int8 *v16; // rax

  v4 = *(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL);
  v5 = *(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + (v4 << 6);
  if ( (*(_DWORD *)(v5 + 8) & 1) != 0 || (unsigned int)v4 >= *((_DWORD *)this + 22) )
    goto LABEL_17;
  v6 = *(_DWORD *)(v5 + 16);
  v7 = -1;
  if ( (unsigned int)(v6 - 3) <= 5 )
  {
    v8 = v6 - 3;
    if ( !v8 || (v9 = v8 - 1) == 0 )
    {
      if ( *((_DWORD *)this + 15) )
      {
        v16 = (unsigned __int8 *)*((_QWORD *)this + 8);
        if ( v16 )
          v7 = *v16;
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
  *(_WORD *)(*((_QWORD *)this + 10) + 2 * v4) = v7;
LABEL_17:
  v13 = *(_DWORD *)(v5 + 8);
  if ( (v13 & 1) != 0 )
    v14 = *(_WORD *)(v5 + 34);
  else
    v14 = *(_WORD *)(v5 + 20);
  JsonEventReaderBase::DecodeTeiImpl(
    this,
    *((_DWORD *)this + 22),
    *((const unsigned __int16 **)this + 10),
    *(const wchar_t **)v5,
    (const void *)v5,
    *(_DWORD *)(v5 + 60),
    *(_WORD *)(v5 + 16),
    v14,
    v13,
    *(_WORD *)(v5 + 58),
    *(_WORD *)(v5 + 56),
    a3);
  return 1;
}
