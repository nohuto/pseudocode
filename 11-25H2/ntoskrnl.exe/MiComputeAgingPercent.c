/*
 * XREFs of MiComputeAgingPercent
 * Callers:
 *     MiProcessWorkingSets
 * Callees:
 *     MiGetAvailablePagesForTrimPass
 */

__int64 __fastcall MiComputeAgingPercent(_QWORD *a1)
{
  __int64 AvailablePagesForTrimPass; // rax
  __int64 v2; // r10
  __int16 v3; // r8
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  unsigned __int64 *v6; // rax
  __int64 v7; // r11
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rcx

  AvailablePagesForTrimPass = MiGetAvailablePagesForTrimPass(a1);
  v3 = 0;
  v4 = AvailablePagesForTrimPass;
  v5 = 0LL;
  v6 = (unsigned __int64 *)(v2 + 200);
  v7 = 8LL;
  do
  {
    v8 = *v6;
    if ( *v6 < v4 )
    {
      v8 = v4;
      *v6 = v4;
    }
    v5 += v8;
    ++v6;
    --v7;
  }
  while ( v7 );
  v9 = v5 >> 3;
  *(_QWORD *)(v2 + 264) = (v4 + 7 * v9) >> 3;
  *(_QWORD *)(v2 + 8LL * ((*(_DWORD *)(v2 + 120))++ & 7) + 200) = v4;
  if ( !v4 || v4 < v9 || v4 < *(_QWORD *)(v2 + 328) )
  {
    v11 = *(_QWORD *)(v2 + 328);
    v12 = v9 - v4;
    if ( v4 <= v11 )
    {
      result = 0LL;
    }
    else
    {
      v13 = v4 - v11;
      if ( v12 < 8 )
      {
        v12 = 8LL;
      }
      v14 = v13 / (v12 >> 3);
      v15 = v14 - 2;
      if ( v14 < 2 )
      {
        v15 = v14;
      }
      result = v15;
      if ( v15 )
      {
        v16 = 0x1B58 / v15;
        result = v15;
        if ( (unsigned int)(0x1B58 / v15) <= 0x3E8 )
        {
          goto LABEL_19;
        }
      }
    }
    LOWORD(v16) = 1000;
LABEL_19:
    v3 = v16;
    goto LABEL_20;
  }
  result = 3600LL;
LABEL_20:
  *(_QWORD *)(v2 + 280) = result;
  *(_WORD *)(v2 + 274) = v3;
  return result;
}
