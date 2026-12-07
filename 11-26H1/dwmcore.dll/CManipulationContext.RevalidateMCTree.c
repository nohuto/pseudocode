/*
 * XREFs of ?RevalidateMCTree@CManipulationContext@@AEAAXPEAUMCCollections@@@Z
 * Callers:
 *     ?Revalidate@CManipulationContext@@SAXPEAUMCCollections@@PEAV?$CQueue@PEAVCResource@@@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CleanStaleFork@CManipulationContext@@AEAAXW4InputType@@PEAVCInteraction@@@Z
 *     ?FindDesktopTree@CManipulationContext@@SAXPEAUMCCollections@@PEAVCInteraction@@PEAU_LUID@@@Z
 *     ?FindKey@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEBAHAEBI@Z
 *     ?GetClosestInteractionAncestor@CManipulationContext@@SAPEAVCInteraction@@PEBVCVisual@@PEA_N@Z
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?GetVisualNoRef@CInteraction@@QEBAPEAVCVisual@@XZ
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnVisualPropertyChange@CManipulationContext@@SAXPEAVCVisual@@PEAVCDesktopTree@@@Z
 *     ?SetAtIndex@?$CMap@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$CMapEqualHelper@IV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@@@@QEAAHHAEBIAEBV?$ComPtr@VCInteraction@@@WRL@Microsoft@@@Z
 *     ?UpdateDefaultInteractionForCurrentMC@CInteraction@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CManipulationContext::RevalidateMCTree(CManipulationContext *this, struct MCCollections *a2)
{
  int v2; // r8d
  struct MCCollections *v3; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdi
  char *v11; // r8
  __int64 v12; // rcx
  _QWORD *v13; // r15
  int Key; // eax
  unsigned int v15; // r13d
  __int64 v16; // r14
  struct CInteraction *v17; // rax
  struct CInteraction *ClosestInteractionAncestor; // rdi
  struct CInteraction *i; // rbx
  __int64 v20; // r8
  __int64 v21; // r9
  const struct CVisual *VisualNoRef; // rax
  bool *v23; // rdx
  struct _LUID v24; // rbx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int8 v27; // r14
  __int64 *v28; // rcx
  __int64 v29; // rax
  struct CDesktopTree *v30; // rbx
  struct CVisual *v31; // rax
  __int64 v32; // r15
  struct CInteraction *v33; // rbx
  const struct CVisual *v34; // rax
  bool *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  int v45; // r10d
  __int64 v46; // rax
  int v47; // edx
  __int64 v48; // r8
  __int64 j; // rcx
  struct _LUID v50; // [rsp+50h] [rbp-B0h] BYREF
  CManipulationContext *v51; // [rsp+60h] [rbp-A0h] BYREF
  int v52; // [rsp+68h] [rbp-98h]
  struct CDesktopTree *v53; // [rsp+70h] [rbp-90h] BYREF
  CManipulationContext *v54; // [rsp+78h] [rbp-88h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h] BYREF
  __int64 v56; // [rsp+88h] [rbp-78h]
  __int64 v57; // [rsp+90h] [rbp-70h]
  struct MCCollections *v58; // [rsp+98h] [rbp-68h]
  struct CInteraction *v59; // [rsp+A0h] [rbp-60h] BYREF
  CManipulationContext *v60; // [rsp+A8h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v61; // [rsp+B0h] [rbp-50h] BYREF
  CManipulationContext **v62; // [rsp+D0h] [rbp-30h]
  __int64 v63; // [rsp+D8h] [rbp-28h]
  CManipulationContext **v64; // [rsp+E0h] [rbp-20h]
  __int64 v65; // [rsp+E8h] [rbp-18h]
  struct _LUID *v66; // [rsp+F0h] [rbp-10h]
  __int64 v67; // [rsp+F8h] [rbp-8h]

  v2 = 0;
  v58 = a2;
  v3 = a2;
  if ( *((int *)this + 18) > 0 )
  {
    v5 = 0LL;
    do
    {
      v6 = *(_QWORD *)(v5 + *((_QWORD *)this + 8));
      if ( v6 )
      {
        do
        {
          v7 = *(_QWORD *)(v6 + 224);
          *(_QWORD *)(v6 + 216) = v7;
          v6 = v7;
        }
        while ( v7 );
      }
      v8 = *((_DWORD *)this + 18);
      ++v2;
      v5 += 8LL;
    }
    while ( v2 < v8 );
    v9 = 0;
    v52 = 0;
    if ( v8 > 0 )
    {
      v10 = 0LL;
      v11 = (char *)v3 + 40;
      v12 = 0LL;
      v57 = 0LL;
      v56 = 0LL;
      v13 = (_QWORD *)((char *)this + 56);
      while ( 1 )
      {
        LODWORD(v51) = *(_DWORD *)(v12 + *v13);
        Key = CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::FindKey(
                (__int64)v11,
                &v51);
        v15 = Key == -1 ? 2 : *(_DWORD *)(*((_QWORD *)v3 + 6) + 4LL * Key);
        v55 = *(_QWORD *)(v10 + *((_QWORD *)this + 8));
        v16 = v55;
        Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef(&v55);
        v17 = *(struct CInteraction **)(v16 + 208);
        if ( v17 )
        {
          do
          {
            ClosestInteractionAncestor = v17;
            v17 = (struct CInteraction *)*((_QWORD *)v17 + 26);
          }
          while ( v17 );
          v50 = (struct _LUID)ClosestInteractionAncestor;
          Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v50);
          CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::SetAtIndex(
            (__int64)v13,
            v9,
            &v51,
            (__int64 *)&v50);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
        }
        else
        {
          ClosestInteractionAncestor = (struct CInteraction *)v16;
        }
        if ( CInteraction::GetVisualNoRef(ClosestInteractionAncestor) )
        {
          for ( i = ClosestInteractionAncestor; i; i = CManipulationContext::GetClosestInteractionAncestor(
                                                         VisualNoRef,
                                                         v23) )
          {
            if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
            {
              v50 = (struct _LUID)i;
              v51 = this;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                (__int64)&dword_1803F78C0,
                byte_1803CB49F,
                v20,
                v21,
                (__int64)&v51,
                (__int64)&v50);
            }
            *((_BYTE *)i + 200) |= 0x80u;
            VisualNoRef = CInteraction::GetVisualNoRef(i);
          }
        }
        else
        {
          ClosestInteractionAncestor = 0LL;
          v50 = 0LL;
          Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v50);
          CMap<unsigned int,Microsoft::WRL::ComPtr<CInteraction>,CMapEqualHelper<unsigned int,Microsoft::WRL::ComPtr<CInteraction>>>::SetAtIndex(
            (__int64)v13,
            v9,
            &v51,
            (__int64 *)&v50);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
        }
        v24 = (struct _LUID)v16;
        if ( v16 )
        {
          do
          {
            if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
            {
              v50 = v24;
              v51 = this;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                (__int64)&dword_1803F78C0,
                byte_1803CB293,
                v25,
                v26,
                (__int64)&v51,
                (__int64)&v50);
            }
            *(_BYTE *)(*(_QWORD *)&v24 + 201LL) |= 1u;
            v24 = *(struct _LUID *)(*(_QWORD *)&v24 + 216LL);
          }
          while ( v24 );
        }
        if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
        {
          v50 = (struct _LUID)v16;
          v66 = &v50;
          v51 = ClosestInteractionAncestor;
          v64 = &v51;
          v54 = this;
          v62 = &v54;
          v67 = 8LL;
          v65 = 8LL;
          v63 = 8LL;
          tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803F78C0, byte_1803CB2E4, 0LL, 0LL, 5u, &v61);
        }
        if ( ClosestInteractionAncestor != (struct CInteraction *)v16 )
        {
          CManipulationContext::CleanStaleFork((__int64)this, v15, v16);
        }
        v27 = 0;
        if ( ClosestInteractionAncestor )
        {
          break;
        }
LABEL_64:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v55);
        v12 = v56 + 4;
        v9 = v52 + 1;
        v3 = v58;
        v10 = v57 + 8;
        v8 = *((_DWORD *)this + 18);
        v52 = v9;
        v56 += 4LL;
        v57 += 8LL;
        v11 = (char *)v58 + 40;
        if ( v9 >= v8 )
        {
          goto LABEL_65;
        }
      }
      while ( 1 )
      {
        v50 = 0LL;
        CManipulationContext::FindDesktopTree(v58, ClosestInteractionAncestor, &v50);
        v28 = (__int64 *)*((_QWORD *)this + 5);
        v29 = *v28;
        v53 = 0LL;
        (*(void (__fastcall **)(__int64 *, struct _LUID, struct CDesktopTree **))(v29 + 64))(v28, v50, &v53);
        v30 = v53;
        if ( v53 )
        {
          v31 = CInteraction::GetVisualNoRef(ClosestInteractionAncestor);
          CManipulationContext::OnVisualPropertyChange(v31, v30);
        }
        if ( *((_DWORD *)ClosestInteractionAncestor + 51) == 2 )
        {
          v27 = 1;
        }
        CInteraction::UpdateDefaultInteractionForCurrentMC(ClosestInteractionAncestor);
        if ( v27 && (*((_BYTE *)ClosestInteractionAncestor + 200) & 0x10) != 0 )
        {
          (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*((_QWORD *)ClosestInteractionAncestor + 9) + 80LL))(
            (__int64)ClosestInteractionAncestor + 72,
            v15,
            0LL);
        }
        v32 = *((_QWORD *)ClosestInteractionAncestor + 27);
        v33 = ClosestInteractionAncestor;
        v34 = CInteraction::GetVisualNoRef(ClosestInteractionAncestor);
        ClosestInteractionAncestor = CManipulationContext::GetClosestInteractionAncestor(v34, v35);
        if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
        {
          LODWORD(v51) = v27;
          v54 = v33;
          v50 = (struct _LUID)v32;
          v59 = ClosestInteractionAncestor;
          v60 = this;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            v36,
            byte_1803CB346,
            v37,
            v38,
            (__int64)&v60,
            (__int64)&v59,
            (__int64)&v50,
            (__int64)&v54,
            (__int64)&v51);
        }
        if ( (struct CInteraction *)v32 != ClosestInteractionAncestor )
        {
          break;
        }
        if ( ClosestInteractionAncestor )
        {
          goto LABEL_56;
        }
LABEL_62:
        *((_BYTE *)v33 + 200) &= ~0x80u;
        *((_BYTE *)v33 + 201) &= ~1u;
        wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>(&v53);
        if ( !ClosestInteractionAncestor )
        {
          v13 = (_QWORD *)((char *)this + 56);
          goto LABEL_64;
        }
      }
      v39 = *((_QWORD *)v33 + 29);
      if ( v39 )
      {
        *(_QWORD *)(v39 + 240) = *((_QWORD *)v33 + 30);
      }
      v40 = *((_QWORD *)v33 + 30);
      if ( v40 )
      {
        *(_QWORD *)(v40 + 232) = *((_QWORD *)v33 + 29);
      }
      v41 = *((_QWORD *)v33 + 28);
      if ( v41 && *(struct CInteraction **)(v41 + 248) == v33 )
      {
        *(_QWORD *)(v41 + 248) = *((_QWORD *)v33 + 29);
      }
      *((_QWORD *)v33 + 30) = 0LL;
      *((_QWORD *)v33 + 29) = 0LL;
      *((_QWORD *)v33 + 28) = 0LL;
      CManipulationContext::CleanStaleFork((__int64)this, v15, v32);
      if ( !ClosestInteractionAncestor )
      {
        goto LABEL_62;
      }
      *((_QWORD *)v33 + 29) = *((_QWORD *)ClosestInteractionAncestor + 31);
      v42 = *((_QWORD *)ClosestInteractionAncestor + 31);
      if ( v42 )
      {
        *(_QWORD *)(v42 + 240) = v33;
      }
      *((_QWORD *)ClosestInteractionAncestor + 31) = v33;
      *((_QWORD *)v33 + 28) = ClosestInteractionAncestor;
LABEL_56:
      if ( (*((_BYTE *)ClosestInteractionAncestor + 201) & 1) == 0 )
      {
        if ( !(unsigned int)CInteraction::GetTotalNumContacts(ClosestInteractionAncestor) )
        {
          LOBYTE(v44) = v45 & *((_BYTE *)this + 28);
          LOBYTE(v43) = v45;
          (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*((_QWORD *)ClosestInteractionAncestor + 9) + 40LL))(
            (__int64)ClosestInteractionAncestor + 72,
            v43,
            v44,
            v15);
          v45 = 1;
        }
        v46 = (int)v15 - 1LL;
        if ( v15 - 1 >= 6 )
        {
          v46 = 0LL;
        }
        *((_DWORD *)ClosestInteractionAncestor + v46 + 64) += v45;
      }
      goto LABEL_62;
    }
LABEL_65:
    v47 = 0;
    if ( v8 > 0 )
    {
      v48 = 0LL;
      do
      {
        for ( j = *(_QWORD *)(v48 + *((_QWORD *)this + 8)); j; j = *(_QWORD *)(j + 224) )
        {
          *(_QWORD *)(j + 216) = 0LL;
        }
        ++v47;
        v48 += 8LL;
      }
      while ( v47 < *((_DWORD *)this + 18) );
    }
  }
}
