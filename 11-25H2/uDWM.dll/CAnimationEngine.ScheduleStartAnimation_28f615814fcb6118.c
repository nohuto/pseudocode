/*
 * XREFs of ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHPEAPEAUIAnimatedVisual@@IPEAI@Z
 * Callers:
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJAEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?StartAnimation@CThumbnailTransition@@QEAAJPEAVCThumbnailAnimatedVisual@@H@Z
 * Callees:
 *     ??0CTransitionVisualSet@CAnimationEngine@@QEAA@IH@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Initialize@CTransitionVisualSet@CAnimationEngine@@QEAAJPEAPEAUIAnimatedVisual@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostStartAnimations@CDesktopManager@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     McTemplateU0qdq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationEngine::ScheduleStartAnimation(
        CAnimationEngine *this,
        int a2,
        struct IAnimatedVisual **a3,
        unsigned int a4,
        unsigned int *a5)
{
  const struct std::nothrow_t *v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  CBaseObject *v12; // rax
  CBaseObject *v13; // rax
  signed __int32 started; // edi
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // r8d
  unsigned int v19; // eax
  CBaseObject *v20; // [rsp+60h] [rbp+8h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v11 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = v11 + 1;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qdq_EtwEventWriteTransfer(v10, &UdwmAnimationEngine_Animation_Start, v11, a2, 0);
  }
  v12 = (CBaseObject *)operator new[](0x48uLL, v9);
  v20 = v12;
  if ( !v12 )
  {
    v20 = 0LL;
    goto LABEL_5;
  }
  v13 = (CBaseObject *)CAnimationEngine::CTransitionVisualSet::CTransitionVisualSet(v12);
  v20 = v13;
  if ( !v13 )
  {
LABEL_5:
    started = -2147024882;
    v15 = 126;
    goto LABEL_6;
  }
  started = CAnimationEngine::CTransitionVisualSet::Initialize(v13, a3, a4);
  if ( started < 0 )
  {
    v15 = 128;
    goto LABEL_6;
  }
  v16 = *((_DWORD *)this + 16);
  v17 = v16 + 1;
  if ( v16 + 1 < v16 )
  {
    started = -2147024362;
    v19 = 179;
LABEL_17:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, v19, 0LL);
    v15 = 129;
    goto LABEL_6;
  }
  if ( v17 <= *((_DWORD *)this + 15) )
  {
    *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * *((unsigned int *)this + 16)) = v20;
    *((_DWORD *)this + 16) = v17;
    goto LABEL_14;
  }
  started = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 40, 8u, 1, &v20);
  if ( started < 0 )
  {
    v19 = 190;
    goto LABEL_17;
  }
LABEL_14:
  *a5 = v11;
  started = CDesktopManager::PostStartAnimations(CDesktopManager::s_pDesktopManagerInstance);
  if ( started >= 0 )
  {
    goto LABEL_15;
  }
  v15 = 133;
LABEL_6:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, v15, 0LL);
  if ( v20 )
  {
    CBaseObject::Release(v20);
  }
LABEL_15:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return (unsigned int)started;
}
