/*
 * XREFs of ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 * Callers:
 *     ?Initialize@CKeyframeAnimation@@QEAAJPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4Enum@CompositionColorSpace@@W4SubchannelMaskType@@E_KW44KeyframeAnimationDelayBehavior@@MW44KeyframeAnimationDirection@@MW44KeyframeAnimationStopBehavior@@IPEAUKeyframeData@@@Z
 *     ?Initialize@CScrollAnimation@@IEAAJPEAVCInteractionTracker@@W4ScrollAxis@@@Z
 *     ?ProcessSetTarget@CBaseExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETTARGET@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 *     ?SetOutputType@CBaseExpression@@MEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?SetOutputType@CKeyframeAnimation@@MEAAJW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CBaseExpression::SetTarget(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        int a6,
        unsigned __int8 a7,
        __int64 a8)
{
  unsigned __int8 v8; // r12
  CResourceWeakRef *v13; // rdi
  CResourceWeakRef *v14; // rcx
  void (*v15)(void); // rax
  bool v16; // cf
  int v17; // eax
  __int64 (__fastcall *v18)(__int64, int); // rax
  signed __int32 v19; // eax
  unsigned int v20; // esi
  void *v21; // rcx
  signed __int32 v22; // eax
  __int64 (__fastcall *v23)(CResourceWeakRef *); // rax
  HANDLE ProcessHeap; // rax
  char *v26; // rax
  _QWORD *v27; // rdi
  _BYTE *v28; // rax
  unsigned __int8 v29; // cl
  signed __int32 v30; // eax
  signed __int32 v31; // eax
  _DWORD *v32; // rax
  _DWORD *v33; // rdx
  int v34; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  v8 = a7;
  v13 = 0LL;
  if ( !a3 )
  {
    if ( (*(_BYTE *)(a1 + 224) & 2) != 0 )
    {
      v30 = CBaseExpression::NotifyAnimationStateChanged(a1, 8);
      v20 = v30;
      if ( v30 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x82u, 0LL);
        return v20;
      }
    }
    else
    {
      v31 = CBaseExpression::NotifyAnimationStateChanged(a1, 16);
      v20 = v31;
      if ( v31 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x86u, 0LL);
        return v20;
      }
    }
  }
  CBaseExpression::EnsureExpressionIsUnregistered((CBaseExpression *)a1);
  if ( a3 )
  {
    if ( !*(_QWORD *)(a3 + 16) )
    {
      ProcessHeap = GetProcessHeap();
      v26 = (char *)HeapAlloc(ProcessHeap, 0, 0x60uLL);
      v27 = v26;
      if ( !v26 )
      {
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      *((_DWORD *)v26 + 2) = 0;
      *(_QWORD *)v26 = &CMILCOMWeakRef::`vftable';
      InitializeCriticalSection((LPCRITICAL_SECTION)(v26 + 16));
      v27[7] = a3;
      *v27 = &CResourceWeakRef::`vftable';
      v27[8] = a3;
      v27[9] = 0LL;
      v27[10] = 0LL;
      v27[11] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v27 + 8LL))(v27);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a3 + 16), (signed __int64)v27, 0LL) )
      {
        (*(void (__fastcall **)(_QWORD *))(*v27 + 16LL))(v27);
      }
    }
    v13 = *(CResourceWeakRef **)(a3 + 16);
    (*(void (__fastcall **)(CResourceWeakRef *))(*(_QWORD *)v13 + 8LL))(v13);
  }
  v14 = *(CResourceWeakRef **)(a1 + 192);
  if ( v14 )
  {
    v15 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v15 == (char *)CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::InternalRelease(v14);
    }
    else
    {
      v15();
    }
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  if ( v13 && CWeakReference<CGdiSpriteBitmap>::GetTargetResource((__int64)v13) )
  {
    *(_QWORD *)(a1 + 192) = v13;
    v13 = 0LL;
  }
  v16 = *(_QWORD *)(a1 + 192) != 0LL;
  *(_DWORD *)(a1 + 188) = a4;
  v17 = *(_DWORD *)(a1 + 184);
  *(_BYTE *)(a1 + 224) = *(_BYTE *)(a1 + 224) & 0xFD | (v16 ? 2 : 0);
  if ( v17 )
  {
    if ( v17 != a2 )
    {
      v20 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x2B7u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x9Cu, 0LL);
      goto LABEL_23;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 184) = a2;
  }
  v18 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)a1 + 280LL);
  if ( v18 == CKeyframeAnimation::SetOutputType )
  {
    v19 = CKeyframeAnimation::SetOutputType(a1, a5);
  }
  else if ( v18 == CBaseExpression::SetOutputType )
  {
    v19 = CBaseExpression::SetOutputType(a1, a5);
  }
  else
  {
    v19 = v18(a1, a5);
  }
  v20 = v19;
  if ( v19 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x9Du, 0LL);
  }
  else
  {
    v21 = *(void **)(a1 + 200);
    if ( v21 )
    {
      operator delete(v21);
      *(_QWORD *)(a1 + 200) = 0LL;
    }
    if ( !a7 )
    {
      goto LABEL_20;
    }
    if ( a6 == 1 )
    {
      v28 = operator new(0xCuLL);
      if ( v28 )
      {
        *(_DWORD *)v28 = 1;
        v29 = a7;
        if ( a7 >= 5u )
        {
          v29 = 0;
        }
        v28[4] = v29;
        v28[8] = a8;
      }
      else
      {
        v28 = 0LL;
      }
      *(_QWORD *)(a1 + 200) = v28;
LABEL_20:
      if ( (*(_BYTE *)(a1 + 224) & 0x20) != 0
        || (v22 = CBaseExpression::TryRegisterWithExpressionManager((CBaseExpression *)a1), v20 = v22, v22 >= 0) )
      {
        v20 = 0;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0xB8u, 0LL);
      }
      goto LABEL_23;
    }
    if ( a6 == 2 )
    {
      v32 = operator new(0x10uLL);
      v33 = v32;
      if ( v32 )
      {
        *v32 = 2;
        if ( a7 > 0x10u || (v34 = 65631, !_bittest(&v34, a7)) )
        {
          v8 = 0;
        }
        *((_QWORD *)v33 + 1) = a8;
        *((_BYTE *)v33 + 4) = v8;
      }
      else
      {
        v33 = 0LL;
      }
      *(_QWORD *)(a1 + 200) = v33;
      goto LABEL_20;
    }
    v20 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0xB2u, 0LL);
  }
LABEL_23:
  if ( v13 )
  {
    v23 = *(__int64 (__fastcall **)(CResourceWeakRef *))(*(_QWORD *)v13 + 16LL);
    if ( v23 == CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::InternalRelease(v13);
    }
    else
    {
      v23(v13);
    }
  }
  return v20;
}
