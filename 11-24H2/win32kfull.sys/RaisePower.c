/*
 * XREFs of RaisePower
 * Callers:
 *     AdjustSrcDevGamma
 *     BuildExpandAAInfo
 *     ComputeBGRMappingTable
 *     ComputeRGBLUTAA
 *     HT_ComputeRGBGammaTable
 *     HT_CreateDeviceHalftoneInfo
 *     pDCIAdjClr
 * Callees:
 *     AntiLog
 *     DivFD6
 *     FD6DivL
 *     Log
 *     MulFD6
 */

__int64 __fastcall RaisePower(int a1, int a2, char a3)
{
  char v3; // si
  int v4; // ebx
  int v5; // r10d
  int v6; // r9d
  int v7; // edx
  int v8; // edi
  int v9; // ebp
  int v10; // eax
  int v11; // r9d
  __int64 result; // rax

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v6 = 1000000;
  if ( (a3 & 2) != 0 )
  {
    if ( a2 != 1 )
    {
      goto LABEL_5;
    }
    return (unsigned int)a1;
  }
  if ( a2 == 1000000 )
  {
    return (unsigned int)a1;
  }
  v7 = a2 / 1000000;
  if ( v4 == 1000000 * (v4 / 1000000) )
  {
    v4 = v7;
    v3 = a3 | 2;
  }
LABEL_5:
  if ( a1 <= 0 )
  {
    v5 = -a1;
    v8 = 1;
    v9 = 1;
    if ( !a1 )
    {
      return 0LL;
    }
  }
  else
  {
    v8 = 0;
    v9 = 0;
  }
  if ( !v4 )
  {
    return v8 != 0 ? -1000000 : 1000000;
  }
  if ( v5 != 10000000 )
  {
    v6 = Log(v5);
  }
  if ( (v3 & 2) == 0 )
  {
    if ( (v3 & 1) != 0 )
    {
      v10 = DivFD6(v6, v4);
    }
    else
    {
      v10 = MulFD6(v6, v4);
    }
    goto LABEL_13;
  }
  v8 = (v4 & 1) != 0 ? v9 : 0;
  if ( (v3 & 1) != 0 )
  {
    v10 = FD6DivL(v6, v4);
LABEL_13:
    v11 = v10;
    goto LABEL_14;
  }
  v11 = v4 * v6;
LABEL_14:
  result = AntiLog(v11);
  if ( v8 )
  {
    return (unsigned int)-(int)result;
  }
  return result;
}
