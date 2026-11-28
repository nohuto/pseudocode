/*
 * XREFs of TcpSelectRcvWndScaleFactor @ 0x1400F3324
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1400F3190 (TcpApplySynOptionsToSynTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x140101484 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     TcpRcvWndScaleFactorFromAutoTuningLevel @ 0x1400F33F0 (TcpRcvWndScaleFactorFromAutoTuningLevel.c)
 */

char __fastcall TcpSelectRcvWndScaleFactor(__int64 a1, unsigned int *a2, __int64 a3)
{
  char v3; // r11
  __int64 v5; // rdx
  int v6; // r9d
  unsigned __int8 v7; // cl
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // r9d
  __int64 v12; // r10
  __int64 v13; // rcx

  v3 = *((_BYTE *)a2 + 32);
  LOBYTE(a3) = 0;
  if ( v3 < 0 )
  {
    a3 = *a2;
    v7 = 0;
    if ( (unsigned int)a3 > 0xFFFF )
    {
      do
        ++v7;
      while ( (unsigned int)a3 >> v7 > 0xFFFF );
    }
    if ( (a2[9] & 8) == 0 )
      return v7;
    LOBYTE(a3) = v7;
  }
  if ( !TcpRcvBufMax )
  {
    v5 = *(unsigned int *)(a1 + 192);
    v6 = v5;
    if ( (_DWORD)v5 == -2 )
      v6 = *(_DWORD *)(a1 + 188);
    if ( v6 > 0 && (v3 & 0x18) == 0x10 )
      return 2;
    v7 = TcpRcvWndScaleFactorFromAutoTuningLevel((unsigned int)v6, v5, a3);
    if ( v7 == (_BYTE)v10 )
    {
      if ( *(_BYTE *)(v12 + 152) || (_DWORD)v9 != -2 )
        return v10;
      v13 = (unsigned int)(v11 + 1);
      if ( (int)v13 >= 4 )
        v13 = 4LL;
      v7 = TcpRcvWndScaleFactorFromAutoTuningLevel(v13, v9, v10);
    }
    if ( v7 > (unsigned __int8)v10 )
      return v7;
    return v10;
  }
  v7 = 0;
  if ( (unsigned int)TcpRcvBufMax > 0xFFFF )
  {
    do
      ++v7;
    while ( (unsigned int)TcpRcvBufMax >> v7 > 0xFFFF );
  }
  return v7;
}
