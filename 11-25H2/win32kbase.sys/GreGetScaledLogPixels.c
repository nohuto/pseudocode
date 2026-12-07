/*
 * XREFs of GreGetScaledLogPixels
 * Callers:
 *     DxgkEngGetWindowGdiDpiScalingFactor
 * Callees:
 *     <none>
 */

__int16 __fastcall GreGetScaledLogPixels(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx

  v4 = (unsigned __int16)a1;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 20LL) )
  {
    return v4;
  }
  else
  {
    return 96 * ((v4 + 95) / 0x60u);
  }
}
