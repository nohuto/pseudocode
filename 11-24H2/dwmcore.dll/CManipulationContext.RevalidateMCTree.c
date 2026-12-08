/*
 * XREFs of ?RevalidateMCTree@CManipulationContext@@AEAAXPEAUMCCollections@@@Z
 * Callers:
 *     ?RevalidateMCTrees@CManipulationContext@@CAXPEAUMCCollections@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CleanStaleFork@CManipulationContext@@AEAAXW4InputType@@PEAVCInteraction@@@Z
 *     ?FindManipulationContext@CManipulationContext@@CAPEAV1@PEBUMCCollections@@PEBVCInteraction@@PEAH@Z
 *     ?GetClosestInteractionAncestor@CManipulationContext@@SAPEAVCInteraction@@PEBVCVisual@@PEA_N@Z
 *     ?GetMCRoot@CManipulationContext@@CAPEAVCInteraction@@PEBV2@@Z
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?GetVisualNoRef@CInteraction@@QEBAPEAVCVisual@@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnVisualPropertyChange@CManipulationContext@@SAXPEAVCVisual@@PEAVCDesktopTree@@@Z
 *     ?SetAtIndex@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAHHAEBIAEBV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@Z
 *     ?UpdateDefaultInteractionForCurrentMC@CInteraction@@QEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall CManipulationContext::RevalidateMCTree(CManipulationContext *this, struct MCCollections *a2)
{
  int v2; // r8d
  struct MCCollections *v3; // r11
  __int64 *v5; // r13
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  int v10; // edi
  int *v11; // r12
  __int64 v12; // rsi
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r10
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // r15d
  __int64 v21; // rbx
  struct CInteraction *v22; // rbx
  struct CInteraction *v23; // rax
  struct CInteraction *ClosestInteractionAncestor; // rsi
  struct CInteraction *i; // rdi
  __int64 v26; // r8
  __int64 v27; // r9
  const struct CVisual *VisualNoRef; // rax
  bool *v29; // rdx
  struct CInteraction *v30; // rdi
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned __int8 v36; // r15
  unsigned int v37; // edi
  const struct CInteraction *MCRoot; // rax
  int *v39; // r8
  struct CManipulationContext *ManipulationContext; // rax
  __int64 *v41; // rcx
  __int64 v42; // rax
  CResource *v43; // rdi
  struct CVisual *v44; // rax
  CManipulationContext *v45; // r12
  struct CInteraction *v46; // rdi
  const struct CVisual *v47; // rax
  bool *v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // r8
  unsigned int v56; // r12d
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  int v60; // r10d
  __int64 v61; // rax
  int v62; // r8d
  __int64 v63; // rdx
  __int64 j; // rcx
  CManipulationContext *v65; // [rsp+50h] [rbp-49h] BYREF
  int *v66; // [rsp+58h] [rbp-41h]
  int v67; // [rsp+60h] [rbp-39h]
  CResource *v68; // [rsp+68h] [rbp-31h] BYREF
  CManipulationContext *v69; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int64 v70; // [rsp+78h] [rbp-21h]
  __int64 v71; // [rsp+80h] [rbp-19h]
  __int64 v72; // [rsp+88h] [rbp-11h]
  struct CInteraction *v73; // [rsp+90h] [rbp-9h] BYREF
  CManipulationContext *v74; // [rsp+98h] [rbp-1h] BYREF
  struct CInteraction *v75; // [rsp+A0h] [rbp+7h]
  struct CInteraction *v76; // [rsp+100h] [rbp+67h] BYREF
  struct MCCollections *v77; // [rsp+108h] [rbp+6Fh]
  unsigned int v78; // [rsp+110h] [rbp+77h]
  int v79; // [rsp+118h] [rbp+7Fh]

  v77 = a2;
  v2 = 0;
  v3 = a2;
  if ( *((int *)this + 18) > 0 )
  {
    v5 = (__int64 *)((char *)this + 64);
    v6 = 0LL;
    do
    {
      v7 = *(_QWORD *)(v6 + *v5);
      if ( v7 )
      {
        do
        {
          v8 = *(_QWORD *)(v7 + 224);
          *(_QWORD *)(v7 + 216) = v8;
          v7 = v8;
        }
        while ( v8 );
      }
      v9 = *((_DWORD *)this + 18);
      ++v2;
      v6 += 8LL;
    }
    while ( v2 < v9 );
    v10 = 0;
    v11 = (int *)((char *)this + 72);
    v66 = (int *)((char *)this + 72);
    v79 = 0;
    if ( v9 > 0 )
    {
      v12 = 0LL;
      v13 = (_QWORD *)((char *)this + 56);
      v14 = 0LL;
      v72 = 0LL;
      v71 = 0LL;
      do
      {
        v15 = *((int *)v3 + 14);
        v16 = *(_DWORD *)(v14 + *v13);
        v17 = 0LL;
        LODWORD(v76) = v16;
        while ( v17 < v15 )
        {
          v18 = *((_QWORD *)v3 + 5);
          v66 = v11;
          if ( *(_DWORD *)(v18 + 4 * v17) == v16 )
          {
            if ( v17 != -1 )
            {
              v19 = *((_QWORD *)v3 + 6);
              v66 = v11;
              v20 = *(_DWORD *)(v19 + 4 * v17);
              goto LABEL_15;
            }
            break;
          }
          ++v17;
        }
        v20 = 2;
LABEL_15:
        v21 = *v5;
        v78 = v20;
        v22 = *(struct CInteraction **)(v12 + v21);
        v75 = v22;
        if ( v22 )
        {
          (*(void (__fastcall **)(struct CInteraction *))(*(_QWORD *)v22 + 8LL))(v22);
        }
        v23 = (struct CInteraction *)*((_QWORD *)v22 + 26);
        ClosestInteractionAncestor = v22;
        if ( v23 )
        {
          do
          {
            ClosestInteractionAncestor = v23;
            v23 = (struct CInteraction *)*((_QWORD *)v23 + 26);
          }
          while ( v23 );
          v65 = ClosestInteractionAncestor;
          wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)&v65);
          CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::SetAtIndex(
            (__int64)this + 56,
            v10,
            &v76,
            (__int64 *)&v65);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v65);
        }
        if ( CInteraction::GetVisualNoRef(ClosestInteractionAncestor) )
        {
          for ( i = ClosestInteractionAncestor; i; i = CManipulationContext::GetClosestInteractionAncestor(
                                                         VisualNoRef,
                                                         v29) )
          {
            if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 2LL) )
            {
              v76 = i;
              v65 = this;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                (__int64)&dword_18044BDB8,
                byte_1804184A9,
                v26,
                v27,
                (__int64)&v65,
                (__int64)&v76);
            }
            *((_BYTE *)i + 200) |= 0x80u;
            VisualNoRef = CInteraction::GetVisualNoRef(i);
          }
        }
        else
        {
          ClosestInteractionAncestor = 0LL;
          v65 = 0LL;
          wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)&v65);
          CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::SetAtIndex(
            (__int64)this + 56,
            v10,
            &v76,
            (__int64 *)&v65);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v65);
        }
        v30 = v22;
        do
        {
          if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 2LL) )
          {
            v76 = v30;
            v65 = this;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
              (__int64)&dword_18044BDB8,
              byte_180418458,
              v31,
              v32,
              (__int64)&v65,
              (__int64)&v76);
          }
          *((_BYTE *)v30 + 201) |= 1u;
          v30 = (struct CInteraction *)*((_QWORD *)v30 + 27);
        }
        while ( v30 );
        if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 2LL) )
        {
          v76 = v22;
          v65 = ClosestInteractionAncestor;
          v69 = this;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v33,
            byte_18041831E,
            v34,
            v35,
            (__int64)&v69,
            (__int64)&v65,
            (__int64)&v76);
        }
        if ( ClosestInteractionAncestor != v22 )
        {
          CManipulationContext::CleanStaleFork((__int64)this, v20, (__int64)v22);
        }
        v36 = 0;
        LOBYTE(v67) = 0;
        if ( ClosestInteractionAncestor )
        {
          while ( 1 )
          {
            v37 = 0;
            MCRoot = CManipulationContext::GetMCRoot(ClosestInteractionAncestor);
            ManipulationContext = CManipulationContext::FindManipulationContext(v77, MCRoot, v39);
            if ( ManipulationContext )
            {
              v37 = *((_DWORD *)ManipulationContext + 8);
            }
            v41 = (__int64 *)*((_QWORD *)this + 5);
            v70 = v37 | 0xFFFFFFFE00000000uLL;
            v42 = *v41;
            v68 = 0LL;
            (*(void (__fastcall **)(__int64 *, unsigned __int64, CResource **))(v42 + 64))(v41, v70, &v68);
            v43 = v68;
            if ( v68 )
            {
              v44 = CInteraction::GetVisualNoRef(ClosestInteractionAncestor);
              CManipulationContext::OnVisualPropertyChange(v44, v43);
              v66 = v11;
            }
            if ( *((_DWORD *)ClosestInteractionAncestor + 51) == 2 )
            {
              v36 = 1;
            }
            CInteraction::UpdateDefaultInteractionForCurrentMC(ClosestInteractionAncestor);
            if ( v36 && (*((_BYTE *)ClosestInteractionAncestor + 200) & 0x10) != 0 )
            {
              (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*((_QWORD *)ClosestInteractionAncestor + 9) + 80LL))(
                (__int64)ClosestInteractionAncestor + 72,
                v78,
                0LL);
            }
            v45 = (CManipulationContext *)*((_QWORD *)ClosestInteractionAncestor + 27);
            v46 = ClosestInteractionAncestor;
            v47 = CInteraction::GetVisualNoRef(ClosestInteractionAncestor);
            ClosestInteractionAncestor = CManipulationContext::GetClosestInteractionAncestor(v47, v48);
            if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 2LL) )
            {
              LODWORD(v76) = v36;
              v69 = v46;
              v65 = v45;
              v73 = ClosestInteractionAncestor;
              v74 = this;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                v49,
                byte_18041829D,
                v50,
                v51,
                (__int64)&v74,
                (__int64)&v73,
                (__int64)&v65,
                (__int64)&v69,
                (__int64)&v76);
            }
            if ( v45 != ClosestInteractionAncestor )
            {
              break;
            }
            if ( ClosestInteractionAncestor )
            {
              v56 = v78;
LABEL_64:
              if ( (*((_BYTE *)ClosestInteractionAncestor + 201) & 1) == 0 )
              {
                if ( !(unsigned int)CInteraction::GetTotalNumContacts(ClosestInteractionAncestor) )
                {
                  LOBYTE(v59) = v60 & *((_BYTE *)this + 28);
                  LOBYTE(v58) = v60;
                  (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*((_QWORD *)ClosestInteractionAncestor + 9)
                                                                            + 40LL))(
                    (__int64)ClosestInteractionAncestor + 72,
                    v58,
                    v59,
                    v56);
                  v60 = 1;
                }
                v61 = (int)v78 - 1LL;
                if ( v56 - 1 >= 6 )
                {
                  v61 = 0LL;
                }
                *((_DWORD *)ClosestInteractionAncestor + v61 + 64) += v60;
              }
            }
LABEL_70:
            *((_BYTE *)v46 + 200) &= ~0x80u;
            *((_BYTE *)v46 + 201) &= ~1u;
            if ( v68 )
            {
              CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v68);
            }
            v11 = v66;
            if ( !ClosestInteractionAncestor )
            {
              v22 = v75;
              goto LABEL_74;
            }
          }
          v52 = *((_QWORD *)v46 + 29);
          if ( v52 )
          {
            *(_QWORD *)(v52 + 240) = *((_QWORD *)v46 + 30);
          }
          v53 = *((_QWORD *)v46 + 30);
          if ( v53 )
          {
            *(_QWORD *)(v53 + 232) = *((_QWORD *)v46 + 29);
          }
          v54 = *((_QWORD *)v46 + 28);
          if ( v54 && *(struct CInteraction **)(v54 + 248) == v46 )
          {
            *(_QWORD *)(v54 + 248) = *((_QWORD *)v46 + 29);
          }
          *((_QWORD *)v46 + 30) = 0LL;
          v55 = (__int64)v45;
          v56 = v78;
          *((_QWORD *)v46 + 29) = 0LL;
          *((_QWORD *)v46 + 28) = 0LL;
          CManipulationContext::CleanStaleFork((__int64)this, v56, v55);
          if ( !ClosestInteractionAncestor )
          {
            goto LABEL_70;
          }
          *((_QWORD *)v46 + 29) = *((_QWORD *)ClosestInteractionAncestor + 31);
          v57 = *((_QWORD *)ClosestInteractionAncestor + 31);
          if ( v57 )
          {
            *(_QWORD *)(v57 + 240) = v46;
          }
          *((_QWORD *)ClosestInteractionAncestor + 31) = v46;
          *((_QWORD *)v46 + 28) = ClosestInteractionAncestor;
          goto LABEL_64;
        }
LABEL_74:
        (*(void (__fastcall **)(struct CInteraction *))(*(_QWORD *)v22 + 16LL))(v22);
        v13 = (_QWORD *)((char *)this + 56);
        v14 = v71 + 4;
        v9 = *v11;
        v10 = v79 + 1;
        v3 = v77;
        v12 = v72 + 8;
        v79 = v10;
        v71 += 4LL;
        v72 += 8LL;
      }
      while ( v10 < v9 );
      v5 = (__int64 *)((char *)this + 64);
      v11 = (int *)((char *)this + 72);
    }
    v62 = 0;
    if ( v9 > 0 )
    {
      v63 = 0LL;
      do
      {
        for ( j = *(_QWORD *)(v63 + *v5); j; j = *(_QWORD *)(j + 224) )
        {
          *(_QWORD *)(j + 216) = 0LL;
        }
        ++v62;
        v63 += 8LL;
      }
      while ( v62 < *v11 );
    }
  }
}
