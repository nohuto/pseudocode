/*
 * XREFs of ?OnHoverContact@CManipulationContext@@QEAAJPEAVCInteraction@@IW4InputType@@@Z
 * Callers:
 *     ?ProcessFrameInputPreTargeting@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@VCVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCVisual@@@Z
 *     ?AcquireShared@CTreeLock@@QEAAXXZ
 *     ?Add@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAHAEBIAEBV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetVisualNoRef@CInteraction@@QEBAPEAVCVisual@@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnVisualPropertyChange@CManipulationContext@@SAXPEAVCVisual@@PEAVCDesktopTree@@@Z
 *     ?ReleaseShared@CTreeLock@@QEAAXXZ
 *     ?SetAtIndex@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAHHAEBIAEBV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@Z
 *     ?SetInteractionChain@GestureTargeting@InputTraceLogging@@SAXKPEBVCInteraction@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManipulationContext::OnHoverContact(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v7; // rax
  unsigned int v8; // r14d
  struct CInteraction *v9; // rbx
  int v10; // edx
  __int64 i; // rcx
  __int64 *v12; // rdi
  __int64 v13; // rax
  __int64 (__fastcall *v14)(__int64 *, struct CInteraction *, CResource **); // rsi
  __int64 v15; // r14
  struct CInteraction *v16; // rdi
  __int64 (__fastcall *v17)(__int64, struct CInteraction *, CResource **); // r12
  CResource *v18; // rcx
  struct CVisual *VisualNoRef; // rax
  CVisual *v21; // rsi
  unsigned int v22; // r12d
  struct CInteraction *InteractionInternal; // rax
  signed __int32 v24; // eax
  struct CVisual *v25; // rax
  unsigned int v26; // [rsp+20h] [rbp-30h]
  struct CInteraction *v27; // [rsp+30h] [rbp-20h] BYREF
  struct CInteraction *v28; // [rsp+38h] [rbp-18h] BYREF
  struct CInteraction *v29; // [rsp+40h] [rbp-10h] BYREF
  CResource *v30; // [rsp+98h] [rbp+48h] BYREF
  int v31; // [rsp+A0h] [rbp+50h] BYREF
  unsigned int v32; // [rsp+A8h] [rbp+58h]

  v32 = a4;
  v31 = a3;
  v7 = *(_QWORD *)(a2 + 72);
  v8 = 0;
  v30 = 0LL;
  v9 = 0LL;
  v27 = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD))(v7 + 80))(a2 + 72, a4, 0LL) )
  {
    Microsoft::WRL::ComPtr<CVisual>::operator=((__int64 *)&v27, a2);
    v9 = v27;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 40);
    v16 = 0LL;
    v29 = 0LL;
    v17 = *(__int64 (__fastcall **)(__int64, struct CInteraction *, CResource **))(*(_QWORD *)v15 + 64LL);
    if ( v30 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v30);
    }
    LODWORD(v28) = *(_DWORD *)(a2 + 1724);
    HIDWORD(v28) = -2;
    v24 = v17(v15, v28, &v30);
    v8 = v24;
    if ( v24 < 0 )
    {
      v26 = 145;
LABEL_17:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, v26, 0LL);
      goto LABEL_18;
    }
    CTreeLock::AcquireShared((RTL_SRWLOCK *)(*((_QWORD *)v30 + 3) + 5744LL));
    VisualNoRef = CInteraction::GetVisualNoRef((CInteraction *)a2);
    v21 = VisualNoRef;
    if ( VisualNoRef )
    {
      v21 = (CVisual *)*((_QWORD *)VisualNoRef + 11);
    }
    v22 = v32;
    while ( v21 )
    {
      InteractionInternal = CVisual::GetInteractionInternal(v21);
      Microsoft::WRL::ComPtr<CVisual>::operator=((__int64 *)&v29, (__int64)InteractionInternal);
      v16 = v29;
      if ( v29
        && (*(unsigned int (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*((_QWORD *)v29 + 9) + 80LL))(
             (_QWORD *)v29 + 9,
             v22,
             0LL) )
      {
        if ( !v16 )
        {
          goto LABEL_3;
        }
        v28 = v16;
        wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)&v28);
        v28 = 0LL;
        v9 = v16;
        v27 = v16;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
        break;
      }
      v21 = (CVisual *)*((_QWORD *)v21 + 11);
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(struct CInteraction *))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
LABEL_3:
  v10 = 0;
  for ( i = 0LL; i < *(int *)(a1 + 72); ++i )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 56) + 4 * i) == a3 )
    {
      if ( v10 != -1 )
      {
        if ( *(struct CInteraction **)(*(_QWORD *)(a1 + 64) + 8LL * v10) == v9 )
        {
          goto LABEL_18;
        }
        CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::SetAtIndex(
          a1 + 56,
          v10,
          &v31,
          (__int64 *)&v27);
        goto LABEL_9;
      }
      break;
    }
    ++v10;
  }
  if ( !(unsigned int)CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::Add(
                        a1 + 56,
                        &v31,
                        (__int64 *)&v27) )
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xB9u, 0LL);
    goto LABEL_18;
  }
LABEL_9:
  InputTraceLogging::GestureTargeting::SetInteractionChain(a3, v9);
  if ( !v9 )
  {
    goto LABEL_18;
  }
  if ( v30 )
  {
    goto LABEL_40;
  }
  v12 = *(__int64 **)(a1 + 40);
  v13 = *v12;
  v30 = 0LL;
  v14 = *(__int64 (__fastcall **)(__int64 *, struct CInteraction *, CResource **))(v13 + 64);
  LODWORD(v29) = *((_DWORD *)v9 + 431);
  HIDWORD(v29) = -2;
  v24 = v14(v12, v29, &v30);
  v8 = v24;
  if ( v24 < 0 )
  {
    v26 = 201;
    goto LABEL_17;
  }
  CTreeLock::AcquireShared((RTL_SRWLOCK *)(*((_QWORD *)v30 + 3) + 5744LL));
LABEL_40:
  v25 = CInteraction::GetVisualNoRef(v9);
  if ( v25 )
  {
    CManipulationContext::OnVisualPropertyChange(v25, v30);
  }
LABEL_18:
  v18 = v30;
  if ( v30 )
  {
    CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)v30 + 3) + 5744LL));
    v18 = v30;
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(struct CInteraction *))(*(_QWORD *)v9 + 16LL))(v9);
    v18 = v30;
  }
  if ( v18 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v18);
  }
  return v8;
}
