/*
 * XREFs of ?RevalidateMC@CManipulationContext@@AEAAXPEAUMCCollections@@PEAHHH@Z
 * Callers:
 *     ?RevalidateMCsAndLists@CManipulationContext@@CAXPEAUMCCollections@@PEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@43@Z
 *     ??0CManipulationContext@@QEAA@PEAVCComposition@@@Z
 *     ??2CInternalMilCmdConnection@@SAPEAX_K@Z
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEAAAEAV012@PEAVCBaseExpression@@@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@PEAVCManipulationContext@@@Z
 *     ?Add@?$CArray@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CArrayEqualHelper@V?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEAAHAEBV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@Z
 *     ?Add@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAHAEBIAEBUTargetingInfo@@@Z
 *     ?Add@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAHAEBIAEBV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@Z
 *     ?CheckForSingleTarget@CManipulationContext@@CA_NPEBVCInteraction@@AEBUInputSinks@@@Z
 *     ?FindKey@?$CMap@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@@@@@QEBAHAEBI@Z
 *     ?FindKey@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEBAHAEBI@Z
 *     ?FindManipulationContext@CManipulationContext@@CAPEAV1@PEBUMCCollections@@PEBVCInteraction@@PEAH@Z
 *     ?GetMCRoot@CManipulationContext@@CAPEAVCInteraction@@PEBV2@@Z
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?Initialize@CManipulationContext@@QEAAJ_NU_LUID@@@Z
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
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
  int *v5; // rdi
  int *v7; // r10
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  unsigned int v10; // r14d
  __int64 v11; // rax
  const struct CInteraction *v12; // r13
  CInteraction *MCRoot; // rax
  int v14; // r11d
  __int64 v15; // r12
  __int64 v16; // rbx
  int v17; // edi
  char v18; // r15
  __int64 v19; // r14
  __int64 v20; // r8
  int v21; // edx
  bool v22; // zf
  __int64 v23; // r8
  CManipulationContext *v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rdx
  int v30; // edi
  const struct MCCollections *v31; // r15
  int Key; // eax
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  const struct CInteraction *v41; // rax
  int *v42; // r8
  struct CManipulationContext *ManipulationContext; // rax
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // r8
  int v47; // edx
  __int64 v48; // rcx
  __int64 *v49; // rcx
  int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // rcx
  const struct CInteraction **v53; // rcx
  unsigned int v54; // [rsp+58h] [rbp-71h] BYREF
  __int64 v55; // [rsp+60h] [rbp-69h] BYREF
  int v56; // [rsp+68h] [rbp-61h]
  CManipulationContext *v57; // [rsp+70h] [rbp-59h] BYREF
  unsigned int v58; // [rsp+78h] [rbp-51h] BYREF
  int *v59; // [rsp+80h] [rbp-49h]
  __int64 v60; // [rsp+88h] [rbp-41h]
  __int64 v61; // [rsp+90h] [rbp-39h] BYREF
  __int64 v62; // [rsp+98h] [rbp-31h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-1h] BYREF
  CManipulationContext *v69; // [rsp+D0h] [rbp+7h] BYREF
  char v70; // [rsp+128h] [rbp+5Fh]
  int v73; // [rsp+140h] [rbp+77h]

  v73 = a4;
  v5 = a3;
  LOBYTE(a4) = 0;
  v70 = 0;
  v56 = 0;
  if ( *((int *)this + 18) <= 0 )
  {
    goto LABEL_92;
  }
  v7 = (int *)((char *)a2 + 24);
  v8 = 0LL;
  v59 = (int *)((char *)a2 + 24);
  v9 = (_QWORD *)((char *)this + 56);
  v60 = 0LL;
  while ( 2 )
  {
    v10 = *(_DWORD *)(*v9 + 4 * v8);
    v11 = *((_QWORD *)this + 8);
    v58 = v10;
    v54 = v10;
    v12 = *(const struct CInteraction **)(v11 + 8 * v8);
    if ( !v12
      || (MCRoot = CManipulationContext::GetMCRoot(*(const struct CInteraction **)(v11 + 8 * v8)),
          (v15 = (__int64)MCRoot) != 0)
      && !(unsigned int)CInteraction::GetTotalNumContacts(MCRoot) )
    {
      v15 = 0LL;
      v16 = 0LL;
      v55 = 0LL;
      goto LABEL_19;
    }
    v16 = 0LL;
    v55 = 0LL;
    if ( !v15 )
    {
LABEL_19:
      v18 = 0;
      goto LABEL_21;
    }
    v17 = 0;
    v18 = 1;
    v19 = 0LL;
    while ( !v16 && v17 < *((_DWORD *)a2 + 8) )
    {
      if ( (v17 < v14 || v17 == v14 && (_BYTE)a4 || (*(_BYTE *)(*(_QWORD *)(v19 + *(_QWORD *)v7) + 28LL) & 4) == 0)
        && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v7 + v19) + 48LL) == v15 )
      {
        Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v55, (_QWORD *)(*(_QWORD *)v7 + 8LL * v17));
        LOBYTE(a4) = v70;
        v7 = v59;
        v14 = v73;
        v16 = v55;
      }
      ++v17;
      v19 += 8LL;
    }
    v5 = a3;
    v10 = v58;
LABEL_21:
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
    {
      v58 = *((_DWORD *)this + 18);
      v67 = v15;
      LODWORD(v57) = v20;
      v68 = v16;
      v69 = this;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)&dword_1803F78C0,
        byte_1803CB428,
        v20,
        a4,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)&v57,
        (__int64)&v58,
        (__int64)&v67);
      LOBYTE(a4) = v70;
      v7 = v59;
    }
    if ( !v16 && v18 )
    {
      v57 = 0LL;
      if ( (_BYTE)a4 )
      {
        if ( *v5 != -1 )
        {
          Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v55, (_QWORD *)(*(_QWORD *)v7 + 8LL * *v5));
          v16 = v55;
          v21 = *v5;
          *(_BYTE *)(v55 + 28) ^= (*((_BYTE *)this + 28) ^ *(_BYTE *)(v55 + 28)) & 1;
          v22 = v21 == a5;
          if ( v21 < a5 )
          {
            v23 = *(_QWORD *)v59;
            do
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v23 + 8LL * v21) + 48LL) )
              {
                break;
              }
              *v5 = ++v21;
            }
            while ( v21 < a5 );
            v22 = v21 == a5;
          }
          if ( v22 )
          {
            *v5 = -1;
          }
          goto LABEL_43;
        }
        v24 = (CManipulationContext *)CInternalMilCmdConnection::operator new();
        if ( v24 )
        {
          v24 = CManipulationContext::CManipulationContext(v24, *((struct CComposition **)this + 5));
        }
        if ( !*Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v57, (void (__fastcall ***)(_QWORD))v24)
          || (int)CManipulationContext::Initialize(v57, *((_BYTE *)this + 28) & 1, *(struct _LUID *)((char *)this + 32)) < 0
          || !(unsigned int)CArray<Microsoft::WRL::ComPtr<CManipulationContext>,CArrayEqualHelper<Microsoft::WRL::ComPtr<CManipulationContext>>>::Add(
                              v59,
                              &v57,
                              v25,
                              v26) )
        {
          goto LABEL_43;
        }
        Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v55, &v57);
      }
      else
      {
        Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v55, (void (__fastcall ***)(_QWORD))this);
        v70 = 1;
      }
      v16 = v55;
LABEL_43:
      Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v57);
    }
    if ( (CManipulationContext *)v16 != this )
    {
      CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::RemoveKey(
        (__int64)this + 56,
        &v54);
      --v56;
      --v60;
    }
    if ( !v16 )
    {
      v31 = a2;
      goto LABEL_56;
    }
    Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)(v16 + 48), v15);
    v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 112LL))(v16);
    LOBYTE(v28) = *((_BYTE *)this + 28) & 1;
    LOBYTE(v29) = 1;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 40LL))(v27, v29, v28);
    if ( (CManipulationContext *)v16 == this )
    {
      InputTraceLogging::GestureTargeting::SetInteractionChain(v10, v12);
    }
    else
    {
      v57 = v12;
      Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v57);
      v30 = CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::Add(
              v16 + 56,
              &v54,
              (__int64 *)&v57);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v57);
      if ( v30 )
      {
        InputTraceLogging::GestureTargeting::SetInteractionChain(v10, v12);
        v31 = a2;
        CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::SetAt(
          a2,
          &v54,
          &v55);
        goto LABEL_53;
      }
      Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(&v55);
      v16 = v55;
    }
    v31 = a2;
LABEL_53:
    if ( !v16 )
    {
LABEL_56:
      Key = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
              (__int64)v31,
              &v54);
      if ( Key != -1 )
      {
        CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::RemoveRange(
          v33,
          Key);
      }
      v34 = CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::FindKey(
              (__int64)v31 + 40,
              &v54);
      if ( v34 != -1 )
      {
        CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::RemoveRange(v35, v34);
      }
      NtDCompositionUpdatePointerCapture(0LL, v10);
      InputTraceLogging::GestureTargeting::SetInteractionChain(v10, 0LL);
    }
    v55 = 0LL;
    v36 = *((int *)this + 24);
    v37 = 0LL;
    v61 = 0LL;
    v38 = 0LL;
    v62 = 0LL;
    while ( v38 < v36 )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 10) + 4 * v38) == v10 )
      {
        if ( v38 != -1 )
        {
          v39 = *((_QWORD *)this + 11);
          v40 = 16 * v38;
          LODWORD(v61) = *(_DWORD *)(v39 + v40);
          Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v62, (_QWORD *)(v39 + 8 + v40));
          if ( v62 )
          {
            v41 = CManipulationContext::GetMCRoot((const struct CInteraction *)((v62 - 72) & -(__int64)(v62 != 0)));
            ManipulationContext = CManipulationContext::FindManipulationContext(v31, v41, v42);
            Microsoft::WRL::ComPtr<CManipulationContext>::operator=(
              &v55,
              (void (__fastcall ***)(_QWORD))ManipulationContext);
            v37 = v55;
          }
        }
        break;
      }
      ++v38;
    }
    if ( v37 == v16 && v16 )
    {
      if ( (CManipulationContext *)v16 != this )
      {
        v44 = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
                (__int64)this + 80,
                &v54);
        if ( v44 != -1 )
        {
          CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::RemoveRange(v45, v44);
        }
        CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::Add(v16 + 80, &v54, (__int64)&v61);
      }
      goto LABEL_87;
    }
    if ( (CManipulationContext *)v16 == this )
    {
      v46 = *(int *)(v16 + 96);
      v47 = 0;
      v63 = 1LL;
      v48 = 0LL;
      v64 = 0LL;
      while ( v48 < v46 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v16 + 80) + 4 * v48) == v10 )
        {
          if ( v47 != -1 )
          {
            CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::SetAtIndex(
              v16 + 80,
              v47,
              &v54,
              (__int64)&v63);
          }
          break;
        }
        ++v47;
        ++v48;
      }
      v49 = &v64;
      goto LABEL_86;
    }
    v50 = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
            (__int64)this + 80,
            &v54);
    if ( v50 != -1 )
    {
      CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::RemoveRange(v51, v50);
    }
    if ( v16 )
    {
      v65 = 1LL;
      v66 = 0LL;
      CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::Add(v16 + 80, &v54, (__int64)&v65);
      v49 = &v66;
LABEL_86:
      Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(v49);
    }
LABEL_87:
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(&v62);
    if ( v37 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    }
    v7 = (int *)((char *)v31 + 24);
    v9 = (_QWORD *)((char *)this + 56);
    v5 = a3;
    v8 = v60 + 1;
    ++v56;
    ++v60;
    if ( v56 < *((_DWORD *)this + 18) )
    {
      LOBYTE(a4) = v70;
      continue;
    }
    break;
  }
LABEL_92:
  v52 = *((_QWORD *)this + 14);
  if ( v52
    && CManipulationContext::GetMCRoot((const struct CInteraction *)(v52 - 72)) != *((struct CInteraction **)this + 6) )
  {
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)this + 14);
    *((_DWORD *)this + 30) = 0;
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)this + 16);
  }
  v53 = (const struct CInteraction **)((char *)this + 48);
  if ( v70 )
  {
    *((_BYTE *)this + 28) = *((_BYTE *)this + 28) & 0xF7 | (8
                                                          * CManipulationContext::CheckForSingleTarget(
                                                              *v53,
                                                              (const struct CInteraction *)((char *)*v53 + 80)));
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v53);
    if ( *v5 == -1 )
    {
      *v5 = v73;
    }
  }
}
