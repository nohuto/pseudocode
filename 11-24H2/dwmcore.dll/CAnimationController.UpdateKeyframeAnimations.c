/*
 * XREFs of ?UpdateKeyframeAnimations@CAnimationController@@AEAAXXZ
 * Callers:
 *     ?NotifyBatchProcessingComplete@CAnimationController@@UEAAXXZ
 *     ?OnPlaybackRateChanged@CAnimationController@@QEAAXXZ
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@?$CMILCOMBaseT@VIUnknownWeakRef@@V1@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?SetProperty@CKeyframeAnimation@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CAnimationController::UpdateKeyframeAnimations(CAnimationController *this)
{
  __int64 *v1; // rsi
  __int64 *i; // rbp
  __int64 v4; // r14
  CResourceWeakRef *v5; // rcx
  void (*v6)(void); // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, int, __int64, float *); // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, int, __int64, float *); // rax
  int v13; // eax
  HANDLE ProcessHeap; // rax
  char *v15; // rax
  _QWORD *v16; // rbx
  int v17; // [rsp+20h] [rbp-48h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  int v19; // [rsp+70h] [rbp+8h] BYREF
  int v20; // [rsp+78h] [rbp+10h] BYREF

  v1 = (__int64 *)*((_QWORD *)this + 11);
  for ( i = (__int64 *)*((_QWORD *)this + 12); v1 != i; ++v1 )
  {
    if ( (*((_BYTE *)this + 120) & 0x10) != 0 )
    {
      v4 = *v1;
      v5 = *(CResourceWeakRef **)(*v1 + 328);
      *(_QWORD *)(*v1 + 328) = 0LL;
      if ( v5 )
      {
        v6 = *(void (**)(void))(*(_QWORD *)v5 + 16LL);
        if ( (char *)v6 == (char *)CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release )
        {
          CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release(v5);
        }
        else
        {
          v6();
        }
      }
      if ( !*((_QWORD *)this + 2) )
      {
        ProcessHeap = GetProcessHeap();
        v15 = (char *)HeapAlloc(ProcessHeap, 0, 0x60uLL);
        v16 = v15;
        if ( !v15 )
        {
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        *((_DWORD *)v15 + 2) = 0;
        *(_QWORD *)v15 = &CMILCOMWeakRef::`vftable';
        InitializeCriticalSection((LPCRITICAL_SECTION)(v15 + 16));
        v16[7] = this;
        *v16 = &CResourceWeakRef::`vftable';
        v16[8] = this;
        v16[9] = 0LL;
        v16[10] = 0LL;
        v16[11] = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v16 + 8LL))(v16);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, (signed __int64)v16, 0LL) )
        {
          (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
        }
      }
      v7 = *((_QWORD *)this + 2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      *(_QWORD *)(v4 + 328) = v7;
    }
    if ( (*((_BYTE *)this + 120) & 1) != 0 )
    {
      v8 = *v1;
      v19 = *((_DWORD *)this + 20);
      v9 = *(__int64 (__fastcall **)(__int64, int, __int64, float *))(*(_QWORD *)v8 + 96LL);
      v10 = v9 == CKeyframeAnimation::SetProperty
          ? CKeyframeAnimation::SetProperty(v8, 32, 18LL, (float *)&v19)
          : v9(v8, 32, 18LL, (float *)&v19);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          (wil::details::in1diag3 *)retaddr,
          206LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\animationcontroller.cpp",
          (const char *)(unsigned int)v10,
          v17);
      }
    }
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      v11 = *v1;
      v20 = *((_DWORD *)this + 21);
      v12 = *(__int64 (__fastcall **)(__int64, int, __int64, float *))(*(_QWORD *)v11 + 96LL);
      if ( v12 == CKeyframeAnimation::SetProperty )
      {
        v13 = CKeyframeAnimation::SetProperty(v11, 30, 18LL, (float *)&v20);
      }
      else
      {
        v13 = v12(v11, 30, 18LL, (float *)&v20);
      }
      if ( v13 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          (wil::details::in1diag3 *)retaddr,
          215LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\animationcontroller.cpp",
          (const char *)(unsigned int)v13,
          v17);
      }
    }
  }
  *((_BYTE *)this + 120) &= 0xECu;
}
