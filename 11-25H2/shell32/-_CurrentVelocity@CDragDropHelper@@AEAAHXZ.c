/*
 * XREFs of ?_CurrentVelocity@CDragDropHelper@@AEAAHXZ @ 0x18005F57C
 * Callers:
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x18005F240 (-_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z.c)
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
  v4 = *((int *)this + 321) % 3uLL;
  v5 = v4;
  do
  {
    v6 = v5;
    v7 = (v5 + 1) % 3uLL;
    v8 = *((_DWORD *)this + 2 * (int)v7 + 324) - *((_DWORD *)this + 2 * v5 + 324);
    if ( v8 < 0 )
      v8 = *((_DWORD *)this + 2 * v5 + 324) - *((_DWORD *)this + 2 * (int)v7 + 324);
    v9 = *((_DWORD *)this + 2 * v5 + 325) - *((_DWORD *)this + 2 * (int)v7 + 325);
    v10 = *((_DWORD *)this + 2 * (int)v7 + 325) - *((_DWORD *)this + 2 * v5 + 325);
    if ( *((_DWORD *)this + 2 * (int)v7 + 325) - *((_DWORD *)this + 2 * v6 + 325) < 0 )
      v10 = v9;
    v1 += v8 + v10;
    v11 = *((_DWORD *)this + (int)v7 + 330) - *((_DWORD *)this + v6 + 330);
    if ( v11 < 0 )
      v11 = *((_DWORD *)this + v6 + 330) - *((_DWORD *)this + (int)v7 + 330);
    v3 += v11;
    v5 = v7;
  }
  while ( (_DWORD)v7 != (_DWORD)v4 );
  return (v1 << 10) / v3;
}
