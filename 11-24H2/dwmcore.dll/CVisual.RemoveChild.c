/*
 * XREFs of ?RemoveChild@CVisual@@IEAAXPEAV1@@Z
 * Callers:
 *     ?SetRoot@CDesktopTree@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ??$_Emplace_one_at_back@AEAPEAVCVisual@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAAEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@AEAPEAVCVisual@@@Z
 *     ??3@YAXPEAX@Z
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetManipulationManager@CComposition@@QEAAJPEAPEAVCManipulationManager@@@Z
 *     ?GetProcessAttributionNoRef@CResource@@UEBAPEAVCProcessAttribution@@XZ
 *     ?GetProcessAttributionNoRef@CWindowNode@@UEBAPEAVCProcessAttribution@@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPure2DRect@@YA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?NotifyOnChanged@CCachedVisualImage@@MEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CVisualSurface@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

void __fastcall CVisual::RemoveChild(CVisual *this, struct CVisual *a2, __int64 a3, const char *a4)
{
  __int64 v4; // rbx
  struct CVisual *v5; // r15
  CVisual *v6; // rsi
  __int64 v7; // rdx
  unsigned __int64 *v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  unsigned int v11; // r13d
  float *v12; // rcx
  CComposition *v13; // rbx
  int ManipulationManager; // eax
  struct CManipulationManager *v15; // rbx
  __int64 v16; // r9
  _DWORD *v17; // r8
  __int64 v18; // rcx
  _BYTE *v19; // rdx
  unsigned int i; // eax
  __int64 *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rbx
  __int64 v25; // rax
  __int64 (__fastcall *v26)(CResource *, unsigned int, CMaskBrush *); // r9
  __int64 (__fastcall *v27)(CResource *, unsigned int, CMaskBrush *); // rdx
  __int64 (__fastcall *v28)(__int64, __int64, __int64); // r8
  struct CProcessAttribution *(__fastcall *v29)(CWindowNode *); // rax
  struct CProcessAttribution *ProcessAttributionNoRef; // rax
  struct CProcessAttribution *v31; // rbp
  __int64 v32; // rbx
  __int64 v33; // rax
  struct CProcessAttribution *(__fastcall *v34)(CWindowNode *); // rax
  struct CProcessAttribution *v35; // rax
  __int64 v36; // rax
  unsigned int v37; // eax
  unsigned int v38; // ecx
  __int64 v39; // rax
  __int64 (__fastcall *v40)(CResource *); // rax
  HANDLE ProcessHeap; // rax
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // r12
  __int64 v44; // r14
  __int64 v45; // rcx
  unsigned __int64 v46; // rdx
  CResource *v47; // rcx
  void (__fastcall *v48)(CResource *, _QWORD, __int64); // rax
  unsigned __int64 v49; // rbx
  unsigned __int64 v50; // r14
  __int64 v51; // r12
  __int64 v52; // rbp
  unsigned __int64 Count; // rax
  CResource *v54; // rcx
  void (__fastcall *v55)(CResource *, _QWORD, CVisual *); // rax
  unsigned __int64 v56; // rbx
  CVisual *v57; // rax
  int v60; // [rsp+70h] [rbp+18h]
  struct CManipulationManager *v61; // [rsp+78h] [rbp+20h] BYREF

  v4 = *((_QWORD *)this + 10);
  v5 = a2;
  v6 = this;
  v7 = v4 & 2;
  if ( (v4 & 2) != 0 )
  {
    v8 = (unsigned __int64 *)(v4 & 0xFFFFFFFFFFFFFFFCuLL);
    v9 = *(_QWORD *)(v4 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    v9 = v4 & 1;
    v8 = (unsigned __int64 *)(v4 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  if ( v9 == 1 )
  {
    if ( v5 != (struct CVisual *)v8 )
    {
      return;
    }
    *((_QWORD *)this + 10) = 0LL;
  }
  else
  {
    if ( !v9 )
    {
      return;
    }
    v42 = 0LL;
    a3 = 0LL;
    do
    {
      if ( v5 == (struct CVisual *)v8[a3 + 2] )
      {
        break;
      }
      v42 = (unsigned int)(v42 + 1);
      a3 = (unsigned int)v42;
    }
    while ( (unsigned int)v42 < v9 );
    if ( v42 >= v9 )
    {
      return;
    }
    if ( (v4 & 2) != 0 )
    {
      v10 = *v8;
    }
    else
    {
      v10 = v4 & 1;
    }
    if ( v42 < v10 )
    {
      v7 = 1LL;
      if ( v10 - v42 <= 1 )
      {
        v7 = v10 - v42;
      }
      if ( v10 == v7 )
      {
        if ( v10 > 1 && v8 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v8);
        }
        *((_QWORD *)v6 + 10) = 0LL;
      }
      else
      {
        v49 = v10 - v7;
        if ( v49 == 1 )
        {
          v56 = v8[(v7 & (v42 - 1)) + 2];
          operator delete(v8);
          *((_QWORD *)v6 + 10) = v56 | 1;
        }
        else
        {
          if ( v42 < v49 )
          {
            memmove_0(&v8[v42 + 2], &v8[v42 + 2 + v7], 8 * (v49 - v42));
          }
          *v8 = v49;
        }
      }
    }
  }
  if ( (*((_BYTE *)v5 + 106) & 0x40) != 0 )
  {
    v11 = 17;
    v60 = 17;
    if ( (*((_BYTE *)v6 + 96) & 4) == 0 )
    {
      v12 = (float *)((char *)v5 + 152);
      if ( !*((_DWORD *)v5 + 28) || IsPure2DRect((__int64)v12) )
      {
        CVisual::AddAdditionalDirtyRect(v6, v12, 0, a4);
      }
      else
      {
        v11 = 21;
        v60 = 21;
      }
    }
    if ( (*((_BYTE *)v5 + 105) & 0x20) != 0 )
    {
      v61 = 0LL;
      v13 = (CComposition *)*((_QWORD *)v6 + 3);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v61);
      ManipulationManager = CComposition::GetManipulationManager(v13, &v61);
      v15 = v61;
      if ( ManipulationManager >= 0 )
      {
        CManipulationManager::QueueMidManipulationUpdate((__int64)v61, 3u, (__int64)v5);
      }
      if ( v15 )
      {
        (*(void (__fastcall **)(struct CManipulationManager *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    v16 = *((_QWORD *)v6 + 3);
    v61 = v5;
    if ( !*(_BYTE *)(v16 + 6514) )
    {
      v17 = (_DWORD *)*((_QWORD *)v5 + 29);
      if ( (*v17 & 0x1000000) != 0 )
      {
        v18 = (unsigned int)v17[1];
        v19 = v17 + 2;
        for ( i = 0; i < (unsigned int)v18; ++v19 )
        {
          if ( *v19 == 8 )
          {
            break;
          }
          ++i;
        }
        v21 = i >= (unsigned int)v18 ? 0LL : (__int64 *)((char *)v17 + 8LL * i - (((_BYTE)v18 + 15) & 7) + v18 + 15);
        v22 = *v21;
        if ( v22 )
        {
          v23 = *(_QWORD *)(v22 + 112);
          if ( v23 )
          {
            if ( *(_QWORD *)(v23 + 64) )
            {
              goto LABEL_98;
            }
          }
        }
      }
      if ( (*((_DWORD *)v5 + 24) & 0x2000) != 0 || (*((_BYTE *)v5 + 96) & 0x10) != 0 )
      {
LABEL_98:
        std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::_Emplace_one_at_back<CVisual * &>(
          (__int64 **)(v16 + 6536),
          (__int64 *)&v61);
        *((_BYTE *)v61 + 96) |= 0x20u;
      }
    }
    v24 = (_QWORD *)((char *)v6 + 32);
    v25 = *((_QWORD *)v6 + 4);
    if ( (v25 & 2) != 0 )
    {
      v25 = *(_QWORD *)(v25 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      LODWORD(v25) = v25 & 1;
    }
    v26 = CVisualSurface::NotifyOnChanged;
    v27 = CCachedVisualImage::NotifyOnChanged;
    v28 = CCaptureRenderTarget::NotifyOnChanged;
    if ( (_DWORD)v25 )
    {
      v50 = 0LL;
      v51 = (unsigned int)v25;
      v52 = 16LL;
      do
      {
        Count = CPtrArray<CVisual>::GetCount((_QWORD *)v6 + 4);
        if ( v50 >= Count )
        {
          v54 = 0LL;
        }
        else if ( Count == 1 )
        {
          v54 = (CResource *)(*v24 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        else
        {
          _mm_lfence();
          v54 = *(CResource **)((*v24 & 0xFFFFFFFFFFFFFFFCuLL) + v52);
        }
        if ( v54 != *((CResource **)v6 + 11) )
        {
          v55 = *(void (__fastcall **)(CResource *, _QWORD, CVisual *))(*(_QWORD *)v54 + 80LL);
          if ( (char *)v55 == (char *)v26 )
          {
            CVisualSurface::NotifyOnChanged(v54, 0, v6);
          }
          else if ( (char *)v55 == (char *)v27 )
          {
            CCachedVisualImage::NotifyOnChanged(v54, 0, v6);
          }
          else if ( (char *)v55 == (char *)v28 )
          {
            CCaptureRenderTarget::NotifyOnChanged((__int64)v54, 0LL, (__int64)v6);
          }
          else
          {
            v55(v54, 0LL, v6);
          }
          v26 = CVisualSurface::NotifyOnChanged;
          v28 = CCaptureRenderTarget::NotifyOnChanged;
          v27 = CCachedVisualImage::NotifyOnChanged;
        }
        ++v50;
        v52 += 8LL;
        --v51;
      }
      while ( v51 );
    }
    v29 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v6 + 160LL);
    if ( v29 == CResource::GetProcessAttributionNoRef )
    {
      ProcessAttributionNoRef = CResource::GetProcessAttributionNoRef(v6);
    }
    else if ( v29 == CWindowNode::GetProcessAttributionNoRef )
    {
      ProcessAttributionNoRef = CWindowNode::GetProcessAttributionNoRef(v6);
    }
    else
    {
      ProcessAttributionNoRef = (struct CProcessAttribution *)((__int64 (__fastcall *)(CVisual *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64), __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *)))v29)(
                                                                v6,
                                                                v27,
                                                                v28,
                                                                v26);
    }
    *((_BYTE *)v6 + 96) |= v11;
    v31 = ProcessAttributionNoRef;
    if ( (v11 & 0xC) != 0 )
    {
      v11 = v11 & 0xFFFFFF73 | 0x80;
      v60 = v11;
      if ( ProcessAttributionNoRef )
      {
        ++*((_DWORD *)ProcessAttributionNoRef + 7);
      }
    }
    v32 = *((_QWORD *)v6 + 11);
    if ( (*((_BYTE *)v6 + 106) & 0x40) != 0 )
    {
      do
      {
        if ( !v32 || (v11 & *(char *)(v32 + 96)) == v11 )
        {
          break;
        }
        *(_BYTE *)(v32 + 96) |= v11;
        v33 = *(_QWORD *)(v32 + 32);
        if ( (v33 & 2) != 0 )
        {
          v33 = *(_QWORD *)(v33 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        else
        {
          LODWORD(v33) = v33 & 1;
        }
        if ( (_DWORD)v33 )
        {
          v43 = 0LL;
          v61 = (struct CManipulationManager *)(unsigned int)v33;
          v44 = 16LL;
          do
          {
            v45 = *(_QWORD *)(v32 + 32);
            if ( (v45 & 2) != 0 )
            {
              v46 = *(_QWORD *)(v45 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            else
            {
              v46 = *(_QWORD *)(v32 + 32) & 1LL;
            }
            if ( v43 >= v46 )
            {
              v47 = 0LL;
            }
            else if ( v46 == 1 )
            {
              v47 = (CResource *)(v45 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            else
            {
              _mm_lfence();
              v47 = *(CResource **)((*(_QWORD *)(v32 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v44);
            }
            if ( v47 != *(CResource **)(v32 + 88) )
            {
              v48 = *(void (__fastcall **)(CResource *, _QWORD, __int64))(*(_QWORD *)v47 + 80LL);
              if ( (char *)v48 == (char *)CVisualSurface::NotifyOnChanged )
              {
                CVisualSurface::NotifyOnChanged(v47, 0, (CMaskBrush *)v32);
              }
              else if ( (char *)v48 == (char *)CCachedVisualImage::NotifyOnChanged )
              {
                CCachedVisualImage::NotifyOnChanged(v47, 0, (CMaskBrush *)v32);
              }
              else if ( (char *)v48 == (char *)CCaptureRenderTarget::NotifyOnChanged )
              {
                CCaptureRenderTarget::NotifyOnChanged((__int64)v47, 0LL, v32);
              }
              else
              {
                v48(v47, 0LL, v32);
              }
            }
            ++v43;
            v44 += 8LL;
            v61 = (struct CManipulationManager *)((char *)v61 - 1);
          }
          while ( v61 );
          v11 = v60;
        }
        v34 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v32 + 160LL);
        if ( v34 == CResource::GetProcessAttributionNoRef )
        {
          v35 = CResource::GetProcessAttributionNoRef((CResource *)v32);
        }
        else if ( v34 == CWindowNode::GetProcessAttributionNoRef )
        {
          v35 = CWindowNode::GetProcessAttributionNoRef((CWindowNode *)v32);
        }
        else
        {
          v35 = v34((CWindowNode *)v32);
        }
        if ( v35 && v31 != v35 )
        {
          if ( (v11 & 0x80u) != 0 )
          {
            ++*((_DWORD *)v35 + 6);
          }
          v31 = v35;
        }
        v36 = v32;
        v32 = *(_QWORD *)(v32 + 88);
      }
      while ( (*(_BYTE *)(v36 + 106) & 0x40) != 0 );
      v6 = this;
      v5 = a2;
    }
    v37 = *((_DWORD *)v5 + 66);
    v38 = *((_DWORD *)v5 + 67);
    a3 = v37 + 1;
    if ( (*((_BYTE *)v5 + 107) & 1) == 0 )
    {
      a3 = v37;
    }
    v7 = v38 + 1;
    if ( (*((_BYTE *)v5 + 107) & 4) == 0 )
    {
      v7 = v38;
    }
    if ( (_DWORD)a3 || (_DWORD)v7 )
    {
      v57 = v6;
      do
      {
        *((_DWORD *)v6 + 66) -= a3;
        *((_DWORD *)v6 + 67) -= v7;
        if ( (*((_BYTE *)v6 + 106) & 0x40) == 0 )
        {
          break;
        }
        v6 = (CVisual *)*((_QWORD *)v6 + 11);
        if ( v57 )
        {
          v57 = (CVisual *)*((_QWORD *)v57 + 11);
          if ( v57 )
          {
            v57 = (CVisual *)*((_QWORD *)v57 + 11);
          }
        }
      }
      while ( v6 != v57 );
    }
  }
  v39 = *(_QWORD *)v5;
  *((_QWORD *)v5 + 11) = 0LL;
  v40 = *(__int64 (__fastcall **)(CResource *))(v39 + 16);
  if ( v40 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v5);
  }
  else
  {
    ((void (__fastcall *)(struct CVisual *, __int64, __int64, const char *))v40)(v5, v7, a3, a4);
  }
}
