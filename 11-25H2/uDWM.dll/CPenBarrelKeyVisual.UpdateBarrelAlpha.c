/*
 * XREFs of ?UpdateBarrelAlpha@CPenBarrelKeyVisual@@IEAAJXZ
 * Callers:
 *     ?ShowBarrel@CPenBarrelKeyVisual@@QEAAJ_N@Z
 *     ?Start@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@KI@Z
 *     ?Update@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@K@Z
 * Callees:
 *     ?Hide@CVisual@@QEAAXXZ
 *     ?Unhide@CVisual@@QEAAXXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CPenBarrelKeyVisual::UpdateBarrelAlpha(CVisual **this)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( *((_BYTE *)this + 300) && (*((_DWORD *)this + 67) & 0x20) != 0 )
  {
    if ( *((_BYTE *)this + 301) )
    {
      CVisual::Unhide(this[35]);
      *((_BYTE *)this + 301) = 0;
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(v4, &UdwmPenBarrel_Start, *((unsigned int *)this + 64));
      }
      *((_BYTE *)this + 302) = 1;
    }
  }
  else if ( !*((_BYTE *)this + 301) )
  {
    CVisual::Hide(this[35]);
    *((_BYTE *)this + 301) = 1;
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v3, &UdwmPenBarrel_Stop, *((unsigned int *)this + 64));
    }
    *((_BYTE *)this + 302) = 0;
  }
  return 0LL;
}
