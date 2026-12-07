/*
 * XREFs of ?Initialize@CTransitionVisual@CAnimationEngine@@QEAAJXZ
 * Callers:
 *     ?Initialize@CTransitionVisualSet@CAnimationEngine@@QEAAJPEAPEAUIAnimatedVisual@@I@Z
 * Callees:
 *     ??0CTransitionVariable@CAnimationEngine@@QEAA@XZ
 *     ??_GCTransitionVariable@CAnimationEngine@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAnimationEngine::CTransitionVisual::Initialize(
        CAnimationEngine::CTransitionVisual *this,
        const struct std::nothrow_t *a2)
{
  unsigned int v2; // esi
  __int64 v4; // rbx
  __int64 v5; // rdi
  CAnimationEngine::CTransitionVariable *v6; // rax
  CAnimationEngine::CTransitionVariable *v7; // rcx
  CAnimationEngine::CTransitionVariable **v8; // rbx

  v2 = 0;
  v4 = 0LL;
  v5 = 7LL;
  while ( (unsigned int)v4 < 7 )
  {
    v6 = (CAnimationEngine::CTransitionVariable *)operator new[](0x18uLL, a2);
    if ( v6 )
    {
      v7 = CAnimationEngine::CTransitionVariable::CTransitionVariable(v6);
    }
    else
    {
      v7 = 0LL;
    }
    *((_QWORD *)this + v4 + 1) = v7;
    if ( !v7 )
    {
      v2 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x604u, 0LL);
      v8 = (CAnimationEngine::CTransitionVariable **)((char *)this + 8);
      do
      {
        if ( *v8 )
        {
          CAnimationEngine::CTransitionVariable::`scalar deleting destructor'(*v8);
          *v8 = 0LL;
        }
        ++v8;
        --v5;
      }
      while ( v5 );
      return v2;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  return v2;
}
