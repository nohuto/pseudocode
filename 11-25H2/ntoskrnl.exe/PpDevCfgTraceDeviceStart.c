/*
 * XREFs of PpDevCfgTraceDeviceStart
 * Callers:
 *     PipProcessDevNodeTree
 *     PipSetDevNodeState
 * Callees:
 *     PiDevCfgLogDeviceStarted
 */

void __fastcall PpDevCfgTraceDeviceStart(_DWORD *a1, char a2)
{
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  bool v10; // al
  bool v11; // zf
  int v12; // eax

  v2 = a1[75];
  if ( a2 )
  {
    v10 = v2 == 778;
    goto LABEL_10;
  }
  v3 = v2 - 771;
  if ( !v3
    || (v4 = v3 - 1) == 0
    || (v5 = v4 - 1) == 0
    || (v6 = v5 - 1) == 0
    || (v7 = v6 - 1) == 0
    || (v8 = v7 - 1) == 0
    || (v9 = v8 - 1) == 0 )
  {
    v10 = (a1[99] & 0x6000) != 0;
LABEL_10:
    v11 = !v10;
    goto LABEL_11;
  }
  if ( v9 == 1 || (a1[99] & 0x2000) == 0 )
  {
    goto LABEL_13;
  }
  v12 = a1[101];
  if ( v12 != 56 )
  {
    v11 = v12 == 21;
LABEL_11:
    if ( v11 )
    {
      return;
    }
LABEL_13:
    a1[176] &= ~1u;
    PiDevCfgLogDeviceStarted((__int64)a1);
  }
}
