/*
 * XREFs of ?ReEngage@CMBMsgFilter@@QEAAXPEBX@Z @ 0x1801B4FC0
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800BC0B0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x180567674 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMBMsgFilter::ReEngage(CMBMsgFilter *this, const void *a2)
{
  if ( a2 == *((const void **)this + 69) )
    *((_DWORD *)this + 130) |= 0x10u;
}
