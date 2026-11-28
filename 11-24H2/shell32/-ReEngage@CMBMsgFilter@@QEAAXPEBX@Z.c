/*
 * XREFs of ?ReEngage@CMBMsgFilter@@QEAAXPEBX@Z @ 0x1801BAC40
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18006F430 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x1805570B4 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMBMsgFilter::ReEngage(CMBMsgFilter *this, const void *a2)
{
  if ( a2 == *((const void **)this + 69) )
    *((_DWORD *)this + 130) |= 0x10u;
}
