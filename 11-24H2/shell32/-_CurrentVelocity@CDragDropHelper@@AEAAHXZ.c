/*
 * XREFs of ?_CurrentVelocity@CDragDropHelper@@AEAAHXZ @ 0x180030A1C
 * Callers:
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x1800306E8 (-_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::_CurrentVelocity(CDragDropHelper *this)
{
  int v1; // ebx
  unsigned int v3; // esi
  unsigned __int64 v4; // r11
  int v5; // ecx
  __int64 v6; // r9
  unsigned __int64 v7; // r10
  int v8; // edx
  int v9; // eax
  int v10; // ecx
  int v11; // ecx

  v1 = 0;
  v3 = 1;
  v4 = *((int *)this + 319) % 3uLL;
  v5 = v4;
  do
  {
    v6 = v5;
    v7 = (v5 + 1) % 3uLL;
    v8 = *((_DWORD *)this + 2 * (int)v7 + 322) - *((_DWORD *)this + 2 * v5 + 322);
    if ( v8 < 0 )
      v8 = *((_DWORD *)this + 2 * v5 + 322) - *((_DWORD *)this + 2 * (int)v7 + 322);
    v9 = *((_DWORD *)this + 2 * v5 + 323) - *((_DWORD *)this + 2 * (int)v7 + 323);
    v10 = *((_DWORD *)this + 2 * (int)v7 + 323) - *((_DWORD *)this + 2 * v5 + 323);
    if ( *((_DWORD *)this + 2 * (int)v7 + 323) - *((_DWORD *)this + 2 * v6 + 323) < 0 )
      v10 = v9;
    v1 += v8 + v10;
    v11 = *((_DWORD *)this + (int)v7 + 328) - *((_DWORD *)this + v6 + 328);
    if ( v11 < 0 )
      v11 = *((_DWORD *)this + v6 + 328) - *((_DWORD *)this + (int)v7 + 328);
    v3 += v11;
    v5 = v7;
  }
  while ( (_DWORD)v7 != (_DWORD)v4 );
  return (v1 << 10) / v3;
}
