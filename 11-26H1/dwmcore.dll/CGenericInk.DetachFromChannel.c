/*
 * XREFs of ?DetachFromChannel@CGenericInk@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachFromChannel@CResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?Dispose@CGenericInkTipPointSource@@QEAAXXZ
 */

void __fastcall CGenericInk::DetachFromChannel(CGenericInkTipPointSource **this, struct CChannelContext *a2)
{
  CGenericInkTipPointSource *v3; // rcx

  CResource::DetachFromChannel((CResource *)this, a2);
  if ( !this[7] )
  {
    v3 = this[11];
    if ( v3 )
    {
      CGenericInkTipPointSource::Dispose(v3);
    }
  }
}
