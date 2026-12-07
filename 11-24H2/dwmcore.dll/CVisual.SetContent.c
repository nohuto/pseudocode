/*
 * XREFs of ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 * Callers:
 *     ?EnsureShapeTree@CShapeVisual@@AEAAJPEAPEAVCShapeTree@@@Z
 *     ?OnRootChanged@CSceneVisual@@QEAAJXZ
 *     ?ProcessSetBrush@CSpriteVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVISUAL_SETBRUSH@@@Z
 *     ?ProcessSetContent@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCONTENT@@@Z
 *     ?ProcessSetRedirectedVisual@CRedirectVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REDIRECTVISUAL_SETREDIRECTEDVISUAL@@@Z
 *     ?SetContent@CRedirectVisual@@MEAAJPEAVCContent@@@Z
 *     ?SetContent@CSpriteVisual@@MEAAJPEAVCContent@@@Z
 *     ?SetSuperWetInkSource@?$CSuperWetInkVisualGeneratedT@VCSuperWetInkVisual@@VCVisual@@@@QEAAJPEAVCSuperWetSource@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetProcessAttributionNoRef@CResource@@UEBAPEAVCProcessAttribution@@XZ
 *     ?GetProcessAttributionNoRef@CWindowNode@@UEBAPEAVCProcessAttribution@@XZ
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsOfType@CColorBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CCompositionSurfaceBitmap@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CMaskBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CRenderData@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSurfaceBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CCachedVisualImage@@MEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CVisualSurface@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterSuperWetInkVisual@CSuperWetInkManager@@QEAAXPEAVCVisual@@@Z
 *     ?UpdateContentFlags@CVisual@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CVisual::SetContent(CVisual *this, struct CContent *a2)
{
  DWORD v2; // r12d
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // r8
  signed __int32 v8; // eax
  __int64 (__fastcall *v9)(CMILRefCountImpl *); // rax
  CResource *v10; // r15
  __int64 v11; // rbx
  CVisual *v12; // rsi
  unsigned __int64 v13; // rax
  __int64 (__fastcall *v14)(CResource *); // rax
  bool (__fastcall *v15)(__int64, int); // rax
  bool v16; // al
  _QWORD *v17; // rbx
  __int64 v18; // rax
  __int64 (__fastcall *v19)(CResource *, unsigned int, CMaskBrush *); // r9
  __int64 (__fastcall *v20)(CResource *, unsigned int, CMaskBrush *); // rdx
  __int64 (__fastcall *v21)(__int64, __int64, __int64); // r8
  struct CProcessAttribution *(__fastcall *v22)(CWindowNode *); // rax
  struct CProcessAttribution *ProcessAttributionNoRef; // rax
  struct CProcessAttribution *v24; // rsi
  __int64 v25; // rbx
  __int64 v26; // rax
  struct CProcessAttribution *(__fastcall *v27)(CWindowNode *); // rax
  struct CProcessAttribution *v28; // rax
  bool v29; // zf
  unsigned __int64 v31; // rbp
  __int64 v32; // r14
  __int64 v33; // rdi
  __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  CResource *v36; // rcx
  void (__fastcall *v37)(CResource *, _QWORD, __int64); // rax
  bool (__fastcall *v38)(__int64, int); // rax
  bool v39; // al
  __int64 v40; // rbx
  CVisual **v41; // rcx
  CVisual **v42; // r8
  CVisual **v43; // rdx
  unsigned __int64 v44; // rcx
  __int64 v45; // rdx
  unsigned __int64 v46; // rbx
  __int64 v47; // rdx
  unsigned __int64 v48; // rbp
  __int64 v49; // r14
  __int64 v50; // rsi
  unsigned __int64 Count; // rax
  CResource *v52; // rcx
  void (__fastcall *v53)(CResource *, _QWORD, CVisual *); // rax
  unsigned __int64 v54; // rbx
  __int64 v55; // rbx
  struct CProcessAttribution *v56; // [rsp+68h] [rbp+10h]

  v2 = 0;
  if ( a2 == *((struct CContent **)this + 32) )
  {
    return v2;
  }
  CVisual::ClearContentTreeDataCaches(this);
  v5 = *((_QWORD *)this + 32);
  if ( v5 )
  {
    v38 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v5 + 64LL);
    if ( v38 == CRenderData::IsOfType )
    {
      v39 = CRenderData::IsOfType(v5, 168);
    }
    else if ( v38 == CCompositionSurfaceBitmap::IsOfType )
    {
      v39 = CCompositionSurfaceBitmap::IsOfType(v5, 168);
    }
    else
    {
      v39 = v38 == CSurfaceBrush::IsOfType ? CSurfaceBrush::IsOfType(v5, 168) : v38(v5, 168);
    }
    if ( v39 )
    {
      v40 = *((_QWORD *)g_pComposition + 87);
      v41 = *(CVisual ***)(v40 + 8);
      v42 = *(CVisual ***)(v40 + 16);
      if ( v41 != v42 )
      {
        while ( 1 )
        {
          v43 = v41 + 1;
          if ( *v41 == this )
          {
            break;
          }
          ++v41;
          if ( v43 == v42 )
          {
            goto LABEL_3;
          }
        }
        memmove_0(v41, v43, (char *)v42 - (char *)v43);
        *(_QWORD *)(v40 + 16) -= 8LL;
      }
    }
  }
LABEL_3:
  if ( a2 )
  {
    v6 = *((_QWORD *)a2 + 4);
    if ( (v6 & 2) != 0 )
    {
      v7 = *(_QWORD *)(v6 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      v7 = *((_QWORD *)a2 + 4) & 1LL;
    }
    v8 = CPtrArrayBase::InsertAt((struct CContent *)((char *)a2 + 32), (unsigned __int64)this, v7);
    v2 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xD9u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x207u, 0LL);
      return v2;
    }
    v9 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)a2 + 8LL);
    if ( v9 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(a2);
    }
    else
    {
      v9(a2);
    }
  }
  v10 = (CResource *)*((_QWORD *)this + 32);
  if ( v10 )
  {
    v11 = *((_QWORD *)v10 + 4);
    if ( (v11 & 2) != 0 )
    {
      v12 = (CVisual *)(v11 & 0xFFFFFFFFFFFFFFFCuLL);
      v13 = *(_QWORD *)(v11 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      v13 = v11 & 1;
      v12 = (CVisual *)(v11 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    if ( v13 == 1 )
    {
      if ( this != v12 )
      {
        goto LABEL_17;
      }
    }
    else
    {
      if ( !v13 )
      {
        goto LABEL_17;
      }
      v44 = 0LL;
      v45 = 0LL;
      do
      {
        if ( this == *((CVisual **)v12 + v45 + 2) )
        {
          break;
        }
        v44 = (unsigned int)(v44 + 1);
        v45 = (unsigned int)v44;
      }
      while ( (unsigned int)v44 < v13 );
      if ( v44 >= v13 )
      {
        goto LABEL_17;
      }
      if ( (*((_QWORD *)v10 + 4) & 2LL) != 0 )
      {
        v46 = *(_QWORD *)v12;
      }
      else
      {
        v46 = v11 & 1;
      }
      if ( v44 >= v46 )
      {
        goto LABEL_15;
      }
      v47 = 1LL;
      if ( v46 - v44 <= 1 )
      {
        v47 = v46 - v44;
      }
      if ( v46 != v47 )
      {
        v54 = v46 - v47;
        if ( v54 == 1 )
        {
          v55 = *((_QWORD *)v12 + (v47 & (v44 - 1)) + 2);
          operator delete(v12);
          *((_QWORD *)v10 + 4) = v55 | 1;
        }
        else
        {
          if ( v44 < v54 )
          {
            memmove_0((char *)v12 + 8 * v44 + 16, (char *)v12 + 8 * v44 + 8 * v47 + 16, 8 * (v54 - v44));
          }
          *(_QWORD *)v12 = v54;
        }
        goto LABEL_15;
      }
      if ( v46 > 1 )
      {
        operator delete(v12);
      }
    }
    *((_QWORD *)v10 + 4) = 0LL;
LABEL_15:
    v14 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v10 + 16LL);
    if ( v14 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v10);
    }
    else
    {
      v14(v10);
    }
  }
LABEL_17:
  *((_QWORD *)this + 32) = a2;
  if ( a2 )
  {
    v15 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)a2 + 64LL);
    if ( (char *)v15 == (char *)CColorBrush::IsOfType )
    {
      v16 = CColorBrush::IsOfType((__int64)a2, 0xA8uLL);
    }
    else if ( v15 == CMaskBrush::IsOfType )
    {
      v16 = CMaskBrush::IsOfType((__int64)a2, 168);
    }
    else
    {
      v16 = v15 == CCompositionSurfaceBitmap::IsOfType
          ? CCompositionSurfaceBitmap::IsOfType((__int64)a2, 168)
          : v15((__int64)a2, 168);
    }
    if ( v16 )
    {
      CSuperWetInkManager::RegisterSuperWetInkVisual(*((CSuperWetInkManager **)g_pComposition + 87), this);
    }
  }
  CVisual::UpdateContentFlags(this);
  v17 = (_QWORD *)((char *)this + 32);
  v18 = *((_QWORD *)this + 4);
  if ( (v18 & 2) != 0 )
  {
    v18 = *(_QWORD *)(v18 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v18) = v18 & 1;
  }
  v19 = CVisualSurface::NotifyOnChanged;
  v20 = CCachedVisualImage::NotifyOnChanged;
  v21 = CCaptureRenderTarget::NotifyOnChanged;
  if ( (_DWORD)v18 )
  {
    v48 = 0LL;
    v49 = (unsigned int)v18;
    v50 = 16LL;
    do
    {
      Count = CPtrArray<CVisual>::GetCount((_QWORD *)this + 4);
      if ( v48 >= Count )
      {
        v52 = 0LL;
      }
      else if ( Count == 1 )
      {
        v52 = (CResource *)(*v17 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        _mm_lfence();
        v52 = *(CResource **)((*v17 & 0xFFFFFFFFFFFFFFFCuLL) + v50);
      }
      if ( v52 != *((CResource **)this + 11) )
      {
        v53 = *(void (__fastcall **)(CResource *, _QWORD, CVisual *))(*(_QWORD *)v52 + 80LL);
        if ( (char *)v53 == (char *)v19 )
        {
          CVisualSurface::NotifyOnChanged(v52, 0, this);
        }
        else if ( (char *)v53 == (char *)v20 )
        {
          CCachedVisualImage::NotifyOnChanged(v52, 0, this);
        }
        else if ( (char *)v53 == (char *)v21 )
        {
          CCaptureRenderTarget::NotifyOnChanged((__int64)v52, 0LL, (__int64)this);
        }
        else
        {
          v53(v52, 0LL, this);
        }
        v19 = CVisualSurface::NotifyOnChanged;
        v21 = CCaptureRenderTarget::NotifyOnChanged;
        v20 = CCachedVisualImage::NotifyOnChanged;
      }
      ++v48;
      v50 += 8LL;
      --v49;
    }
    while ( v49 );
  }
  v22 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)this + 160LL);
  if ( v22 == CResource::GetProcessAttributionNoRef )
  {
    ProcessAttributionNoRef = CResource::GetProcessAttributionNoRef(this);
  }
  else if ( v22 == CWindowNode::GetProcessAttributionNoRef )
  {
    ProcessAttributionNoRef = CWindowNode::GetProcessAttributionNoRef(this);
  }
  else
  {
    ProcessAttributionNoRef = (struct CProcessAttribution *)((__int64 (__fastcall *)(CVisual *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64), __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *)))v22)(
                                                              this,
                                                              v20,
                                                              v21,
                                                              v19);
  }
  *((_BYTE *)this + 96) |= 0x15u;
  v24 = ProcessAttributionNoRef;
  v56 = ProcessAttributionNoRef;
  if ( ProcessAttributionNoRef )
  {
    ++*((_DWORD *)ProcessAttributionNoRef + 7);
  }
  v25 = *((_QWORD *)this + 11);
  if ( (*((_BYTE *)this + 106) & 0x40) != 0 )
  {
    do
    {
      if ( !v25 || (*(_BYTE *)(v25 + 96) & 0x91) == 0x91 )
      {
        break;
      }
      *(_BYTE *)(v25 + 96) |= 0x91u;
      v26 = *(_QWORD *)(v25 + 32);
      if ( (v26 & 2) != 0 )
      {
        v26 = *(_QWORD *)(v26 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v26) = v26 & 1;
      }
      if ( (_DWORD)v26 )
      {
        v31 = 0LL;
        v32 = (unsigned int)v26;
        v33 = 16LL;
        do
        {
          v34 = *(_QWORD *)(v25 + 32);
          if ( (v34 & 2) != 0 )
          {
            v35 = *(_QWORD *)(v34 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            v35 = *(_QWORD *)(v25 + 32) & 1LL;
          }
          if ( v31 >= v35 )
          {
            v36 = 0LL;
          }
          else if ( v35 == 1 )
          {
            v36 = (CResource *)(v34 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            _mm_lfence();
            v36 = *(CResource **)((*(_QWORD *)(v25 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v33);
          }
          if ( v36 != *(CResource **)(v25 + 88) )
          {
            v37 = *(void (__fastcall **)(CResource *, _QWORD, __int64))(*(_QWORD *)v36 + 80LL);
            if ( (char *)v37 == (char *)CVisualSurface::NotifyOnChanged )
            {
              CVisualSurface::NotifyOnChanged(v36, 0, (CMaskBrush *)v25);
            }
            else if ( (char *)v37 == (char *)CCachedVisualImage::NotifyOnChanged )
            {
              CCachedVisualImage::NotifyOnChanged(v36, 0, (CMaskBrush *)v25);
            }
            else if ( (char *)v37 == (char *)CCaptureRenderTarget::NotifyOnChanged )
            {
              CCaptureRenderTarget::NotifyOnChanged((__int64)v36, 0LL, v25);
            }
            else
            {
              v37(v36, 0LL, v25);
            }
          }
          ++v31;
          v33 += 8LL;
          --v32;
        }
        while ( v32 );
        v24 = v56;
      }
      v27 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v25 + 160LL);
      if ( v27 == CResource::GetProcessAttributionNoRef )
      {
        v28 = CResource::GetProcessAttributionNoRef((CResource *)v25);
      }
      else
      {
        v28 = v27 == CWindowNode::GetProcessAttributionNoRef
            ? CWindowNode::GetProcessAttributionNoRef((CWindowNode *)v25)
            : v27((CWindowNode *)v25);
      }
      if ( v28 && v24 != v28 )
      {
        ++*((_DWORD *)v28 + 6);
        v24 = v28;
        v56 = v28;
      }
      v29 = (*(_BYTE *)(v25 + 106) & 0x40) == 0;
      v25 = *(_QWORD *)(v25 + 88);
    }
    while ( !v29 );
  }
  return v2;
}
