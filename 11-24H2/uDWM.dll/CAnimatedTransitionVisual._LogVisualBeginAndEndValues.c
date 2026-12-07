/*
 * XREFs of ?_LogVisualBeginAndEndValues@CAnimatedTransitionVisual@@IEAAXI@Z
 * Callers:
 *     ?OnStoryboardBegin@CAnimatedTransitionVisual@@UEAAJI@Z
 * Callees:
 *     McTemplateU0ddddddddddffffqqq_EtwEventWriteTransfer
 */

void __fastcall CAnimatedTransitionVisual::_LogVisualBeginAndEndValues(CAnimatedTransitionVisual *this, __int64 a2)
{
  __int64 v2; // r8
  int v3; // eax

  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    v2 = *((_QWORD *)this + 3);
    LOBYTE(v3) = 0;
    if ( v2 )
    {
      v3 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 24LL);
    }
    McTemplateU0ddddddddddffffqqq_EtwEventWriteTransfer(
      (__int64)this,
      a2,
      *((unsigned int *)this + 172),
      *((_DWORD *)this + 173),
      *((_DWORD *)this + 202),
      *((_DWORD *)this + 203),
      *((_DWORD *)this + 204),
      *((_DWORD *)this + 205),
      *((_DWORD *)this + 206),
      *((_DWORD *)this + 207),
      *((_DWORD *)this + 208),
      *((_DWORD *)this + 209),
      *((_DWORD *)this + 220),
      *((_DWORD *)this + 221),
      *((_DWORD *)this + 218),
      *((_DWORD *)this + 219),
      v3,
      *((_DWORD *)this + 228),
      a2);
  }
}
