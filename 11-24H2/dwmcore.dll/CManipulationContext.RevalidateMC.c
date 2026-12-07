/*
 * XREFs of ?RevalidateMC@CManipulationContext@@AEAAXPEAUMCCollections@@PEAHHH@Z
 * Callers:
 *     ?RevalidateMCsAndLists@CManipulationContext@@CAXPEAUMCCollections@@PEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@43@Z
 *     ??0CManipulationContext@@QEAA@PEAVCComposition@@@Z
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2CInteractionTrackerBindingManager@@SAPEAX_K@Z
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@PEAVCManipulationContext@@@Z
 *     ??4?$ComPtr@VCVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCVisual@@@Z
 *     ?Add@?$CArray@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CArrayEqualHelper@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAHAEBV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@Z
 *     ?Add@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAHAEBIAEBUTargetingInfo@@@Z
 *     ?Add@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAHAEBIAEBV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@Z
 *     ?CheckForSingleTarget@CManipulationContext@@CA_NPEBVCInteraction@@AEBUInputSinks@@@Z
 *     ?FindKey@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEBAHAEBI@Z
 *     ?FindKey@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEBAHAEBI@Z
 *     ?FindManipulationContext@CManipulationContext@@CAPEAV1@PEBUMCCollections@@PEBVCInteraction@@PEAH@Z
 *     ?GetMCRoot@CManipulationContext@@CAPEAVCInteraction@@PEBV2@@Z
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?Initialize@CManipulationContext@@QEAAJ_NK@Z
 *     ?InternalRelease@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveKey@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAHAEBI@Z
 *     ?RemoveRange@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAHHH@Z
 *     ?RemoveRange@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAHHH@Z
 *     ?RemoveRange@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEAAHHH@Z
 *     ?SetAt@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAHAEBIAEBV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@Z
 *     ?SetAtIndex@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAHHAEBIAEBUTargetingInfo@@@Z
 *     ?SetInteractionChain@GestureTargeting@InputTraceLogging@@SAXKPEBVCInteraction@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall CManipulationContext::RevalidateMC(
        CManipulationContext *this,
        struct MCCollections *a2,
        int *a3,
        __int64 a4,
        int a5)
{
  int *v5; // rbx
  __int64 v7; // r13
  int *v8; // r10
  _QWORD *v9; // rcx
  unsigned int v10; // r12d
  __int64 v11; // rax
  CManipulationContext *v12; // r15
  CInteraction *MCRoot; // rax
  int v14; // r11d
  __int64 v15; // rdi
  __int64 *v16; // rbx
  int v17; // r14d
  char v18; // r13
  __int64 v19; // r15
  __int64 v20; // r8
  int v21; // edx
  bool v22; // zf
  __int64 v23; // r8
  CManipulationContext *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r13
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rdx
  int v31; // edi
  const struct MCCollections *v32; // r14
  int Key; // eax
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  CManipulationContext *v37; // rdi
  int v38; // eax
  char *v39; // rcx
  __int64 v40; // rdx
  const struct CInteraction *v41; // rax
  int *v42; // r8
  struct CManipulationContext *ManipulationContext; // rax
  int v44; // eax
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rcx
  CInteractionContextWrapper **v48; // rcx
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rcx
  const struct CInteraction **v52; // rcx
  unsigned int v53; // [rsp+58h] [rbp-71h] BYREF
  CManipulationContext *v54; // [rsp+60h] [rbp-69h] BYREF
  __int64 v55; // [rsp+68h] [rbp-61h] BYREF
  int v56; // [rsp+70h] [rbp-59h]
  unsigned int v57; // [rsp+74h] [rbp-55h] BYREF
  int *v58; // [rsp+78h] [rbp-51h]
  __int64 v59; // [rsp+80h] [rbp-49h]
  __int64 v60; // [rsp+88h] [rbp-41h] BYREF
  CInteractionContextWrapper *v61; // [rsp+90h] [rbp-39h] BYREF
  __int64 v62; // [rsp+98h] [rbp-31h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-11h] BYREF
  __int64 *v67; // [rsp+C0h] [rbp-9h] BYREF
  CManipulationContext *v68; // [rsp+C8h] [rbp-1h] BYREF
  char v69; // [rsp+128h] [rbp+5Fh]
  int v72; // [rsp+140h] [rbp+77h]

  v72 = a4;
  v5 = a3;
  LOBYTE(a4) = 0;
  v69 = 0;
  v56 = 0;
  if ( *((int *)this + 18) > 0 )
  {
    v7 = 0LL;
    v8 = (int *)((char *)a2 + 24);
    v58 = (int *)((char *)a2 + 24);
    v9 = (_QWORD *)((char *)this + 56);
    v59 = 0LL;
    while ( 1 )
    {
      v10 = *(_DWORD *)(*v9 + 4 * v7);
      v11 = *((_QWORD *)this + 8);
      v57 = v10;
      v53 = v10;
      v12 = *(CManipulationContext **)(v11 + 8 * v7);
      v54 = v12;
      if ( !v12 )
      {
        break;
      }
      MCRoot = CManipulationContext::GetMCRoot(v12);
      v15 = (__int64)MCRoot;
      if ( MCRoot )
      {
        if ( !(unsigned int)CInteraction::GetTotalNumContacts(MCRoot) )
        {
          break;
        }
      }
      v16 = 0LL;
      v55 = 0LL;
      if ( !v15 )
      {
        goto LABEL_19;
      }
      v17 = 0;
      v18 = 1;
      v19 = 0LL;
      while ( !v16 && v17 < *((_DWORD *)a2 + 8) )
      {
        if ( (v17 < v14 || v17 == v14 && (_BYTE)a4 || (*(_BYTE *)(*(_QWORD *)(v19 + *(_QWORD *)v8) + 28LL) & 4) == 0)
          && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + v19) + 48LL) == v15 )
        {
          Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v55, (_QWORD *)(*(_QWORD *)v8 + 8LL * v17));
          LOBYTE(a4) = v69;
          v8 = v58;
          v14 = v72;
          v16 = (__int64 *)v55;
        }
        ++v17;
        v19 += 8LL;
      }
      v10 = v57;
      v12 = v54;
LABEL_21:
      if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 2LL) )
      {
        v57 = *((_DWORD *)this + 18);
        v66 = v15;
        LODWORD(v54) = v20;
        v67 = v16;
        v68 = this;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (__int64)&dword_18044BDB8,
          byte_1804183E1,
          v20,
          a4,
          (__int64)&v68,
          (__int64)&v67,
          (__int64)&v54,
          (__int64)&v57,
          (__int64)&v66);
        LOBYTE(a4) = v69;
        v8 = v58;
      }
      if ( !v16 && v18 )
      {
        v54 = 0LL;
        if ( !(_BYTE)a4 )
        {
          Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v55, (void (__fastcall ***)(_QWORD))this);
          v69 = 1;
          goto LABEL_41;
        }
        if ( *a3 == -1 )
        {
          v24 = (CManipulationContext *)CInteractionTrackerBindingManager::operator new();
          if ( v24 )
          {
            v24 = CManipulationContext::CManipulationContext(v24, *((struct CComposition **)this + 5));
          }
          if ( *Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v54, (void (__fastcall ***)(_QWORD))v24)
            && (int)CManipulationContext::Initialize(v54, *((_BYTE *)this + 28) & 1, *((_DWORD *)this + 8)) >= 0
            && (unsigned int)CArray<Microsoft::WRL::ComPtr<CManipulationContext>,CArrayEqualHelper<Microsoft::WRL::ComPtr<CManipulationContext>>>::Add(
                               v58,
                               &v54,
                               v25,
                               v26) )
          {
            Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v55, &v54);
LABEL_41:
            v16 = (__int64 *)v55;
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v55, (_QWORD *)(*(_QWORD *)v8 + 8LL * *a3));
          v16 = (__int64 *)v55;
          v21 = *a3;
          *(_BYTE *)(v55 + 28) ^= (*((_BYTE *)this + 28) ^ *(_BYTE *)(v55 + 28)) & 1;
          v22 = v21 == a5;
          if ( v21 >= a5 )
          {
LABEL_33:
            if ( v22 )
            {
              *a3 = -1;
            }
          }
          else
          {
            v23 = *(_QWORD *)v58;
            while ( *(_QWORD *)(*(_QWORD *)(v23 + 8LL * v21) + 48LL) )
            {
              *a3 = ++v21;
              v22 = v21 == a5;
              if ( v21 >= a5 )
              {
                goto LABEL_33;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v54);
      }
      if ( v16 == (__int64 *)this )
      {
        v27 = v59;
      }
      else
      {
        CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::RemoveKey(
          (__int64)this + 56,
          &v53);
        --v56;
        v27 = v59 - 1;
      }
      if ( v16 )
      {
        Microsoft::WRL::ComPtr<CVisual>::operator=(v16 + 6, v15);
        v28 = (*(__int64 (__fastcall **)(__int64 *))(*v16 + 112))(v16);
        LOBYTE(v29) = *((_BYTE *)this + 28) & 1;
        LOBYTE(v30) = 1;
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v28 + 40LL))(v28, v30, v29);
        if ( v16 == (__int64 *)this )
        {
          InputTraceLogging::GestureTargeting::SetInteractionChain(v10, v12);
        }
        else
        {
          v54 = v12;
          wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)&v54);
          v31 = CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::Add(
                  (__int64)(v16 + 7),
                  &v53,
                  (__int64 *)&v54);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v54);
          if ( v31 )
          {
            InputTraceLogging::GestureTargeting::SetInteractionChain(v10, v12);
            v32 = a2;
            CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::SetAt(
              a2,
              &v53,
              &v55);
            goto LABEL_53;
          }
          Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease(&v55);
          v16 = (__int64 *)v55;
        }
      }
      v32 = a2;
LABEL_53:
      if ( !v16 )
      {
        Key = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
                (__int64)v32,
                &v53);
        if ( Key != -1 )
        {
          CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::RemoveRange(
            v34,
            Key);
        }
        v35 = CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::FindKey(
                (__int64)v32 + 40,
                &v53);
        if ( v35 != -1 )
        {
          CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::RemoveRange(v36, v35);
        }
        NtDCompositionUpdatePointerCapture(0LL, v10);
        InputTraceLogging::GestureTargeting::SetInteractionChain(v10, 0LL);
      }
      v54 = 0LL;
      v60 = 0LL;
      v37 = 0LL;
      v61 = 0LL;
      v38 = CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::FindKey(
              (__int64)this + 80,
              &v53);
      if ( v38 != -1 )
      {
        v40 = *((_QWORD *)this + 11) + 16LL * v38;
        LODWORD(v60) = *(_DWORD *)v40;
        Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v61, (CInteractionContextWrapper **)(v40 + 8));
        if ( v61 )
        {
          v41 = CManipulationContext::GetMCRoot((const struct CInteraction *)(((unsigned __int64)v61 - 72) & -(__int64)(v61 != 0LL)));
          ManipulationContext = CManipulationContext::FindManipulationContext(v32, v41, v42);
          Microsoft::WRL::ComPtr<CManipulationContext>::operator=(
            &v54,
            (void (__fastcall ***)(_QWORD))ManipulationContext);
          v37 = v54;
        }
        v39 = (char *)this + 80;
      }
      if ( v37 == (CManipulationContext *)v16 && v16 )
      {
        if ( v16 != (__int64 *)this )
        {
          v44 = CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::FindKey(
                  (__int64)v39,
                  &v53);
          if ( v44 != -1 )
          {
            CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::RemoveRange(v45, v44);
          }
          CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::Add(
            (__int64)(v16 + 10),
            &v53,
            (__int64)&v60);
        }
      }
      else
      {
        if ( v16 == (__int64 *)this )
        {
          v62 = 1LL;
          v63 = 0LL;
          v46 = CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::FindKey(
                  (__int64)(v16 + 10),
                  &v53);
          if ( v46 != -1 )
          {
            CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::SetAtIndex(
              v47,
              v46,
              &v53,
              (__int64)&v62);
          }
          v48 = (CInteractionContextWrapper **)&v63;
          goto LABEL_77;
        }
        v49 = CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::FindKey((__int64)v39, &v53);
        if ( v49 != -1 )
        {
          CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::RemoveRange(v50, v49);
        }
        if ( v16 )
        {
          v64 = 1LL;
          v65 = 0LL;
          CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::Add(
            (__int64)(v16 + 10),
            &v53,
            (__int64)&v64);
          v48 = (CInteractionContextWrapper **)&v65;
LABEL_77:
          Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(v48);
        }
      }
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v61);
      Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v54);
      Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease(&v55);
      v8 = (int *)((char *)v32 + 24);
      v9 = (_QWORD *)((char *)this + 56);
      v7 = v27 + 1;
      ++v56;
      v59 = v7;
      if ( v56 >= *((_DWORD *)this + 18) )
      {
        v5 = a3;
        goto LABEL_80;
      }
      LOBYTE(a4) = v69;
    }
    v15 = 0LL;
    v16 = 0LL;
    v55 = 0LL;
LABEL_19:
    v18 = 0;
    goto LABEL_21;
  }
LABEL_80:
  v51 = *((_QWORD *)this + 14);
  if ( v51
    && CManipulationContext::GetMCRoot((const struct CInteraction *)(v51 - 72)) != *((struct CInteraction **)this + 6) )
  {
    Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease((CInteractionContextWrapper **)this + 14);
    *((_DWORD *)this + 30) = 0;
    Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease((CInteractionContextWrapper **)this + 16);
  }
  v52 = (const struct CInteraction **)((char *)this + 48);
  if ( v69 )
  {
    *((_BYTE *)this + 28) = (8
                           * CManipulationContext::CheckForSingleTarget(
                               *v52,
                               (const struct CInteraction *)((char *)*v52 + 80))) | *((_BYTE *)this + 28) & 0xF7;
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v52);
    if ( *v5 == -1 )
    {
      *v5 = v72;
    }
  }
}
