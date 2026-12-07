/*
 * XREFs of ?StartAnimations@CAnimationEngine@@AEAAJXZ
 * Callers:
 *     ?OnTick@CAnimationEngine@@QEAAJNPEA_N@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?BindAnimationCurves@CTransitionVisualSet@CAnimationEngine@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationCompleteAndCleanupByIndex@CAnimationEngine@@AEAAJH@Z
 *     ?PopulateAnimationCurves@CTransitionVisualSet@CAnimationEngine@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetupStoryboard@CAnimationEngine@@AEAAJPEAVCTransitionVisualSet@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationEngine::StartAnimations(CAnimationEngine *this)
{
  int v2; // edi
  __int64 i; // rbp
  __int64 v4; // rbx
  signed __int32 v6; // eax
  __int64 v7; // rdx
  signed __int32 v8; // eax
  __int64 v9; // rdx
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  unsigned int j; // ebx

  v2 = 0;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 16); i = (unsigned int)(i + 1) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * i);
    if ( v4 )
    {
      CMILRefCountBase::AddRef((CMILRefCountBase *)v4);
    }
    if ( !*(_BYTE *)(v4 + 48) && !*(_BYTE *)(v4 + 49) )
    {
      v6 = CAnimationEngine::SetupStoryboard(this, (struct CAnimationEngine::CTransitionVisualSet *)v4);
      v2 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0xD5u, 0LL);
        goto LABEL_19;
      }
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v4 + 32) + 96LL))(
             *(_QWORD *)(v4 + 32),
             v7,
             0LL);
      v2 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0xD8u, 0LL);
        goto LABEL_19;
      }
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 1) + 72LL))(
              *((_QWORD *)this + 1),
              v9,
              0LL);
      v2 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0xDBu, 0LL);
        goto LABEL_19;
      }
      if ( *(_BYTE *)(v4 + 48) && !*(_BYTE *)(v4 + 49) )
      {
        v11 = CAnimationEngine::CTransitionVisualSet::PopulateAnimationCurves((CAnimationEngine::CTransitionVisualSet *)v4);
        v2 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0xE1u, 0LL);
          goto LABEL_19;
        }
        v12 = CAnimationEngine::CTransitionVisualSet::BindAnimationCurves((CAnimationEngine::CTransitionVisualSet *)v4);
        v2 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0xE2u, 0LL);
LABEL_19:
          CBaseObject::Release((CBaseObject *)v4);
          goto LABEL_20;
        }
      }
    }
    CBaseObject::Release((CBaseObject *)v4);
  }
  if ( v2 >= 0 )
  {
    return (unsigned int)v2;
  }
LABEL_20:
  for ( j = *((_DWORD *)this + 16); (int)--j >= (int)i; CAnimationEngine::NotifyAnimationCompleteAndCleanupByIndex(
                                                          this,
                                                          j) )
  {
    ;
  }
  return (unsigned int)v2;
}
