/*
 * XREFs of ?OnNewContact@CManipulationManager@@IEAAJPEAVCInteraction@@IW4InputType@@_N22@Z
 * Callers:
 *     ?OnCapturePointer@CManipulationManager@@IEAAXIPEAVCInteraction@@@Z
 *     ?ProcessFrameInputPreTargeting@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ??0CManipulationContext@@QEAA@PEAVCComposition@@@Z
 *     ??2CInternalMilCmdConnection@@SAPEAX_K@Z
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@PEAVCManipulationContext@@@Z
 *     ?Add@?$CArray@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CArrayEqualHelper@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAHAEBV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@Z
 *     ?Add@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAHAEBIAEBV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@Z
 *     ?Add@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEAAHAEBIAEBW4InputType@@@Z
 *     ?BuildInteractionChainAndUpdateTree@CManipulationContext@@SAXPEAVCDesktopTree@@PEAVCInteraction@@IW4InputType@@_NPEAVCInteractionChain@@PEA_N@Z
 *     ?Initialize@CManipulationContext@@QEAAJ_NU_LUID@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?load@?$_Atomic_storage@U_LUID@@$07@std@@QEBA?AU_LUID@@W4memory_order@2@@Z
 *     ?LockTree@CManipulationManager@@SAXPEAVCVisualTree@@_N@Z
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
  CManipulationContext *v8; // rbx
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r8
  int v15; // edi
  char v16; // r15
  int v17; // r8d
  __int64 i; // rdx
  CManipulationContext *v19; // rax
  DWORD v20; // r9d
  unsigned int v21; // eax
  int v22; // eax
  __int64 v23; // r8
  __int64 v25; // [rsp+20h] [rbp-58h]
  CManipulationContext *v26; // [rsp+40h] [rbp-38h] BYREF
  struct CVisualTree *v27; // [rsp+48h] [rbp-30h] BYREF
  struct _LUID v28; // [rsp+50h] [rbp-28h] BYREF
  __int64 v29[4]; // [rsp+58h] [rbp-20h] BYREF
  char v30; // [rsp+C0h] [rbp+48h] BYREF
  CInteraction *v31; // [rsp+C8h] [rbp+50h]
  unsigned int v32; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v33; // [rsp+D8h] [rbp+60h] BYREF

  v33 = a4;
  v32 = a3;
  v31 = a2;
  v30 = 0;
  v8 = 0LL;
  v26 = 0LL;
  *(_OWORD *)v29 = 0LL;
  std::_Atomic_storage<_LUID,8>::load((_QWORD *)a2 + 216, &v28);
  v11 = *(__int64 **)(a1 + 16);
  v12 = *v11;
  v27 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, struct _LUID, struct CVisualTree **))(v12 + 64))(v11, v28, &v27);
  v15 = v13;
  if ( v13 < 0 )
  {
    v20 = v13;
    v21 = 1897;
LABEL_31:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, v21, 0LL);
    CManipulationManager::OnUp(a1, v31, a3, a4, (__int64 (__fastcall ***)(_QWORD))v8, 0, 0, a7);
  }
  else
  {
    if ( !a5 )
    {
      CManipulationManager::LockTree(v27, 1);
    }
    CManipulationContext::BuildInteractionChainAndUpdateTree(v27, v31, v14, a4, v25, v29, &v30);
    v16 = v30;
    if ( *(_QWORD *)(a1 + 296) - *(_QWORD *)(a1 + 304) > 0xE4E1C0uLL )
    {
      v16 = 0;
    }
    if ( v29[1] )
    {
      v17 = 0;
      for ( i = 0LL; i < *(int *)(a1 + 192); ++i )
      {
        if ( v29[0] == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 184) + 8 * i) + 48LL) )
        {
          Microsoft::WRL::ComPtr<IInteractionResource>::operator=(
            (__int64 *)&v26,
            (_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL * v17));
          v8 = v26;
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
          {
            McTemplateU0pq_EventWriteTransfer(
              &Microsoft_Windows_Dwm_Core_Provider_Context,
              &MANIPULATION_CONTEXT_NEW_CONTACT,
              (__int64)v26,
              a3);
          }
          if ( v8 )
          {
            goto LABEL_23;
          }
          break;
        }
        ++v17;
      }
      v19 = (CManipulationContext *)CInternalMilCmdConnection::operator new();
      if ( v19 )
      {
        v19 = CManipulationContext::CManipulationContext(v19, *(struct CComposition **)(a1 + 16));
      }
      Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v26, (void (__fastcall ***)(_QWORD))v19);
      v8 = v26;
      if ( !v26 )
      {
        v20 = -2147024882;
        v15 = -2147024882;
        v21 = 1942;
        goto LABEL_31;
      }
      v22 = CManipulationContext::Initialize(v26, v16, v28);
      v15 = v22;
      v20 = v22;
      if ( v22 < 0 )
      {
        v21 = 1943;
        goto LABEL_31;
      }
      if ( !(unsigned int)CArray<Microsoft::WRL::ComPtr<CManipulationContext>,CArrayEqualHelper<Microsoft::WRL::ComPtr<CManipulationContext>>>::Add(
                            (int *)(a1 + 184),
                            &v26,
                            v23,
                            (unsigned int)v22) )
      {
        v20 = -2147024882;
        v15 = -2147024882;
        v21 = 1946;
        goto LABEL_31;
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        McTemplateU0pq_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &MANIPULATION_CONTEXT_CREATED,
          (__int64)v8,
          a3);
      }
LABEL_23:
      if ( !(unsigned int)CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::Add(
                            a1 + 160,
                            &v32,
                            &v26) )
      {
        v20 = -2147024882;
        v15 = -2147024882;
        v21 = 1953;
        goto LABEL_31;
      }
      if ( !(unsigned int)CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::Add(
                            a1 + 200,
                            &v32,
                            &v33) )
      {
        v20 = -2147024882;
        v21 = 1958;
        v15 = -2147024882;
        goto LABEL_31;
      }
      v15 = CManipulationContext::OnNewContact((__int64)v8, v29, a3, a4, a6, a7);
      v20 = v15;
      if ( v15 < 0 )
      {
        v21 = 1961;
        goto LABEL_31;
      }
    }
  }
  if ( !a5 )
  {
    if ( !v27 )
    {
      goto LABEL_37;
    }
    CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)v27 + 3) + 5736LL));
  }
  if ( v27 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v27);
  }
LABEL_37:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29[1]);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v29);
  if ( v8 )
  {
    (*(void (__fastcall **)(CManipulationContext *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  return (unsigned int)v15;
}
