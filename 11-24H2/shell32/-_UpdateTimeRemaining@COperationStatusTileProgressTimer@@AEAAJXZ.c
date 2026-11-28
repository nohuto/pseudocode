/*
 * XREFs of ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1800CE064
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800CCBF0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1800CF888 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?GetGranularityForEstimate@@YA_K_K@Z @ 0x1800CF990 (-GetGranularityForEstimate@@YA_K_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x18037DBE0 (-GetTimeRemainingText@@YAJ_KPEAGI@Z.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_UpdateTimeRemaining(COperationStatusTileProgressTimer *this)
{
  unsigned int TimeRemainingText; // edi
  unsigned __int64 GranularityForEstimate; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8
  bool v8; // cc
  char v9; // al
  ULONGLONG v10; // rbp
  ULONGLONG TickCount64; // rcx
  ULONGLONG v12; // rax
  unsigned __int64 v13; // rcx
  const unsigned __int16 *v14; // rsi
  signed int Error; // eax
  unsigned __int16 v16[264]; // [rsp+20h] [rbp-238h] BYREF

  TimeRemainingText = -2147467259;
  if ( !*((_BYTE *)this + 152) )
  {
    GranularityForEstimate = GetGranularityForEstimate(*((_QWORD *)this + 2));
    if ( v5 > GranularityForEstimate
      || (v6 = GetGranularityForEstimate(*((_QWORD *)this + 13)), v8 = v7 <= v6, v9 = 0, !v8) )
    {
      v9 = 1;
    }
    v10 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = v10;
    if ( v9 )
    {
      TickCount64 = GetTickCount64();
    }
    else
    {
      v12 = GetTickCount64();
      TickCount64 = v12;
      if ( v10 >= v12 || v12 - v10 < 0x493E0 )
      {
        if ( *((_QWORD *)this + 13) > 0x1388uLL )
          return TimeRemainingText;
LABEL_10:
        v13 = *((_QWORD *)this + 13);
        if ( v13 > 0x5265C00 )
        {
          v14 = (const unsigned __int16 *)((char *)this + 160);
          if ( LoadStringW(g_hinst, 0x80AEu, (LPWSTR)this + 80, 260) )
          {
            TimeRemainingText = 0;
            goto LABEL_20;
          }
          Error = ResultFromKnownLastError();
        }
        else
        {
          v16[0] = 0;
          TimeRemainingText = GetTimeRemainingText(v13, v16, 0x104u);
          if ( (TimeRemainingText & 0x80000000) != 0 )
            goto LABEL_22;
          v14 = (const unsigned __int16 *)((char *)this + 160);
          Error = _FormatMessageFromId(0x8083u, (LPWSTR)this + 80, 0x104u, v16);
        }
        TimeRemainingText = Error;
        if ( Error >= 0 )
        {
LABEL_20:
          if ( !*((_BYTE *)this + 158) )
            TimeRemainingText = DirectUI::Element::SetContentString(*(DirectUI::Element **)this, v14);
        }
LABEL_22:
        *((_QWORD *)this + 2) = *((_QWORD *)this + 13);
        *((_QWORD *)this + 3) = *((_QWORD *)this + 6);
        return TimeRemainingText;
      }
    }
    *((_QWORD *)this + 5) = TickCount64;
    goto LABEL_10;
  }
  return TimeRemainingText;
}
