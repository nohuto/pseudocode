/*
 * XREFs of ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callees:
 *     ??$ProcessInExclusionList@AEAPEBG@QuietHoursServiceTraceProvider@@SAXAEAPEBG@Z
 */

char __fastcall QuietHoursService::IsProcessInExclusionList(QuietHoursService *this, const unsigned __int16 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  int StringOrdinal; // eax
  const unsigned __int16 *v7; // rbp
  __int64 *v8; // rbx
  __int64 *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rdx
  const WCHAR *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  if ( a2 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a2[v4] );
    v5 = v4;
    if ( v4 && a2[v5 - 1] == 92 )
    {
      LODWORD(v4) = v4 - 1;
    }
    StringOrdinal = FindStringOrdinal(0x800000u, a2, v4, L"\\", 1, 1);
    if ( StringOrdinal == -1 )
    {
      v7 = &a2[v5];
    }
    else
    {
      v7 = &a2[StringOrdinal + 1];
    }
    v8 = (__int64 *)*((_QWORD *)this + 52);
    v9 = (__int64 *)*((_QWORD *)this + 53);
    while ( v8 != v9 )
    {
      v10 = (__int64)v8;
      if ( (unsigned __int64)v8[3] > 7 )
      {
        v10 = *v8;
      }
      if ( !(unsigned int)_o__wcsicmp((__int64)v7, v10) )
      {
        goto LABEL_19;
      }
      v11 = (__int64)v8;
      if ( (unsigned __int64)v8[3] > 7 )
      {
        v11 = *v8;
      }
      if ( !(unsigned int)_o__wcsicmp((__int64)a2, v11) )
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
