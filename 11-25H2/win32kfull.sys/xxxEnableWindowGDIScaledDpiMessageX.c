/*
 * XREFs of ?xxxEnableWindowGDIScaledDpiMessageX@@YA_NPEAUtagWND@@H@Z
 * Callers:
 *     NtUserEnableWindowGDIScaledDpiMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

char __fastcall xxxEnableWindowGDIScaledDpiMessageX(struct tagWND *a1, int a2)
{
  char v4; // di
  int v5; // ecx

  v4 = 0;
  if ( PtiCurrent() )
  {
    if ( *((_QWORD *)PtiCurrent() + 62) )
    {
      if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0 )
      {
        v5 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
        if ( (v5 & 0xF) == 0 && (v5 & 0x40000000) != 0 )
        {
          if ( a2 )
          {
            *((_DWORD *)a1 + 95) |= 0x100000u;
          }
          else
          {
            *((_DWORD *)a1 + 95) &= ~0x100000u;
          }
          return 1;
        }
      }
    }
  }
  return v4;
}
