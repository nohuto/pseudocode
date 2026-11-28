/*
 * XREFs of ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z @ 0x18010A398
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18005B130 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??$ProcessInExclusionList@AEAPEBG@QuietHoursServiceTraceProvider@@SAXAEAPEBG@Z @ 0x18010E1F8 (--$ProcessInExclusionList@AEAPEBG@QuietHoursServiceTraceProvider@@SAXAEAPEBG@Z.c)
 */

char __fastcall QuietHoursService::IsProcessInExclusionList(QuietHoursService *this, const WCHAR *a2)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  int StringOrdinal; // eax
  const unsigned __int16 *v7; // rbp
  _QWORD *v8; // rbx
  _QWORD *v9; // rsi
  _QWORD *v10; // rdx
  _QWORD *v11; // rdx
  const WCHAR *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
    v5 = v4;
    if ( v4 && a2[v5 - 1] == 92 )
      LODWORD(v4) = v4 - 1;
    StringOrdinal = FindStringOrdinal(0x800000u, a2, v4, L"\\", 1, 1);
    if ( StringOrdinal == -1 )
      v7 = (const unsigned __int16 *)&a2[v5];
    else
      v7 = (const unsigned __int16 *)&a2[StringOrdinal + 1];
    v8 = (_QWORD *)*((_QWORD *)this + 52);
    v9 = (_QWORD *)*((_QWORD *)this + 53);
    while ( v8 != v9 )
    {
      v10 = v8;
      if ( v8[3] > 7uLL )
        v10 = (_QWORD *)*v8;
      if ( !(unsigned int)_o__wcsicmp(v7, v10) )
        goto LABEL_19;
      v11 = v8;
      if ( v8[3] > 7uLL )
        v11 = (_QWORD *)*v8;
      if ( !(unsigned int)_o__wcsicmp(a2, v11) )
      {
LABEL_19:
        QuietHoursServiceTraceProvider::ProcessInExclusionList<unsigned short const * &>(&v13);
        return 1;
      }
      v8 += 4;
    }
  }
  return 0;
}
