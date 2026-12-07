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
  struct CVisual *v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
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
  int v37; // r8d
  int v38; // edx
  __int64 v39; // rax
  __int64 (__fastcall *v40)(CResource *); // rax
  HANDLE ProcessHeap; // rax
  unsigned __int64 v42; // rcx
  __int64 v43; // r8
  unsigned __int64 v44; // r12
  __int64 v45; // r14
  __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  CResource *v48; // rcx
  void (__fastcall *v49)(CResource *, _QWORD, __int64); // rax
  unsigned __int64 v50; // rbx
  unsigned __int64 v51; // r14
  __int64 v52; // r12
  __int64 v53; // rbp
  unsigned __int64 Count; // rax
  CResource *v55; // rcx
  void (__fastcall *v56)(CResource *, _QWORD, CVisual *); // rax
  __int64 v57; // rbx
  CVisual *v58; // rax
  int v61; // [rsp+70h] [rbp+18h]
  struct CManipulationManager *v62; // [rsp+78h] [rbp+20h] BYREF

  v4 = *((_QWORD *)this + 10);
  v5 = a2;
  v6 = this;
  if ( (v4 & 2) != 0 )
  {
    v7 = (struct CVisual *)(v4 & 0xFFFFFFFFFFFFFFFCuLL);
    v8 = *(_QWORD *)(v4 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    v8 = v4 & 1;
    v7 = (struct CVisual *)(v4 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  if ( v8 == 1 )
  {
    if ( a2 != v7 )
    {
      return;
    }
    *((_QWORD *)this + 10) = 0LL;
  }
  else
  {
    if ( !v8 )
    {
      return;
    }
    v42 = 0LL;
    v43 = 0LL;
    do
    {
      if ( a2 == *((struct CVisual **)v7 + v43 + 2) )
      {
        break;
      }
      v42 = (unsigned int)(v42 + 1);
      v43 = (unsigned int)v42;
    }
    while ( (unsigned int)v42 < v8 );
    if ( v42 >= v8 )
    {
      return;
    }
    if ( (v4 & 2) != 0 )
    {
      v9 = *(_QWORD *)v7;
    }
    else
    {
      v9 = v4 & 1;
    }
    if ( v42 < v9 )
    {
      v10 = 1LL;
      if ( v9 - v42 <= 1 )
      {
        v10 = v9 - v42;
      }
      if ( v9 == v10 )
      {
        if ( v9 > 1 && v7 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v7);
        }
        *((_QWORD *)v6 + 10) = 0LL;
      }
      else
      {
        v50 = v9 - v10;
        if ( v50 == 1 )
        {
          v57 = *((_QWORD *)v7 + (v10 & (v42 - 1)) + 2);
          operator delete(v7);
          *((_QWORD *)v6 + 10) = v57 | 1;
        }
        else
        {
          if ( v42 < v50 )
          {
            memmove_0((char *)v7 + 8 * v42 + 16, (char *)v7 + 8 * v42 + 8 * v10 + 16, 8 * (v50 - v42));
          }
          *(_QWORD *)v7 = v50;
        }
      }
    }
  }
  if ( (*((_BYTE *)v5 + 106) & 0x40) != 0 )
  {
    v11 = 17;
    v61 = 17;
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
        v61 = 21;
      }
    }
    if ( (*((_BYTE *)v5 + 105) & 0x20) != 0 )
    {
      v62 = 0LL;
      v13 = (CComposition *)*((_QWORD *)v6 + 3);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v62);
      ManipulationManager = CComposition::GetManipulationManager(v13, &v62);
      v15 = v62;
      if ( ManipulationManager >= 0 )
      {
        CManipulationManager::QueueMidManipulationUpdate((__int64)v62, 3u, (__int64)v5);
      }
      if ( v15 )
      {
        (*(void (__fastcall **)(struct CManipulationManager *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    v16 = *((_QWORD *)v6 + 3);
    v62 = v5;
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
          (__int64 *)&v62);
        *((_BYTE *)v62 + 96) |= 0x20u;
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
      v51 = 0LL;
      v52 = (unsigned int)v25;
      v53 = 16LL;
      do
      {
        Count = CPtrArray<CVisual>::GetCount((_QWORD *)v6 + 4);
        if ( v51 >= Count )
        {
          v55 = 0LL;
        }
        else if ( Count == 1 )
        {
          v55 = (CResource *)(*v24 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        else
        {
          _mm_lfence();
          v55 = *(CResource **)((*v24 & 0xFFFFFFFFFFFFFFFCuLL) + v53);
        }
        if ( v55 != *((CResource **)v6 + 11) )
        {
          v56 = *(void (__fastcall **)(CResource *, _QWORD, CVisual *))(*(_QWORD *)v55 + 80LL);
          if ( (char *)v56 == (char *)v26 )
          {
            CVisualSurface::NotifyOnChanged(v55, 0, v6);
          }
          else if ( (char *)v56 == (char *)v27 )
          {
            CCachedVisualImage::NotifyOnChanged(v55, 0, v6);
          }
          else if ( (char *)v56 == (char *)v28 )
          {
            CCaptureRenderTarget::NotifyOnChanged((__int64)v55, 0LL, (__int64)v6);
          }
          else
          {
            v56(v55, 0LL, v6);
          }
          v26 = CVisualSurface::NotifyOnChanged;
          v28 = CCaptureRenderTarget::NotifyOnChanged;
          v27 = CCachedVisualImage::NotifyOnChanged;
        }
        ++v51;
        v53 += 8LL;
        --v52;
      }
      while ( v52 );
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
      v61 = v11;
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
          v44 = 0LL;
          v62 = (struct CManipulationManager *)(unsigned int)v33;
          v45 = 16LL;
          do
          {
            v46 = *(_QWORD *)(v32 + 32);
            if ( (v46 & 2) != 0 )
            {
              v47 = *(_QWORD *)(v46 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            else
            {
              v47 = *(_QWORD *)(v32 + 32) & 1LL;
            }
            if ( v44 >= v47 )
            {
              v48 = 0LL;
            }
            else if ( v47 == 1 )
            {
              v48 = (CResource *)(v46 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            else
            {
              _mm_lfence();
              v48 = *(CResource **)((*(_QWORD *)(v32 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v45);
            }
            if ( v48 != *(CResource **)(v32 + 88) )
            {
              v49 = *(void (__fastcall **)(CResource *, _QWORD, __int64))(*(_QWORD *)v48 + 80LL);
              if ( (char *)v49 == (char *)CVisualSurface::NotifyOnChanged )
              {
                CVisualSurface::NotifyOnChanged(v48, 0, (CMaskBrush *)v32);
              }
              else if ( (char *)v49 == (char *)CCachedVisualImage::NotifyOnChanged )
              {
                CCachedVisualImage::NotifyOnChanged(v48, 0, (CMaskBrush *)v32);
              }
              else if ( (char *)v49 == (char *)CCaptureRenderTarget::NotifyOnChanged )
              {
                CCaptureRenderTarget::NotifyOnChanged((__int64)v48, 0LL, v32);
              }
              else
              {
                v49(v48, 0LL, v32);
              }
            }
            ++v44;
            v45 += 8LL;
            v62 = (struct CManipulationManager *)((char *)v62 - 1);
          }
          while ( v62 );
          v11 = v61;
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
    v37 = *((_DWORD *)v5 + 66) + 1;
    if ( (*((_BYTE *)v5 + 107) & 1) == 0 )
    {
      v37 = *((_DWORD *)v5 + 66);
    }
    v38 = *((_DWORD *)v5 + 67) + 1;
    if ( (*((_BYTE *)v5 + 107) & 4) == 0 )
    {
      v38 = *((_DWORD *)v5 + 67);
    }
    if ( v37 || v38 )
    {
      v58 = v6;
      do
      {
        *((_DWORD *)v6 + 66) -= v37;
        *((_DWORD *)v6 + 67) -= v38;
        if ( (*((_BYTE *)v6 + 106) & 0x40) == 0 )
        {
          break;
        }
        v6 = (CVisual *)*((_QWORD *)v6 + 11);
        if ( v58 )
        {
          v58 = (CVisual *)*((_QWORD *)v58 + 11);
          if ( v58 )
          {
            v58 = (CVisual *)*((_QWORD *)v58 + 11);
          }
        }
      }
      while ( v6 != v58 );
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
    v40(v5);
  }
}
