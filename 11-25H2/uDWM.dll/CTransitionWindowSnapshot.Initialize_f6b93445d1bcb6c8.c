/*
 * XREFs of ?Initialize@CTransitionWindowSnapshot@@MEAAJPEBUtagRECT@@PEAVCVisual@@@Z
 * Callers:
 *     ?Create@CTransitionWindowSnapshot@@SAJPEBUtagRECT@@PEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ?_EnsureCVIResource@CTransitionWindowSnapshot@@AEAAJPEBUtagRECT@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?GetScalingFactorForCVI@CDesktopManager@@QEBAMAEBUtagRECT@@@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTransitionWindowSnapshot::Initialize(
        CTransitionWindowSnapshot *this,
        const struct tagRECT *a2,
        struct CVisual *a3)
{
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  struct tagRECT v8; // xmm0
  CDesktopManager *v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // eax

  v6 = CContainerVisual::Initialize((CBaseObject **)this);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x85u, 0LL);
  }
  else
  {
    *((_QWORD *)this + 30) = 0LL;
    v8 = *a2;
    v9 = CDesktopManager::s_pDesktopManagerInstance;
    *(struct tagRECT *)((char *)this + 296) = *a2;
    *(struct tagRECT *)((char *)this + 280) = v8;
    *((float *)this + 78) = CDesktopManager::GetScalingFactorForCVI(v9, a2);
    *((_QWORD *)this + 34) = a3;
    if ( a3 )
    {
      CMILRefCountBase::AddRef(a3);
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 48LL))(*((_QWORD *)this + 34));
    v7 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x8Du, 0LL);
    }
    else
    {
      v11 = CTransitionWindowSnapshot::_EnsureCVIResource(this, a2);
      v7 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x90u, 0LL);
      }
      else
      {
        CVisual::SetDirtyFlags(this, 4096);
      }
    }
  }
  return v7;
}
