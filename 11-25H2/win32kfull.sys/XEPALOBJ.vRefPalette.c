/*
 * XREFs of ?vRefPalette@XEPALOBJ@@QEAAXXZ
 * Callers:
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall XEPALOBJ::vRefPalette(XEPALOBJ *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
  {
    INC_SHARE_REF_CNT(v1);
  }
}
