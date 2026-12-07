/*
 * XREFs of ?GetDefaultDesktopTree@CHolographicManager@@QEBAJPEAPEAVCDesktopTree@@@Z
 * Callers:
 *     ?GetDesktopTree@CHolographicInteropTarget@@UEBAPEAVCDesktopTree@@XZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CHolographicManager::GetDefaultDesktopTree(RTL_SRWLOCK *this, struct CDesktopTree **a2)
{
  unsigned int v4; // edi
  _QWORD *Ptr; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx

  v4 = 0;
  AcquireSRWLockShared(this + 13);
  Ptr = this[19].Ptr;
  if ( this[18].Ptr == Ptr || (v6 = *(Ptr - 1)) == 0 )
  {
    *a2 = 0LL;
    v4 = -2147023728;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070490, 0x2B2u, 0LL);
  }
  else
  {
    v7 = *(_QWORD *)(v6 + 96);
    if ( v7 )
    {
      *a2 = (struct CDesktopTree *)v7;
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v7 + 8));
    }
    else
    {
      *a2 = 0LL;
      v4 = -2003292412;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x2ACu, 0LL);
    }
  }
  ReleaseSRWLockShared(this + 13);
  return v4;
}
