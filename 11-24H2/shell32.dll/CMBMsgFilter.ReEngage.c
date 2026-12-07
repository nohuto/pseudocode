/*
 * XREFs of ?ReEngage@CMBMsgFilter@@QEAAXPEBX@Z
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z
 *     ?ShowDW@CMenuBand@@UEAAJH@Z
 * Callees:
 *     <none>
 */

void __fastcall CMBMsgFilter::ReEngage(CMBMsgFilter *this, const void *a2)
{
  if ( a2 == *((const void **)this + 69) )
  {
    *((_DWORD *)this + 130) |= 0x10u;
  }
}
