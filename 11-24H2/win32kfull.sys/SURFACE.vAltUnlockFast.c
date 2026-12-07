/*
 * XREFs of ?vAltUnlockFast@SURFACE@@QEAAXXZ
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 * Callees:
 *     <none>
 */

void __fastcall SURFACE::vAltUnlockFast(SURFACE *this)
{
  if ( this )
  {
    DEC_SHARE_REF_CNT((__int64)this);
  }
}
