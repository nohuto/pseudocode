/*
 * XREFs of ?EnsureWindowArrangementTransition@CWindowList@@AEAAJXZ
 * Callers:
 *     ?OnWindowArrangementContinue@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 *     ?OnWindowArrangementStart@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 * Callees:
 *     ??0CWindowArrangementTransition@@QEAA@PEAVCWindowList@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CWindowList::EnsureWindowArrangementTransition(CWindowList *this, const struct std::nothrow_t *a2)
{
  unsigned int v2; // edi
  CWindowArrangementTransition *v5; // rax
  CWindowArrangementTransition *v6; // rax

  v2 = 0;
  if ( !*((_QWORD *)this + 70) )
  {
    v5 = (CWindowArrangementTransition *)operator new[](0x18uLL, a2);
    if ( v5 )
    {
      v6 = CWindowArrangementTransition::CWindowArrangementTransition(v5, this);
      *((_QWORD *)this + 70) = v6;
      if ( v6 )
      {
        return v2;
      }
    }
    else
    {
      *((_QWORD *)this + 70) = 0LL;
    }
    v2 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x204Au, 0LL);
  }
  return v2;
}
