/*
 * XREFs of ?Initialize@CTransitionVisualSet@CAnimationEngine@@QEAAJPEAPEAUIAnimatedVisual@@I@Z
 * Callers:
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHPEAPEAUIAnimatedVisual@@IPEAI@Z
 * Callees:
 *     ??0CTransitionVisual@CAnimationEngine@@QEAA@PEAUIAnimatedVisual@@@Z
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_GCTransitionVisual@CAnimationEngine@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CTransitionVisual@CAnimationEngine@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationEngine::CTransitionVisualSet::Initialize(
        CAnimationEngine::CTransitionVisualSet *this,
        struct IAnimatedVisual **a2,
        unsigned int a3)
{
  int v6; // edi
  unsigned __int128 v7; // rax
  LPVOID v8; // rax
  const struct std::nothrow_t *v9; // rdx
  unsigned int *v10; // rbx
  __int64 i; // rbp
  CAnimationEngine::CTransitionVisual *v12; // rax
  const struct std::nothrow_t *v13; // rdx
  CAnimationEngine::CTransitionVisual *v14; // rcx
  CAnimationEngine::CTransitionVisual *v15; // rcx
  unsigned int v16; // eax
  DWORD v17; // r9d
  int v18; // eax
  __int64 v19; // r8
  const struct std::nothrow_t *v20; // rdx
  __int64 j; // rbp
  CAnimationEngine::CTransitionVisual *v22; // rcx
  void *v23; // rcx

  v6 = 0;
  v7 = a3 * (unsigned __int128)8uLL;
  if ( !is_mul_ok(a3, 8uLL) )
  {
    *(_QWORD *)&v7 = -1LL;
  }
  v8 = operator new[](v7, *((const struct std::nothrow_t **)&v7 + 1));
  *((_QWORD *)this + 5) = v8;
  v10 = (unsigned int *)((char *)this + 20);
  if ( v8 )
  {
    *v10 = a3;
    for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
    {
      v12 = (CAnimationEngine::CTransitionVisual *)operator new[](0x58uLL, v9);
      if ( v12 )
      {
        v14 = CAnimationEngine::CTransitionVisual::CTransitionVisual(v12, a2[i]);
      }
      else
      {
        v14 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)this + 5) + 8 * i) = v14;
      v15 = *(CAnimationEngine::CTransitionVisual **)(*((_QWORD *)this + 5) + 8 * i);
      if ( !v15 )
      {
        v16 = 1621;
        goto LABEL_10;
      }
      v18 = CAnimationEngine::CTransitionVisual::Initialize(v15, v13);
      v6 = v18;
      v17 = v18;
      if ( v18 < 0 )
      {
        v16 = 1622;
        goto LABEL_18;
      }
      v6 = (**(__int64 (__fastcall ***)(struct IAnimatedVisual *, _QWORD, __int64, _QWORD))a2[i])(
             a2[i],
             *((unsigned int *)this + 4),
             v19,
             (unsigned int)v18);
      v17 = v6;
      if ( v6 < 0 )
      {
        v16 = 1623;
        goto LABEL_18;
      }
    }
  }
  else
  {
    v16 = 1614;
LABEL_10:
    v17 = -2147024882;
    v6 = -2147024882;
LABEL_18:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, v16, 0LL);
    for ( j = 0LL; (unsigned int)j < *v10; j = (unsigned int)(j + 1) )
    {
      v22 = *(CAnimationEngine::CTransitionVisual **)(*((_QWORD *)this + 5) + 8 * j);
      if ( v22 )
      {
        CAnimationEngine::CTransitionVisual::`scalar deleting destructor'(v22);
        *(_QWORD *)(*((_QWORD *)this + 5) + 8 * j) = 0LL;
      }
    }
    v23 = (void *)*((_QWORD *)this + 5);
    if ( v23 )
    {
      CDisplayBlackCurtainAnimatedVisual::operator delete(v23, v20);
      *((_QWORD *)this + 5) = 0LL;
    }
    *v10 = 0;
  }
  return (unsigned int)v6;
}
