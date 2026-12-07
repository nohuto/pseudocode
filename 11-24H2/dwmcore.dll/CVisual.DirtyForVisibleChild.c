/*
 * XREFs of ?DirtyForVisibleChild@CVisual@@IEAAXPEAV1@@Z
 * Callers:
 *     ?SetVisible@CVisual@@QEAAX_N@Z
 * Callees:
 *     ?GetProcessAttributionNoRef@CResource@@UEBAPEAVCProcessAttribution@@XZ
 *     ?GetProcessAttributionNoRef@CWindowNode@@UEBAPEAVCProcessAttribution@@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyOnChanged@CCachedVisualImage@@MEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CVisualSurface@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::DirtyForVisibleChild(CVisual *this, struct CVisual *a2)
{
  __int64 v2; // rax
  struct CVisual *v3; // r15
  CVisual *v4; // r12
  struct CProcessAttribution *(__fastcall *v5)(CWindowNode *); // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  struct CProcessAttribution *(__fastcall *v8)(CWindowNode *); // rax
  __int64 v9; // rax
  __int64 v10; // rax
  struct CProcessAttribution *(__fastcall *v11)(CWindowNode *); // rax
  struct CProcessAttribution *ProcessAttributionNoRef; // rax
  struct CProcessAttribution *v13; // rdi
  __int64 v14; // rbx
  char v15; // al
  __int64 v16; // rax
  struct CProcessAttribution *(__fastcall *v17)(CWindowNode *); // rax
  struct CProcessAttribution *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rbx
  unsigned __int64 v23; // rsi
  __int64 v24; // rbp
  __int64 v25; // rdi
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  CResource *v28; // rcx
  void (__fastcall *v29)(CResource *, _QWORD, __int64); // rax
  unsigned __int64 v30; // rbp
  __int64 v31; // r14
  __int64 v32; // rsi
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  CResource *v35; // rcx
  void (__fastcall *v36)(CResource *, __int64, __int64); // rax
  unsigned __int64 v37; // rdi
  __int64 v38; // rsi
  __int64 v39; // rbx
  __int64 v40; // rcx
  CResource *v41; // rcx
  unsigned __int64 v42; // rax
  void (__fastcall *v43)(CResource *, _QWORD, CVisual *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *)); // rax
  unsigned __int64 v44; // rdi
  __int64 v45; // rsi
  __int64 v46; // rbx
  __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  CResource *v49; // rcx
  void (__fastcall *v50)(CResource *, __int64, struct CVisual *); // rax
  CVisual *v51; // [rsp+60h] [rbp+8h] BYREF
  struct CVisual *v52; // [rsp+68h] [rbp+10h]
  struct CProcessAttribution *v53; // [rsp+70h] [rbp+18h]

  v52 = a2;
  v51 = this;
  v2 = *((_QWORD *)this + 4);
  v3 = a2;
  v4 = this;
  if ( (v2 & 2) != 0 )
  {
    v2 = *(_QWORD *)(v2 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v2) = v2 & 1;
  }
  if ( (_DWORD)v2 )
  {
    v37 = 0LL;
    v38 = (unsigned int)v2;
    v39 = 16LL;
    do
    {
      v40 = *((_QWORD *)v4 + 4);
      if ( (v40 & 2) != 0 )
      {
        v41 = (CResource *)(v40 & 0xFFFFFFFFFFFFFFFCuLL);
        v42 = *(_QWORD *)v41;
      }
      else
      {
        v42 = *((_QWORD *)v4 + 4) & 1LL;
        v41 = (CResource *)(v40 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      if ( v37 >= v42 )
      {
        v41 = 0LL;
      }
      else if ( v42 != 1 )
      {
        _mm_lfence();
        v41 = *(CResource **)((*((_QWORD *)v4 + 4) & 0xFFFFFFFFFFFFFFFCuLL) + v39);
      }
      if ( v41 != *((CResource **)v4 + 11) )
      {
        v43 = *(void (__fastcall **)(CResource *, _QWORD, CVisual *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *)))(*(_QWORD *)v41 + 80LL);
        if ( (char *)v43 == (char *)CVisualSurface::NotifyOnChanged )
        {
          CVisualSurface::NotifyOnChanged(v41, 0, v4);
        }
        else if ( (char *)v43 == (char *)CCachedVisualImage::NotifyOnChanged )
        {
          CCachedVisualImage::NotifyOnChanged(v41, 0, v4);
        }
        else if ( (char *)v43 == (char *)CCaptureRenderTarget::NotifyOnChanged )
        {
          CCaptureRenderTarget::NotifyOnChanged((__int64)v41, 0LL, (__int64)v4);
        }
        else
        {
          v43(v41, 0LL, v4, CVisualSurface::NotifyOnChanged);
        }
      }
      ++v37;
      v39 += 8LL;
      --v38;
    }
    while ( v38 );
  }
  v5 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v4 + 160LL);
  if ( v5 == CResource::GetProcessAttributionNoRef )
  {
    CResource::GetProcessAttributionNoRef(v4);
  }
  else if ( v5 == CWindowNode::GetProcessAttributionNoRef )
  {
    CWindowNode::GetProcessAttributionNoRef(v4);
  }
  else
  {
    ((void (__fastcall *)(CVisual *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64), __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *)))v5)(
      v4,
      CCachedVisualImage::NotifyOnChanged,
      CCaptureRenderTarget::NotifyOnChanged,
      CVisualSurface::NotifyOnChanged);
  }
  v6 = *((_QWORD *)v4 + 11);
  *((_BYTE *)v4 + 96) |= 0x11u;
  if ( (*((_BYTE *)v4 + 106) & 0x40) != 0 )
  {
    do
    {
      if ( !v6 || (*(_BYTE *)(v6 + 96) & 0x11) == 0x11 )
      {
        break;
      }
      *(_BYTE *)(v6 + 96) |= 0x11u;
      v7 = *(_QWORD *)(v6 + 32);
      if ( (v7 & 2) != 0 )
      {
        v7 = *(_QWORD *)(v7 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v7) = v7 & 1;
      }
      if ( (_DWORD)v7 )
      {
        v23 = 0LL;
        v24 = (unsigned int)v7;
        v25 = 16LL;
        do
        {
          v26 = *(_QWORD *)(v6 + 32);
          if ( (v26 & 2) != 0 )
          {
            v27 = *(_QWORD *)(v26 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            v27 = *(_QWORD *)(v6 + 32) & 1LL;
          }
          if ( v23 >= v27 )
          {
            v28 = 0LL;
          }
          else if ( v27 == 1 )
          {
            v28 = (CResource *)(v26 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            _mm_lfence();
            v28 = *(CResource **)((*(_QWORD *)(v6 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v25);
          }
          if ( v28 != *(CResource **)(v6 + 88) )
          {
            v29 = *(void (__fastcall **)(CResource *, _QWORD, __int64))(*(_QWORD *)v28 + 80LL);
            if ( (char *)v29 == (char *)CVisualSurface::NotifyOnChanged )
            {
              CVisualSurface::NotifyOnChanged(v28, 0, (CMaskBrush *)v6);
            }
            else if ( (char *)v29 == (char *)CCachedVisualImage::NotifyOnChanged )
            {
              CCachedVisualImage::NotifyOnChanged(v28, 0, (CMaskBrush *)v6);
            }
            else if ( (char *)v29 == (char *)CCaptureRenderTarget::NotifyOnChanged )
            {
              CCaptureRenderTarget::NotifyOnChanged((__int64)v28, 0LL, v6);
            }
            else
            {
              v29(v28, 0LL, v6);
            }
          }
          ++v23;
          v25 += 8LL;
          --v24;
        }
        while ( v24 );
      }
      v8 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v6 + 160LL);
      if ( v8 == CResource::GetProcessAttributionNoRef )
      {
        CResource::GetProcessAttributionNoRef((CResource *)v6);
      }
      else if ( v8 == CWindowNode::GetProcessAttributionNoRef )
      {
        CWindowNode::GetProcessAttributionNoRef((CWindowNode *)v6);
      }
      else
      {
        v8((CWindowNode *)v6);
      }
      v9 = v6;
      v6 = *(_QWORD *)(v6 + 88);
    }
    while ( (*(_BYTE *)(v9 + 106) & 0x40) != 0 );
    v3 = v52;
    v4 = v51;
  }
  v10 = *((_QWORD *)v3 + 4);
  if ( (v10 & 2) != 0 )
  {
    v10 = *(_QWORD *)(v10 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v10) = v10 & 1;
  }
  if ( (_DWORD)v10 )
  {
    v44 = 0LL;
    v45 = (unsigned int)v10;
    v46 = 16LL;
    do
    {
      v47 = *((_QWORD *)v3 + 4);
      if ( (v47 & 2) != 0 )
      {
        v48 = *(_QWORD *)(v47 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        v48 = *((_QWORD *)v3 + 4) & 1LL;
      }
      if ( v44 >= v48 )
      {
        v49 = 0LL;
      }
      else if ( v48 == 1 )
      {
        v49 = (CResource *)(v47 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        _mm_lfence();
        v49 = *(CResource **)((*((_QWORD *)v3 + 4) & 0xFFFFFFFFFFFFFFFCuLL) + v46);
      }
      if ( v49 != *((CResource **)v3 + 11) )
      {
        v50 = *(void (__fastcall **)(CResource *, __int64, struct CVisual *))(*(_QWORD *)v49 + 80LL);
        if ( (char *)v50 == (char *)CVisualSurface::NotifyOnChanged )
        {
          CVisualSurface::NotifyOnChanged(v49, 1u, v3);
        }
        else if ( (char *)v50 == (char *)CCachedVisualImage::NotifyOnChanged )
        {
          CCachedVisualImage::NotifyOnChanged(v49, 1u, v3);
        }
        else if ( (char *)v50 == (char *)CCaptureRenderTarget::NotifyOnChanged )
        {
          CCaptureRenderTarget::NotifyOnChanged((__int64)v49, 1LL, (__int64)v3);
        }
        else
        {
          v50(v49, 1LL, v3);
        }
      }
      ++v44;
      v46 += 8LL;
      --v45;
    }
    while ( v45 );
    v4 = v51;
  }
  v11 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v3 + 160LL);
  if ( v11 == CResource::GetProcessAttributionNoRef )
  {
    ProcessAttributionNoRef = CResource::GetProcessAttributionNoRef(v3);
  }
  else if ( v11 == CWindowNode::GetProcessAttributionNoRef )
  {
    ProcessAttributionNoRef = CWindowNode::GetProcessAttributionNoRef(v3);
  }
  else
  {
    ProcessAttributionNoRef = v11(v3);
  }
  *((_BYTE *)v3 + 96) |= 4u;
  v13 = ProcessAttributionNoRef;
  v53 = ProcessAttributionNoRef;
  if ( ProcessAttributionNoRef )
  {
    ++*((_DWORD *)ProcessAttributionNoRef + 7);
  }
  v14 = *((_QWORD *)v3 + 11);
  if ( (*((_BYTE *)v3 + 106) & 0x40) != 0 )
  {
    do
    {
      if ( !v14 )
      {
        break;
      }
      v15 = *(_BYTE *)(v14 + 96);
      if ( v15 < 0 )
      {
        break;
      }
      *(_BYTE *)(v14 + 96) = v15 | 0x80;
      v16 = *(_QWORD *)(v14 + 32);
      if ( (v16 & 2) != 0 )
      {
        v16 = *(_QWORD *)(v16 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v16) = v16 & 1;
      }
      if ( (_DWORD)v16 )
      {
        v30 = 0LL;
        v31 = (unsigned int)v16;
        v32 = 16LL;
        do
        {
          v33 = *(_QWORD *)(v14 + 32);
          if ( (v33 & 2) != 0 )
          {
            v34 = *(_QWORD *)(v33 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            v34 = *(_QWORD *)(v14 + 32) & 1LL;
          }
          if ( v30 >= v34 )
          {
            v35 = 0LL;
          }
          else if ( v34 == 1 )
          {
            v35 = (CResource *)(v33 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            _mm_lfence();
            v35 = *(CResource **)((*(_QWORD *)(v14 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v32);
          }
          if ( v35 != *(CResource **)(v14 + 88) )
          {
            v36 = *(void (__fastcall **)(CResource *, __int64, __int64))(*(_QWORD *)v35 + 80LL);
            if ( (char *)v36 == (char *)CVisualSurface::NotifyOnChanged )
            {
              CVisualSurface::NotifyOnChanged(v35, 1u, (CMaskBrush *)v14);
            }
            else if ( (char *)v36 == (char *)CCachedVisualImage::NotifyOnChanged )
            {
              CCachedVisualImage::NotifyOnChanged(v35, 1u, (CMaskBrush *)v14);
            }
            else if ( (char *)v36 == (char *)CCaptureRenderTarget::NotifyOnChanged )
            {
              CCaptureRenderTarget::NotifyOnChanged((__int64)v35, 1LL, v14);
            }
            else
            {
              v36(v35, 1LL, v14);
            }
          }
          ++v30;
          v32 += 8LL;
          --v31;
        }
        while ( v31 );
        v13 = v53;
      }
      v17 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v14 + 160LL);
      if ( v17 == CResource::GetProcessAttributionNoRef )
      {
        v18 = CResource::GetProcessAttributionNoRef((CResource *)v14);
      }
      else if ( v17 == CWindowNode::GetProcessAttributionNoRef )
      {
        v18 = CWindowNode::GetProcessAttributionNoRef((CWindowNode *)v14);
      }
      else
      {
        v18 = v17((CWindowNode *)v14);
      }
      if ( v18 && v13 != v18 )
      {
        ++*((_DWORD *)v18 + 6);
        v13 = v18;
        v53 = v18;
      }
      v19 = v14;
      v14 = *(_QWORD *)(v14 + 88);
    }
    while ( (*(_BYTE *)(v19 + 106) & 0x40) != 0 );
    v3 = v52;
    v4 = v51;
  }
  if ( (*((_BYTE *)v3 + 105) & 0x20) != 0 )
  {
    v51 = 0LL;
    v20 = *((_QWORD *)v4 + 3);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v51);
    v21 = *(_QWORD *)(v20 + 680);
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
      v22 = *(_QWORD *)(v20 + 680);
      if ( v22 )
      {
        CManipulationManager::QueueMidManipulationUpdate(v22, 2u, (__int64)v3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
  }
}
