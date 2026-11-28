/*
 * XREFs of ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x1803A7F08
 * Callers:
 *     ?GetUserEventTimerElapsed@CUserEventTimer@@UEAAJPEAUHWND__@@KPEAI@Z @ 0x1803A7B50 (-GetUserEventTimerElapsed@CUserEventTimer@@UEAAJPEAUHWND__@@KPEAI@Z.c)
 *     ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z @ 0x1803A7C10 (-KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x1803A7CF0 (-SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 *     ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x1803A8120 (-_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 */

__int64 __fastcall CUserEventTimer::_GetTimerDetailsIndex(CUserEventTimer *this, HWND a2, int a3)
{
  unsigned int *v3; // rbx
  unsigned int v7; // ebx
  HWND *Ptr; // rax

  v3 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v3 && a3 )
  {
    v7 = *v3;
    while ( (--v7 & 0x80000000) == 0 )
    {
      Ptr = (HWND *)DPA_GetPtr(*((HDPA *)this + 2), (int)v7);
      if ( *Ptr == a2 && *((_DWORD *)Ptr + 3) == a3 )
        return v7;
    }
  }
  return 0xFFFFFFFFLL;
}
