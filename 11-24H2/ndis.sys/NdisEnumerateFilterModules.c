/*
 * XREFs of NdisEnumerateFilterModules
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     memmove
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

NDIS_STATUS __stdcall NdisEnumerateFilterModules(
        NDIS_HANDLE NdisHandle,
        PVOID InterfaceBuffer,
        ULONG InterfaceBufferLength,
        PULONG BytesNeeded,
        PULONG BytesWritten)
{
  NDIS_STATUS v5; // ebx
  struct _NDIS_MINIPORT_BLOCK *v6; // rdi
  Rtl::KString *v7; // r12
  NDIS_HANDLE v8; // r15
  ULONG v9; // esi
  ULONG v10; // r13d
  ULONG v11; // r14d
  _NDIS_BIND_PATHS *BindPaths; // rcx
  KIRQL v13; // al
  _NDIS_FILTER_BLOCK *HighestFilter; // r13
  struct _NDIS_MINIPORT_BLOCK *v15; // rdx
  struct _NDIS_MINIPORT_BLOCK *v17; // rdi
  _NDIS_BIND_PATHS *v18; // rax
  unsigned __int8 v19; // r15
  _NDIS_FILTER_BLOCK *v20; // rsi
  struct _NDIS_MINIPORT_BLOCK *v21; // rbp
  KIRQL v22; // dl
  KSPIN_LOCK *v23; // rcx
  struct _NDIS_MINIPORT_BLOCK *v24; // rdx
  struct _NDIS_MINIPORT_BLOCK *v25; // r9
  struct _NDIS_MINIPORT_BLOCK *v26; // rax
  ULONG v27; // ebp
  _NDIS_BIND_PATHS *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  KIRQL v31; // dl
  KSPIN_LOCK *v32; // rcx
  _NDIS_FILTER_BLOCK *v33; // r8
  Rtl::KString v34; // xmm0
  Rtl::KString *value; // rax
  unsigned int v36; // esi
  unsigned int v37; // eax
  int v38; // eax
  _NDIS_FILTER_BLOCK *v39; // rdx
  Rtl::KString *v40; // rax
  Rtl::KString *v41; // rdx
  unsigned int v42; // ebp
  char *v43; // r12
  __int64 Length; // rcx
  _NDIS_FILTER_DRIVER_BLOCK *FilterDriver; // rax
  __m128i v46; // xmm0
  __m128i *v47; // rax
  unsigned int v48; // eax
  _NDIS_FILTER_BLOCK *v49; // rdx
  Rtl::KString *v50; // rax
  const void **v51; // rdx
  unsigned __int8 v52[4]; // [rsp+40h] [rbp-A8h] BYREF
  ULONG v53; // [rsp+44h] [rbp-A4h]
  _NDIS_FILTER_BLOCK *i; // [rsp+48h] [rbp-A0h]
  unsigned int v55; // [rsp+50h] [rbp-98h]
  struct _NDIS_MINIPORT_BLOCK *v56; // [rsp+58h] [rbp-90h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v57; // [rsp+60h] [rbp-88h]
  struct _NDIS_MINIPORT_BLOCK *v58[2]; // [rsp+68h] [rbp-80h]
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-70h]
  Ndis::BindEngine *p_BindEngine; // [rsp+80h] [rbp-68h]
  Rtl::KString v61; // [rsp+88h] [rbp-60h]

  v5 = 0;
  v6 = 0LL;
  v56 = 0LL;
  v55 = 0;
  v7 = (Rtl::KString *)((char *)InterfaceBuffer + InterfaceBufferLength);
  i = 0LL;
  v8 = NdisHandle;
  v9 = InterfaceBufferLength;
  v10 = InterfaceBufferLength;
  v53 = InterfaceBufferLength;
  v52[0] = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x29u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      NdisHandle);
  }
  switch ( *(_BYTE *)v8 )
  {
    case 5:
      v30 = *((_QWORD *)v8 + 2);
      v6 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)v8 + 4);
      if ( *(_BYTE *)(v30 + 100) > 6u || *(_BYTE *)(v30 + 100) == 6 && *(_BYTE *)(v30 + 101) >= 0x1Eu )
      {
        goto LABEL_47;
      }
      break;
    case 0x11:
      v6 = (struct _NDIS_MINIPORT_BLOCK *)v8;
      if ( *((_BYTE *)v8 + 32) > 6u || *((_BYTE *)v8 + 32) == 6 && *((_BYTE *)v8 + 33) >= 0x1Eu )
      {
        goto LABEL_47;
      }
      break;
    case 0x12:
      v29 = *((_QWORD *)v8 + 3);
      v6 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)v8 + 2);
      if ( *(_BYTE *)(v29 + 56) > 6u || *(_BYTE *)(v29 + 56) == 6 && *(_BYTE *)(v29 + 57) >= 0x1Eu )
      {
LABEL_47:
        v52[0] = 2;
      }
      break;
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v11 = 80;
  if ( !v6 )
  {
    v5 = -1073741811;
    goto LABEL_43;
  }
  if ( v9 >= 0x50 )
  {
    v10 = v9 - 80;
    v53 = v9 - 80;
    *(_QWORD *)InterfaceBuffer = 5243264LL;
    *((_DWORD *)InterfaceBuffer + 3) = 16;
    *((_DWORD *)InterfaceBuffer + 2) = 0;
    i = (_NDIS_FILTER_BLOCK *)((char *)InterfaceBuffer + 16);
  }
  BindPaths = v6->BindPaths;
  if ( BindPaths )
  {
    ndisReferenceMiniportByName(BindPaths->Paths, &v56, 0, 0x25u);
    v17 = v56;
    v57 = v56;
    if ( v56 )
    {
      v18 = v56->BindPaths;
      v19 = v52[0];
      v20 = i;
      v58[0] = v56;
      v53 = v18->Number - 1;
      do
      {
        if ( !v17->BindPaths )
        {
          v53 = 0;
        }
        p_BindEngine = &v17->BindEngine;
        Ndis::BindEngine::BeginPolicyUpdates(&v17->BindEngine);
        SpinLock = &v17->Lock;
        v52[0] = KeAcquireSpinLockRaiseToDpc(&v17->Lock);
        v21 = v56;
        v17->MiniportThread = KeGetCurrentThread();
        for ( i = v21->HighestFilter; i; i = i->LowerFilter )
        {
          v31 = v52[0];
          v32 = SpinLock;
          v57->MiniportThread = 0LL;
          KeReleaseSpinLock(v32, v31);
          v33 = i;
          v34 = 0LL;
          v61 = 0LL;
          value = i->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
          if ( value )
          {
            v34 = *value;
            v61 = *value;
          }
          v37 = v34.MaximumLength + i->FilterInstanceName.__ptr_.__value_->MaximumLength + 64;
          v11 += v37;
          v55 = v37;
          if ( v10 >= v37 )
          {
            v20->Header.Type = 0x80;
            v20->Header.Revision = v19;
            v20->Header.Size = 80;
            HIDWORD(v20->NextFilter) = (v33->FilterDriver->Bind._p->_t.FilterBindFlags & 1) + 1;
            LODWORD(v20->NextFilter) = 2 - ((v33->FilterDriver->Bind._p->_t.FilterBindFlags & 2) != 0);
            LODWORD(v20->FilterDriver) = v33->IfIndex;
            v20->FilterModuleContext = (void *)v33->IfBlock->NetLuid.Value;
            *((_DWORD *)&v20->Header + 1) = 2;
            *(Rtl::KString *)&v20->Miniport = v34;
            if ( v19 >= 2u )
            {
              v38 = 2;
              if ( !v33->Characteristics.SendNetBufferListsHandler )
              {
                *((_DWORD *)&v20->Header + 1) = 6;
                v38 = 6;
              }
              if ( !v33->Characteristics.ReturnNetBufferListsHandler )
              {
                *((_DWORD *)&v20->Header + 1) = v38 | 8;
              }
            }
            WORD1(v20->FilterFriendlyName) = v33->FilterInstanceName.__ptr_.__value_->MaximumLength;
            LOWORD(v20->FilterFriendlyName) = v33->FilterInstanceName.__ptr_.__value_->MaximumLength;
            v7 = (Rtl::KString *)((char *)v7 - v33->FilterInstanceName.__ptr_.__value_->MaximumLength);
            *(_QWORD *)&v20->Flags = v7;
            memmove(
              v7,
              v33->FilterInstanceName.__ptr_.__value_->Buffer,
              v33->FilterInstanceName.__ptr_.__value_->MaximumLength);
            v39 = i;
            v40 = i->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
            if ( v40 )
            {
              v7 = (Rtl::KString *)((char *)v7 - v40->MaximumLength);
              LOWORD(v20->Miniport) = WORD1(v20->Miniport);
              v20->FilterInstanceName.__ptr_.__value_ = v7;
              v41 = v39->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
              memmove(v7, v41->Buffer, v41->MaximumLength);
            }
            ++*((_DWORD *)InterfaceBuffer + 2);
            v20 = (_NDIS_FILTER_BLOCK *)((char *)v20 + 64);
            v10 -= v55;
          }
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v21, v52);
        }
        v22 = v52[0];
        v23 = SpinLock;
        v57->MiniportThread = 0LL;
        KeReleaseSpinLock(v23, v22);
        Ndis::BindEngine::EndPolicyUpdates(p_BindEngine, v24);
        Ndis::BindEngine::ApplyBindChanges(p_BindEngine, RunAsynchronous, 0);
        v25 = v56;
        if ( (v56->PnPFlags & 0x8000000) != 0 )
        {
          v42 = v56->FilterClass.__ptr_.__value_->Length + v56->MiniportName.Length + 80;
          v11 += v42;
          if ( v10 >= v42 )
          {
            v20->Header = (_NDIS_OBJECT_HEADER)5243264;
            HIDWORD(v20->NextFilter) = 1;
            LODWORD(v20->NextFilter) = 2;
            LODWORD(v20->FilterDriver) = v25->IfIndex;
            v20->FilterModuleContext = (void *)v25->NetLuid.Value;
            *((_DWORD *)&v20->Header + 1) = 1;
            *(Rtl::KString *)&v20->Miniport = *v25->FilterClass.__ptr_.__value_;
            WORD1(v20->FilterFriendlyName) = v25->MiniportName.Length;
            LOWORD(v20->FilterFriendlyName) = v25->MiniportName.Length;
            v43 = (char *)v7 - v25->MiniportName.Length;
            *(_QWORD *)&v20->Flags = v43;
            memmove(v43, v25->MiniportName.Buffer, v25->MiniportName.Length);
            v25 = v56;
            Length = v56->FilterClass.__ptr_.__value_->Length;
            v7 = (Rtl::KString *)&v43[-Length];
            if ( (_WORD)Length )
            {
              v20->FilterInstanceName.__ptr_.__value_ = v7;
              memmove(v7, v25->FilterClass.__ptr_.__value_->Buffer, v25->FilterClass.__ptr_.__value_->Length);
              v25 = v56;
            }
            ++*((_DWORD *)InterfaceBuffer + 2);
            v20 = (_NDIS_FILTER_BLOCK *)((char *)v20 + 64);
            v10 -= v42;
          }
        }
        v26 = v58[0];
        if ( v25 != v58[0] )
        {
          ndisDereferenceMiniport(v25, 0x25u);
          v26 = v58[0];
        }
        v27 = v53;
        if ( !v53 )
        {
          break;
        }
        v28 = v26->BindPaths;
        --v53;
        ndisReferenceMiniportByName(&v28->Paths[v27 - 1], &v56, 1, 0x25u);
        v17 = v56;
        v57 = v56;
      }
      while ( v56 );
      ndisDereferenceMiniport(v58[0], 0x25u);
      MmUnlockPagableImageSection(ImageSectionHandle);
      v9 = InterfaceBufferLength;
      v8 = NdisHandle;
      goto LABEL_12;
    }
    v5 = -1073676282;
LABEL_43:
    MmUnlockPagableImageSection(ImageSectionHandle);
    _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
    goto LABEL_15;
  }
  Ndis::BindEngine::BeginPolicyUpdates(&v6->BindEngine);
  v13 = KeAcquireSpinLockRaiseToDpc(&v6->Lock);
  HighestFilter = v6->HighestFilter;
  v52[0] = v13;
  if ( HighestFilter )
  {
    v36 = v53;
    i = (_NDIS_FILTER_BLOCK *)((char *)i + 2);
    do
    {
      v6->MiniportThread = 0LL;
      KeReleaseSpinLock(&v6->Lock, v13);
      FilterDriver = HighestFilter->FilterDriver;
      v46 = 0LL;
      *(_OWORD *)v58 = 0LL;
      v47 = (__m128i *)FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
      if ( v47 )
      {
        v46 = *v47;
        *(__m128i *)v58 = *v47;
      }
      v48 = v55
          + (unsigned __int16)_mm_cvtsi128_si32(v46)
          + HighestFilter->FilterInstanceName.__ptr_.__value_->Length
          + 80;
      v11 += v48;
      v55 = v48;
      if ( v36 >= v48 )
      {
        v49 = i;
        *(_DWORD *)((char *)&i[-1].Triage.__ptr_.__value_ + 6) = 5243264;
        *(_DWORD *)((char *)&v49->NextFilter + 2) = (HighestFilter->FilterDriver->Bind._p->_t.FilterBindFlags & 1) + 1;
        *(_NDIS_OBJECT_HEADER *)((char *)&v49->Header + 6) = (_NDIS_OBJECT_HEADER)(2
                                                                                 - ((HighestFilter->FilterDriver->Bind._p->_t.FilterBindFlags & 2) != 0));
        *(_DWORD *)((char *)&v49->NextFilter + 6) = HighestFilter->IfIndex;
        *(_NDIS_FILTER_DRIVER_BLOCK **)((char *)&v49->FilterDriver + 6) = (_NDIS_FILTER_DRIVER_BLOCK *)HighestFilter->IfBlock->NetLuid.Value;
        *(_DWORD *)&v49->Header.Size = 2;
        *(__m128i *)((char *)&v49->FilterModuleContext + 6) = v46;
        LOWORD(v49->FilterFriendlyName) = HighestFilter->FilterInstanceName.__ptr_.__value_->Length;
        HIWORD(v49->FilterInstanceName.__ptr_.__value_) = HighestFilter->FilterInstanceName.__ptr_.__value_->Length;
        v7 = (Rtl::KString *)((char *)v7 - HighestFilter->FilterInstanceName.__ptr_.__value_->Length);
        *(_UNICODE_STRING **)((char *)&v49->FilterFriendlyName + 6) = (_UNICODE_STRING *)v7;
        memmove(
          v7,
          HighestFilter->FilterInstanceName.__ptr_.__value_->Buffer,
          HighestFilter->FilterInstanceName.__ptr_.__value_->Length);
        v50 = HighestFilter->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
        if ( v50 )
        {
          v7 = (Rtl::KString *)((char *)v7 - v50->Length);
          *(_NDIS_MINIPORT_BLOCK **)((char *)&i->Miniport + 6) = (_NDIS_MINIPORT_BLOCK *)v7;
          v51 = (const void **)HighestFilter->FilterDriver->Bind._p->_t.FilterClass.__ptr_.__value_;
          memmove(v7, v51[1], *(unsigned __int16 *)v51);
        }
        i = (_NDIS_FILTER_BLOCK *)((char *)i + 64);
        ++*((_DWORD *)InterfaceBuffer + 2);
        v36 -= v55;
      }
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v6, v52);
      HighestFilter = HighestFilter->LowerFilter;
      v13 = v52[0];
    }
    while ( HighestFilter );
    v8 = NdisHandle;
    v53 = v36;
    v9 = InterfaceBufferLength;
  }
  v6->MiniportThread = 0LL;
  KeReleaseSpinLock(&v6->Lock, v13);
  Ndis::BindEngine::EndPolicyUpdates(&v6->BindEngine, v15);
  Ndis::BindEngine::ApplyBindChanges(&v6->BindEngine, RunAsynchronous, 0);
  MmUnlockPagableImageSection(ImageSectionHandle);
  v10 = v53;
LABEL_12:
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( v11 > v9 )
  {
    v5 = -1073676266;
  }
  *BytesNeeded = v11;
  *BytesWritten = v9 - v10;
LABEL_15:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x2Au,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      v8,
      v5);
  }
  return v5;
}
