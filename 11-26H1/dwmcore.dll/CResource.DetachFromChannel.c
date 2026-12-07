/*
 * XREFs of ?DetachFromChannel@CResource@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     ?DetachFromChannel@CAnimation@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CGenericInk@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CSynchronousSuperWetInk@@UEAAXPEAVCChannelContext@@_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CResource::DetachFromChannel(CResource *this, struct CChannelContext *a2)
{
  if ( a2 == *((struct CChannelContext **)this + 7) )
  {
    *((_QWORD *)this + 7) = 0LL;
  }
}
