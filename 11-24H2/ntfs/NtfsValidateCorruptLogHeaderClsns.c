/*
 * XREFs of NtfsValidateCorruptLogHeaderClsns @ 0x1402241B8
 * Callers:
 *     NtfsStartCorruptLog @ 0x140223A64 (NtfsStartCorruptLog.c)
 * Callees:
 *     NtfsValidateClsn @ 0x140224334 (NtfsValidateClsn.c)
 */

bool __fastcall NtfsValidateCorruptLogHeaderClsns(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  int v7; // r9d
  __int64 v8; // r11
  __int64 v10; // rcx
  __int16 v11; // ax
  int v12; // r9d
  __int64 v13; // r11
  _WORD *v14; // r11
  __int16 v15; // cx
  __int16 v16; // dx
  __int16 v17; // cx
  __int16 v18; // ax
  __int16 v19; // ax

  if ( !(unsigned __int8)NtfsValidateClsn(*(_QWORD *)(a1 + 24), a2, a3, a4, a5) )
    return 0;
  v10 = *(_QWORD *)(v8 + 8);
  if ( (v10 & 0xFFFFFFFFFFFFLL) != 0
    || (*(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFLL) != 0
    || (v11 = *(_WORD *)(v8 + 14), v11 != *(_WORD *)(v8 + 22))
    || v11 != *(_WORD *)(v8 + 30) )
  {
    if ( !(unsigned __int8)NtfsValidateClsn(v10, a2, a3, v7, a5)
      || !(unsigned __int8)NtfsValidateClsn(*(_QWORD *)(v13 + 16), a2, a3, v12, a5) )
    {
      return 0;
    }
    v15 = v14[7];
    v16 = v14[11];
    if ( v15 != v16 )
    {
      v17 = v15 + 1;
      goto LABEL_11;
    }
    v19 = v14[15];
    if ( v15 != v19 )
    {
      v17 = v15 + 1;
      if ( v19 != v17 )
      {
LABEL_11:
        v18 = v14[15];
        if ( v18 == v17 )
          return v16 == v18;
        return 0;
      }
    }
  }
  return 1;
}
