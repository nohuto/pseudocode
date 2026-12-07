/*
 * XREFs of ?CalcFrameRate@CPresentRate@@QEBAIXZ
 * Callers:
 *     NtQueryCompositionSurfaceFrameRate
 * Callees:
 *     <none>
 */

__int64 __fastcall CPresentRate::CalcFrameRate(CPresentRate *this)
{
  CPresentRate *v1; // r10
  ULONG64 v2; // rdx
  unsigned int v3; // r9d
  int v4; // r11d
  unsigned int v5; // ecx
  unsigned int v6; // r8d
  __int64 v7; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // edx

  v1 = this;
  v2 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v3 = v2 - *((_DWORD *)this + 10);
  if ( v3 < 0x3E8 )
  {
    return 0xFFFFFFFFLL;
  }
  v4 = 0;
  v5 = 5000;
  v6 = -1;
  v7 = 5LL;
  do
  {
    v8 = *(_DWORD *)v1;
    if ( *(_DWORD *)v1 && (v8 + 1000 > (unsigned int)v2 || (unsigned int)v2 - (v8 + 1000) < 0x1388) )
    {
      v4 += *((_DWORD *)v1 + 1);
      if ( v8 < v6 )
      {
        v6 = *(_DWORD *)v1;
      }
    }
    v1 = (CPresentRate *)((char *)v1 + 8);
    --v7;
  }
  while ( v7 );
  v9 = v2 - v6;
  if ( v3 >= 0x1388 )
  {
    if ( v9 > 0x1388 )
    {
      v5 = v9;
    }
  }
  else
  {
    v5 = v3;
  }
  if ( v4 )
  {
    return 1000 * v4 / v5;
  }
  else
  {
    return 0LL;
  }
}
