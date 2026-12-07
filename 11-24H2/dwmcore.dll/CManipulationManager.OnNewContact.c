/*
 * XREFs of ?OnNewContact@CManipulationManager@@IEAAJPEAVCInteraction@@IW4InputType@@_N22@Z
 * Callers:
 *     ?OnCapturePointer@CManipulationManager@@IEAAXIPEAVCInteraction@@@Z
 *     ?ProcessFrameInputPreTargeting@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ??0CManipulationContext@@QEAA@PEAVCComposition@@@Z
 *     ??2CInteractionTrackerBindingManager@@SAPEAX_K@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@PEAVCManipulationContext@@@Z
 *     ?AcquireShared@CTreeLock@@QEAAXXZ
 *     ?Add@?$CArray@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CArrayEqualHelper@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAHAEBV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@Z
 *     ?Add@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAHAEBIAEBV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@Z
 *     ?Add@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEAAHAEBIAEBW4InputType@@@Z
 *     ?BuildInteractionChainAndUpdateTree@CManipulationContext@@SAXPEAVCDesktopTree@@PEAVCInteraction@@IW4InputType@@_NPEAVCInteractionChain@@PEA_N@Z
 *     ?Initialize@CManipulationContext@@QEAAJ_NK@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnNewContact@CManipulationContext@@QEAAJPEAVCInteractionChain@@IW4InputType@@_N2@Z
 *     ?OnUp@CManipulationManager@@IEAAXPEAVCInteraction@@IW4InputType@@PEAVCManipulationContext@@_N33@Z
 *     ?ReleaseShared@CTreeLock@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pq_EventWriteTransfer
 */

__int64 __fastcall CManipulationManager::OnNewContact(
        __int64 a1,
        CInteraction *a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        char a6,
        char a7)
{
  __int64 *v8; // rcx
  CManipulationContext *v10; // rbx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64 *, __int64, CResource **); // rax
  int v13; // eax
  __int64 v14; // r8
  int v15; // edi
  char v16; // r15
  int v17; // r8d
  __int64 i; // rdx
  CManipulationContext *v19; // rax
  int v20; // eax
  __int64 v21; // r8
  DWORD v22; // r9d
  unsigned int v24; // eax
  __int64 v25; // [rsp+20h] [rbp-50h]
  unsigned int v26; // [rsp+40h] [rbp-30h]
  CManipulationContext *v27; // [rsp+48h] [rbp-28h] BYREF
  CResource *v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h]
  __int128 v30; // [rsp+60h] [rbp-10h] BYREF
  char v31; // [rsp+B0h] [rbp+40h] BYREF
  CInteraction *v32; // [rsp+B8h] [rbp+48h]
  unsigned int v33; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v34; // [rsp+C8h] [rbp+58h] BYREF

  v34 = a4;
  v33 = a3;
  v32 = a2;
  LODWORD(v29) = *((_DWORD *)a2 + 431);
  v8 = *(__int64 **)(a1 + 16);
  v26 = v29;
  HIDWORD(v29) = -2;
  v10 = 0LL;
  v11 = *v8;
  v27 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v12 = *(__int64 (__fastcall **)(__int64 *, __int64, CResource **))(v11 + 64);
  v28 = 0LL;
  v13 = v12(v8, v29, &v28);
  v15 = v13;
  if ( v13 < 0 )
  {
    v22 = v13;
    v24 = 1897;
LABEL_26:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, v24, 0LL);
    CManipulationManager::OnUp(a1, v32, a3, v34, v10, 0, 0, a7);
    goto LABEL_19;
  }
  if ( !a5 )
  {
    CTreeLock::AcquireShared((RTL_SRWLOCK *)(*((_QWORD *)v28 + 3) + 5744LL));
  }
  CManipulationContext::BuildInteractionChainAndUpdateTree(v28, v32, v14, v34, v25, (__int64 *)&v30, &v31);
  v16 = v31;
  if ( *(_QWORD *)(a1 + 296) - *(_QWORD *)(a1 + 304) > 0xE4E1C0uLL )
  {
    v16 = 0;
  }
  if ( *((_QWORD *)&v30 + 1) )
  {
    v17 = 0;
    for ( i = 0LL; i < *(int *)(a1 + 192); ++i )
    {
      if ( (_QWORD)v30 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 8 * i) + 48LL) )
      {
        Microsoft::WRL::ComPtr<CManipulationContext>::operator=(
          (__int64 *)&v27,
          (_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL * v17));
        v10 = v27;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
        {
          McTemplateU0pq_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &MANIPULATION_CONTEXT_NEW_CONTACT,
            (__int64)v27,
            a3);
        }
        if ( v10 )
        {
          goto LABEL_16;
        }
        break;
      }
      ++v17;
    }
    v19 = (CManipulationContext *)CInteractionTrackerBindingManager::operator new();
    if ( v19 )
    {
      v19 = CManipulationContext::CManipulationContext(v19, *(struct CComposition **)(a1 + 16));
    }
    Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v27, (void (__fastcall ***)(_QWORD))v19);
    v10 = v27;
    if ( !v27 )
    {
      v22 = -2147024882;
      v15 = -2147024882;
      v24 = 1942;
      goto LABEL_26;
    }
    v20 = CManipulationContext::Initialize(v27, v16, v26);
    v15 = v20;
    v22 = v20;
    if ( v20 < 0 )
    {
      v24 = 1943;
      goto LABEL_26;
    }
    if ( !(unsigned int)CArray<Microsoft::WRL::ComPtr<CManipulationContext>,CArrayEqualHelper<Microsoft::WRL::ComPtr<CManipulationContext>>>::Add(
                          (int *)(a1 + 184),
                          &v27,
                          v21,
                          (unsigned int)v20) )
    {
      v22 = -2147024882;
      v15 = -2147024882;
      v24 = 1946;
      goto LABEL_26;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
    {
      McTemplateU0pq_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &MANIPULATION_CONTEXT_CREATED,
        (__int64)v10,
        a3);
    }
LABEL_16:
    if ( (unsigned int)CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::Add(
                         a1 + 160,
                         &v33,
                         &v27) )
    {
      if ( (unsigned int)CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::Add(
                           a1 + 200,
                           &v33,
                           &v34) )
      {
        v15 = CManipulationContext::OnNewContact((__int64)v10, (__int64 *)&v30, a3, v34, a6, a7);
        v22 = v15;
        if ( v15 >= 0 )
        {
          goto LABEL_19;
        }
        v24 = 1961;
      }
      else
      {
        v22 = -2147024882;
        v24 = 1958;
        v15 = -2147024882;
      }
    }
    else
    {
      v22 = -2147024882;
      v24 = 1953;
      v15 = -2147024882;
    }
    goto LABEL_26;
  }
LABEL_19:
  if ( !a5 )
  {
    if ( !v28 )
    {
      goto LABEL_22;
    }
    CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)v28 + 3) + 5744LL));
  }
  if ( v28 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v28);
  }
LABEL_22:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30 + 1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
  if ( v10 )
  {
    (*(void (__fastcall **)(CManipulationContext *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  return (unsigned int)v15;
}
