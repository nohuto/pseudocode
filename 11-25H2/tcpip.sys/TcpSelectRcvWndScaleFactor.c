/*
 * XREFs of TcpSelectRcvWndScaleFactor
 * Callers:
 *     TcpApplySynOptionsToSynTcb
 *     TcpApplySynOptionsToTcb
 *     TcpCreateAndConnectTcbInspectConnectComplete
 * Callees:
 *     TcpRcvWndScaleFactorFromAutoTuningLevel
 */

char __fastcall TcpSelectRcvWndScaleFactor(__int64 a1, __int64 a2)
{
  char v2; // r11
  int v4; // r9d
  unsigned __int8 v5; // cl
  int v7; // edx
  unsigned __int8 v8; // r8
  int v9; // r9d
  __int64 v10; // r10
  int v11; // ecx

  v2 = *(_BYTE *)(a2 + 32);
  if ( v2 >= 0 )
  {
    goto LABEL_2;
  }
  v5 = 0;
  if ( *(_DWORD *)a2 > 0xFFFFu )
  {
    do
    {
      ++v5;
    }
    while ( *(_DWORD *)a2 >> v5 > 0xFFFFu );
  }
  if ( (*(_BYTE *)(a2 + 36) & 8) != 0 )
  {
LABEL_2:
    if ( !TcpRcvBufMax )
    {
      v4 = *(_DWORD *)(a1 + 192);
      if ( v4 == -2 )
      {
        v4 = *(_DWORD *)(a1 + 188);
      }
      if ( v4 > 0 && (v2 & 0x18) == 0x10 )
      {
        return 2;
      }
      v5 = TcpRcvWndScaleFactorFromAutoTuningLevel(v4);
      if ( v5 == v8 )
      {
        if ( *(_BYTE *)(v10 + 152) || v7 != -2 )
        {
          return v8;
        }
        v11 = v9 + 1;
        if ( v9 + 1 >= 4 )
        {
          v11 = 4;
        }
        v5 = TcpRcvWndScaleFactorFromAutoTuningLevel(v11);
      }
      if ( v5 > v8 )
      {
        return v5;
      }
      return v8;
    }
    v5 = 0;
    if ( (unsigned int)TcpRcvBufMax > 0xFFFF )
    {
      do
      {
        ++v5;
      }
      while ( (unsigned int)TcpRcvBufMax >> v5 > 0xFFFF );
    }
  }
  return v5;
}
