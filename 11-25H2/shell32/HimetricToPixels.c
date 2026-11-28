/*
 * XREFs of HimetricToPixels @ 0x18041AB68
 * Callers:
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x18041F118 (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall HimetricToPixels(__int64 a1, _DWORD *a2, int *a3)
{
  HDC DC; // rax
  HDC v6; // rbx
  int DeviceCaps; // edi
  int v8; // r8d
  int v9; // r8d
  unsigned int result; // eax

  DC = GetDC(0LL);
  v6 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    v8 = GetDeviceCaps(v6, 90);
  }
  else
  {
    DeviceCaps = 1;
    v8 = 1;
  }
  v9 = a2[1] * v8 + 1270;
  *a3 = (*a2 * DeviceCaps + 1270) / 2540;
  result = (unsigned int)((unsigned __int64)(1731514375LL * v9) >> 32) >> 31;
  a3[1] = v9 / 2540;
  if ( v6 )
    return ReleaseDC(0LL, v6);
  return result;
}
