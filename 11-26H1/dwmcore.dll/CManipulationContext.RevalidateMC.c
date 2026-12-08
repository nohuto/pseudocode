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
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  int v28; // edi
  const struct MCCollections *v29; // r15
  int Key; // eax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  const struct CInteraction *v39; // rax
  int *v40; // r8
  struct CManipulationContext *ManipulationContext; // rax
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  int v45; // edx
  __int64 v46; // rcx
  __int64 *v47; // rcx
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rcx
  const struct CInteraction **v51; // rcx
  unsigned int v52; // [rsp+58h] [rbp-71h] BYREF
  __int64 v53; // [rsp+60h] [rbp-69h] BYREF
  int v54; // [rsp+68h] [rbp-61h]
  CManipulationContext *v55; // [rsp+70h] [rbp-59h] BYREF
  unsigned int v56; // [rsp+78h] [rbp-51h] BYREF
  int *v57; // [rsp+80h] [rbp-49h]
  __int64 v58; // [rsp+88h] [rbp-41h]
  __int64 v59; // [rsp+90h] [rbp-39h] BYREF
  __int64 v60; // [rsp+98h] [rbp-31h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v63; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-11h] BYREF
  __int64 v65; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-1h] BYREF
  CManipulationContext *v67; // [rsp+D0h] [rbp+7h] BYREF
  char v68; // [rsp+128h] [rbp+5Fh]
  int v71; // [rsp+140h] [rbp+77h]

  v71 = a4;
  v5 = a3;
  LOBYTE(a4) = 0;
  v68 = 0;
  v54 = 0;
  if ( *((int *)this + 18) <= 0 )
  {
    goto LABEL_92;
  }
  v7 = (int *)((char *)a2 + 24);
  v8 = 0LL;
  v57 = (int *)((char *)a2 + 24);
  v9 = (_QWORD *)((char *)this + 56);
  v58 = 0LL;
  while ( 2 )
  {
    v10 = *(_DWORD *)(*v9 + 4 * v8);
    v11 = *((_QWORD *)this + 8);
    v56 = v10;
    v52 = v10;
    v12 = *(const struct CInteraction **)(v11 + 8 * v8);
    if ( !v12
      || (MCRoot = CManipulationContext::GetMCRoot(*(const struct CInteraction **)(v11 + 8 * v8)),
          (v15 = (__int64)MCRoot) != 0)
      && !(unsigned int)CInteraction::GetTotalNumContacts(MCRoot) )
    {
      v15 = 0LL;
      v16 = 0LL;
      v53 = 0LL;
      goto LABEL_19;
    }
    v16 = 0LL;
    v53 = 0LL;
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
        Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v53, (_QWORD *)(*(_QWORD *)v7 + 8LL * v17));
        LOBYTE(a4) = v68;
        v7 = v57;
        v14 = v71;
        v16 = v53;
      }
      ++v17;
      v19 += 8LL;
    }
    v5 = a3;
    v10 = v56;
LABEL_21:
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
    {
      v56 = *((_DWORD *)this + 18);
      v65 = v15;
      LODWORD(v55) = v20;
      v66 = v16;
      v67 = this;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)&dword_1803F78C0,
        byte_1803CB428,
        v20,
        a4,
        (__int64)&v67,
        (__int64)&v66,
        (__int64)&v55,
        (__int64)&v56,
        (__int64)&v65);
      LOBYTE(a4) = v68;
      v7 = v57;
    }
    if ( !v16 && v18 )
    {
      v55 = 0LL;
      if ( (_BYTE)a4 )
      {
        if ( *v5 != -1 )
        {
          Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v53, (_QWORD *)(*(_QWORD *)v7 + 8LL * *v5));
          v16 = v53;
          v21 = *v5;
          *(_BYTE *)(v53 + 28) ^= (*((_BYTE *)this + 28) ^ *(_BYTE *)(v53 + 28)) & 1;
          v22 = v21 == a5;
          if ( v21 < a5 )
          {
            v23 = *(_QWORD *)v57;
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
        if ( !*Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v55, (void (__fastcall ***)(_QWORD))v24)
          || (int)CManipulationContext::Initialize(v55, *((_BYTE *)this + 28) & 1, *(struct _LUID *)((char *)this + 32)) < 0
          || !(unsigned int)CArray<Microsoft::WRL::ComPtr<CManipulationContext>,CArrayEqualHelper<Microsoft::WRL::ComPtr<CManipulationContext>>>::Add(
                              v57,
                              &v55) )
        {
          goto LABEL_43;
        }
        Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v53, &v55);
      }
      else
      {
        Microsoft::WRL::ComPtr<CManipulationContext>::operator=(&v53, (void (__fastcall ***)(_QWORD))this);
        v68 = 1;
      }
      v16 = v53;
LABEL_43:
      Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)&v55);
    }
    if ( (CManipulationContext *)v16 != this )
    {
      CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::RemoveKey(
        (__int64)this + 56,
        &v52);
      --v54;
      --v58;
    }
    if ( !v16 )
    {
      v29 = a2;
      goto LABEL_56;
    }
    Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)(v16 + 48), v15);
    v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 112LL))(v16);
    LOBYTE(v26) = *((_BYTE *)this + 28) & 1;
    LOBYTE(v27) = 1;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v25 + 40LL))(v25, v27, v26);
    if ( (CManipulationContext *)v16 == this )
    {
      InputTraceLogging::GestureTargeting::SetInteractionChain(v10, v12);
    }
    else
    {
      v55 = v12;
      Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v55);
      v28 = CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::Add(
              v16 + 56,
              &v52,
              (__int64 *)&v55);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v55);
      if ( v28 )
      {
        InputTraceLogging::GestureTargeting::SetInteractionChain(v10, v12);
        v29 = a2;
        CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::SetAt(
          a2,
          &v52,
          &v53);
        goto LABEL_53;
      }
      Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(&v53);
      v16 = v53;
    }
    v29 = a2;
LABEL_53:
    if ( !v16 )
    {
LABEL_56:
      Key = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
              (__int64)v29,
              &v52);
      if ( Key != -1 )
      {
        CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::RemoveRange(
          v31,
          Key);
      }
      v32 = CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::FindKey(
              (__int64)v29 + 40,
              &v52);
      if ( v32 != -1 )
      {
        CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::RemoveRange(v33, v32);
      }
      NtDCompositionUpdatePointerCapture(0LL, v10);
      InputTraceLogging::GestureTargeting::SetInteractionChain(v10, 0LL);
    }
    v53 = 0LL;
    v34 = *((int *)this + 24);
    v35 = 0LL;
    v59 = 0LL;
    v36 = 0LL;
    v60 = 0LL;
    while ( v36 < v34 )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 10) + 4 * v36) == v10 )
      {
        if ( v36 != -1 )
        {
          v37 = *((_QWORD *)this + 11);
          v38 = 16 * v36;
          LODWORD(v59) = *(_DWORD *)(v37 + v38);
          Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v60, (_QWORD *)(v37 + 8 + v38));
          if ( v60 )
          {
            v39 = CManipulationContext::GetMCRoot((const struct CInteraction *)((v60 - 72) & -(__int64)(v60 != 0)));
            ManipulationContext = CManipulationContext::FindManipulationContext(v29, v39, v40);
            Microsoft::WRL::ComPtr<CManipulationContext>::operator=(
              &v53,
              (void (__fastcall ***)(_QWORD))ManipulationContext);
            v35 = v53;
          }
        }
        break;
      }
      ++v36;
    }
    if ( v35 == v16 && v16 )
    {
      if ( (CManipulationContext *)v16 != this )
      {
        v42 = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
                (__int64)this + 80,
                &v52);
        if ( v42 != -1 )
        {
          CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::RemoveRange(v43, v42);
        }
        CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::Add(v16 + 80, &v52, (__int64)&v59);
      }
      goto LABEL_87;
    }
    if ( (CManipulationContext *)v16 == this )
    {
      v44 = *(int *)(v16 + 96);
      v45 = 0;
      v61 = 1LL;
      v46 = 0LL;
      v62 = 0LL;
      while ( v46 < v44 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v16 + 80) + 4 * v46) == v10 )
        {
          if ( v45 != -1 )
          {
            CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::SetAtIndex(
              v16 + 80,
              v45,
              &v52,
              (__int64)&v61);
          }
          break;
        }
        ++v45;
        ++v46;
      }
      v47 = &v62;
      goto LABEL_86;
    }
    v48 = CMap<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CManipulationContext>>>::FindKey(
            (__int64)this + 80,
            &v52);
    if ( v48 != -1 )
    {
      CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::RemoveRange(v49, v48);
    }
    if ( v16 )
    {
      v63 = 1LL;
      v64 = 0LL;
      CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::Add(v16 + 80, &v52, (__int64)&v63);
      v47 = &v64;
LABEL_86:
      Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(v47);
    }
LABEL_87:
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(&v60);
    if ( v35 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    }
    v7 = (int *)((char *)v29 + 24);
    v9 = (_QWORD *)((char *)this + 56);
    v5 = a3;
    v8 = v58 + 1;
    ++v54;
    ++v58;
    if ( v54 < *((_DWORD *)this + 18) )
    {
      LOBYTE(a4) = v68;
      continue;
    }
    break;
  }
LABEL_92:
  v50 = *((_QWORD *)this + 14);
  if ( v50
    && CManipulationContext::GetMCRoot((const struct CInteraction *)(v50 - 72)) != *((struct CInteraction **)this + 6) )
  {
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)this + 14);
    *((_DWORD *)this + 30) = 0;
    Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)this + 16);
  }
  v51 = (const struct CInteraction **)((char *)this + 48);
  if ( v68 )
  {
    *((_BYTE *)this + 28) = *((_BYTE *)this + 28) & 0xF7 | (8
                                                          * CManipulationContext::CheckForSingleTarget(
                                                              *v51,
                                                              (const struct CInteraction *)((char *)*v51 + 80)));
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v51);
    if ( *v5 == -1 )
    {
      *v5 = v71;
    }
  }
}
