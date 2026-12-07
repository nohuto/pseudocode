/*
 * XREFs of ??1CIFlipPresentHistoryToken@@QEAA@XZ
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callees:
 *     ??_GCIFlipPresentHistoryTokenRedirectedFlip@@UEAAPEAXI@Z
 *     _guard_dispatch_icall
 */

void __fastcall CIFlipPresentHistoryToken::~CIFlipPresentHistoryToken(
        CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall ***this)(CIFlipPresentHistoryTokenRedirectedFlip *this))
{
  CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall *v1)(CIFlipPresentHistoryTokenRedirectedFlip *); // rax

  if ( this )
  {
    v1 = **this;
    if ( v1 == CIFlipPresentHistoryTokenRedirectedFlip::`scalar deleting destructor' )
    {
      CIFlipPresentHistoryTokenRedirectedFlip::`scalar deleting destructor'((CIFlipPresentHistoryTokenRedirectedFlip *)this);
    }
    else
    {
      ((void (__fastcall *)(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall ***)(CIFlipPresentHistoryTokenRedirectedFlip *), __int64))v1)(
        this,
        1LL);
    }
  }
}
