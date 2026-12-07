/*
 * XREFs of ?OnUp@CManipulationManager@@IEAAXPEAVCInteraction@@IW4InputType@@PEAVCManipulationContext@@_N33@Z
 * Callers:
 *     ?OnCapturePointer@CManipulationManager@@IEAAXIPEAVCInteraction@@@Z
 *     ?OnNewContact@CManipulationManager@@IEAAJPEAVCInteraction@@IW4InputType@@_N22@Z
 *     ?ProcessFrameInputPostTargeting@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ?CleanTreeState@CManipulationContext@@SAXPEAVCInteraction@@PEAV1@PEAVCComposition@@_NW4InputType@@@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAXUDEVICE_INFO@@U?$less@PEAX@std@@V?$allocator@U?$pair@QEAXUDEVICE_INFO@@@std@@@3@$0A@@std@@@std@@QEAAXXZ
 *     ?FindKey@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEBAHAEBI@Z
 *     ?FindKey@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEBAHAEBI@Z
 *     ?OnContactDepart@CManipulationContext@@QEAAXIW4InputType@@PEAVCInteraction@@_N22@Z
 *     ?Remove@?$CArray@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CArrayEqualHelper@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAHAEBV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@Z
 *     ?RemoveRange@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAHHH@Z
 *     ?RemoveRange@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEAAHHH@Z
 *     ?ResetDefaultStateForAllInteractions@CInteraction@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pq_EventWriteTransfer
 */

void __fastcall CManipulationManager::OnUp(
        __int64 a1,
        CInteraction *a2,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        char a6,
        char a7,
        char a8)
{
  _QWORD *v8; // rdi
  int Key; // eax
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  char v17; // dl
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  void (__fastcall **v21)(_QWORD *); // rax
  const EVENT_DESCRIPTOR *v22; // rdx
  unsigned int v23; // [rsp+70h] [rbp+18h] BYREF

  v23 = a3;
  v8 = a5;
  if ( a5 )
  {
    Key = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
            a1 + 160,
            &v23);
    if ( Key != -1 )
    {
      CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::RemoveRange(
        v14,
        Key);
    }
    v15 = CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::FindKey(a1 + 200, &v23);
    if ( v15 != -1 )
    {
      CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::RemoveRange(v16, v15);
    }
    CManipulationContext::OnContactDepart((__int64)v8, a3, a4, (__int64)a2, a6, a7, a8);
    if ( v8[6] )
    {
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) == 0 )
      {
LABEL_8:
        (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v8 + 72LL))(v8, a3, 0LL);
        goto LABEL_9;
      }
      v22 = (const EVENT_DESCRIPTOR *)&MANIPULATION_CONTEXT_CONTACT_DEPARTED;
    }
    else
    {
      v21 = (void (__fastcall **)(_QWORD *))*v8;
      a5 = v8;
      (*v21)(v8);
      CArray<Microsoft::WRL::ComPtr<CManipulationContext>,CArrayEqualHelper<Microsoft::WRL::ComPtr<CManipulationContext>>>::Remove(
        a1 + 184,
        &a5);
      (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) == 0 )
      {
        goto LABEL_8;
      }
      v22 = (const EVENT_DESCRIPTOR *)&MANIPULATION_CONTEXT_DESTROYED;
    }
    McTemplateU0pq_EventWriteTransfer(&Microsoft_Windows_Dwm_Core_Provider_Context, v22, (__int64)v8, a3);
    goto LABEL_8;
  }
  CManipulationContext::CleanTreeState(a2, 0LL, *(RTL_SRWLOCK **)(a1 + 16), a7, a4);
LABEL_9:
  if ( !*(_DWORD *)(a1 + 192) )
  {
    CInteraction::ResetDefaultStateForAllInteractions(v18, v17, v19, v20);
    std::_Tree<std::_Tmap_traits<void *,DEVICE_INFO,std::less<void *>,std::allocator<std::pair<void * const,DEVICE_INFO>>,0>>::clear();
  }
}
