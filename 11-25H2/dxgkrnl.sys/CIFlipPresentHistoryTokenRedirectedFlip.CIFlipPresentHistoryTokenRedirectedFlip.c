/*
 * XREFs of ??0CIFlipPresentHistoryTokenRedirectedFlip@@QEAA@PEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     DxgkGetPresentHistoryInternal
 * Callees:
 *     <none>
 */

CIFlipPresentHistoryTokenRedirectedFlip *__fastcall CIFlipPresentHistoryTokenRedirectedFlip::CIFlipPresentHistoryTokenRedirectedFlip(
        CIFlipPresentHistoryTokenRedirectedFlip *this,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CIFlipPresentHistoryTokenRedirectedFlip::`vftable';
  return this;
}
