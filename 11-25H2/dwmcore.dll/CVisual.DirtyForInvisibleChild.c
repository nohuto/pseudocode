/*
 * XREFs of ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 * Callers:
 *     ?InsertChild@CVisual@@IEAAJPEAV1@0_N@Z
 *     ?ProcessInsertChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_INSERTCHILD@@@Z
 *     ?ProcessRemoveChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_REMOVECHILD@@@Z
 *     ?RemoveAllChildren@CVisual@@IEAAXXZ
 *     ?SetVisible@CVisual@@QEAAX_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEAPEAVCVisual@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVCVisual@@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetProcessAttributionNoRef@CResource@@UEBAPEAVCProcessAttribution@@XZ
 *     ?GetProcessAttributionNoRef@CWindowNode@@UEBAPEAVCProcessAttribution@@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPure2DRect@@YA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?NotifyOnChanged@CCachedVisualImage@@MEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CVisualSurface@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::DirtyForInvisibleChild(CVisual *this, struct CVisual *a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebp
  struct CVisual *v5; // rdi
  float *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rsi
  _DWORD *v12; // r8
  __int64 v13; // rcx
  _BYTE *v14; // rdx
  unsigned int i; // eax
  __int64 *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  struct CProcessAttribution *(__fastcall *v20)(CWindowNode *); // rax
  struct CProcessAttribution *ProcessAttributionNoRef; // rax
  __int64 v22; // rsi
  __int64 v23; // rdi
  __int64 v24; // rax
  struct CProcessAttribution *(__fastcall *v25)(CWindowNode *); // rax
  struct CProcessAttribution *v26; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // r14
  __int64 v29; // r15
  __int64 v30; // rbx
  __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  CResource *v33; // rcx
  void (__fastcall *v34)(CResource *, _QWORD, __int64); // rax
  unsigned __int64 v35; // rsi
  __int64 v36; // r14
  __int64 v37; // rdi
  __int64 v38; // rcx
  CResource *v39; // rcx
  unsigned __int64 v40; // rax
  void (__fastcall *v41)(CResource *, _QWORD, CVisual *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *)); // rax
  int v42; // [rsp+50h] [rbp+8h]
  struct CVisual *v43; // [rsp+58h] [rbp+10h] BYREF

  v4 = 17;
  v42 = 17;
  v5 = a2;
  if ( (*((_BYTE *)this + 96) & 4) == 0 )
  {
    v7 = (float *)((char *)a2 + 152);
    if ( !*((_DWORD *)a2 + 28) || IsPure2DRect((__int64)v7) )
    {
      CVisual::AddAdditionalDirtyRect(this, v7, 0, a4);
    }
    else
    {
      v4 = 21;
      v42 = 21;
    }
  }
  if ( (*((_BYTE *)v5 + 105) & 0x20) != 0 )
  {
    v43 = 0LL;
    v8 = *((_QWORD *)this + 3);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
    v9 = *(_QWORD *)(v8 + 680);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v10 = *(_QWORD *)(v8 + 680);
      v43 = (struct CVisual *)v10;
      if ( v10 )
      {
        CManipulationManager::QueueMidManipulationUpdate(v10, 3u, (__int64)v5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    else
    {
      v43 = 0LL;
    }
  }
  v11 = *((_QWORD *)this + 3);
  v43 = v5;
  if ( !*(_BYTE *)(v11 + 6514) )
  {
    v12 = (_DWORD *)*((_QWORD *)v5 + 29);
    if ( (*v12 & 0x1000000) != 0 )
    {
      v13 = (unsigned int)v12[1];
      v14 = v12 + 2;
      for ( i = 0; i < (unsigned int)v13; ++v14 )
      {
        if ( *v14 == 8 )
        {
          break;
        }
        ++i;
      }
      v16 = i >= (unsigned int)v13 ? 0LL : (__int64 *)((char *)v12 + 8LL * i - (((_BYTE)v13 + 15) & 7) + v13 + 15);
      v17 = *v16;
      if ( v17 )
      {
        v18 = *(_QWORD *)(v17 + 112);
        if ( v18 )
        {
          if ( *(_QWORD *)(v18 + 64) )
          {
            goto LABEL_60;
          }
        }
      }
    }
    if ( (*((_DWORD *)v5 + 24) & 0x2000) != 0 || (*((_BYTE *)v5 + 96) & 0x10) != 0 )
    {
LABEL_60:
      if ( *(_QWORD *)(v11 + 6544) == *(_QWORD *)(v11 + 6552) )
      {
        std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::_Emplace_reallocate<CVisual * &>(
          (__int64 **)(v11 + 6536),
          *(__int64 **)(v11 + 6544),
          (__int64 *)&v43);
        v5 = v43;
      }
      else
      {
        wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
          *(_QWORD **)(v11 + 6544),
          (struct ID3D11Texture2D *)v5);
        *(_QWORD *)(v11 + 6544) += 8LL;
      }
      *((_BYTE *)v5 + 96) |= 0x20u;
    }
  }
  v19 = *((_QWORD *)this + 4);
  if ( (v19 & 2) != 0 )
  {
    v19 = *(_QWORD *)(v19 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v19) = v19 & 1;
  }
  if ( (_DWORD)v19 )
  {
    v35 = 0LL;
    v36 = (unsigned int)v19;
    v37 = 16LL;
    do
    {
      v38 = *((_QWORD *)this + 4);
      if ( (v38 & 2) != 0 )
      {
        v39 = (CResource *)(v38 & 0xFFFFFFFFFFFFFFFCuLL);
        v40 = *(_QWORD *)v39;
      }
      else
      {
        v40 = *((_QWORD *)this + 4) & 1LL;
        v39 = (CResource *)(v38 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      if ( v35 >= v40 )
      {
        v39 = 0LL;
      }
      else if ( v40 != 1 )
      {
        _mm_lfence();
        v39 = *(CResource **)((*((_QWORD *)this + 4) & 0xFFFFFFFFFFFFFFFCuLL) + v37);
      }
      if ( v39 != *((CResource **)this + 11) )
      {
        v41 = *(void (__fastcall **)(CResource *, _QWORD, CVisual *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *)))(*(_QWORD *)v39 + 80LL);
        if ( (char *)v41 == (char *)CVisualSurface::NotifyOnChanged )
        {
          CVisualSurface::NotifyOnChanged(v39, 0, this);
        }
        else if ( (char *)v41 == (char *)CCachedVisualImage::NotifyOnChanged )
        {
          CCachedVisualImage::NotifyOnChanged(v39, 0, this);
        }
        else if ( (char *)v41 == (char *)CCaptureRenderTarget::NotifyOnChanged )
        {
          CCaptureRenderTarget::NotifyOnChanged((__int64)v39, 0LL, (__int64)this);
        }
        else
        {
          v41(v39, 0LL, this, CVisualSurface::NotifyOnChanged);
        }
      }
      ++v35;
      v37 += 8LL;
      --v36;
    }
    while ( v36 );
  }
  v20 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)this + 160LL);
  if ( v20 == CResource::GetProcessAttributionNoRef )
  {
    ProcessAttributionNoRef = CResource::GetProcessAttributionNoRef(this);
  }
  else if ( v20 == CWindowNode::GetProcessAttributionNoRef )
  {
    ProcessAttributionNoRef = CWindowNode::GetProcessAttributionNoRef(this);
  }
  else
  {
    ProcessAttributionNoRef = (struct CProcessAttribution *)((__int64 (__fastcall *)(CVisual *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64), __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *)))v20)(
                                                              this,
                                                              CCachedVisualImage::NotifyOnChanged,
                                                              CCaptureRenderTarget::NotifyOnChanged,
                                                              CVisualSurface::NotifyOnChanged);
  }
  *((_BYTE *)this + 96) |= v4;
  v22 = (__int64)ProcessAttributionNoRef;
  v43 = ProcessAttributionNoRef;
  if ( (v4 & 0xC) != 0 )
  {
    v4 = v4 & 0xFFFFFF73 | 0x80;
    v42 = v4;
    if ( ProcessAttributionNoRef )
    {
      ++*((_DWORD *)ProcessAttributionNoRef + 7);
    }
  }
  v23 = *((_QWORD *)this + 11);
  if ( (*((_BYTE *)this + 106) & 0x40) != 0 )
  {
    do
    {
      if ( !v23 || (v4 & *(char *)(v23 + 96)) == v4 )
      {
        break;
      }
      *(_BYTE *)(v23 + 96) |= v4;
      v24 = *(_QWORD *)(v23 + 32);
      if ( (v24 & 2) != 0 )
      {
        v24 = *(_QWORD *)(v24 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v24) = v24 & 1;
      }
      if ( (_DWORD)v24 )
      {
        v28 = 0LL;
        v29 = (unsigned int)v24;
        v30 = 16LL;
        do
        {
          v31 = *(_QWORD *)(v23 + 32);
          if ( (v31 & 2) != 0 )
          {
            v32 = *(_QWORD *)(v31 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            v32 = *(_QWORD *)(v23 + 32) & 1LL;
          }
          if ( v28 >= v32 )
          {
            v33 = 0LL;
          }
          else if ( v32 == 1 )
          {
            v33 = (CResource *)(v31 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            _mm_lfence();
            v33 = *(CResource **)((*(_QWORD *)(v23 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v30);
          }
          if ( v33 != *(CResource **)(v23 + 88) )
          {
            v34 = *(void (__fastcall **)(CResource *, _QWORD, __int64))(*(_QWORD *)v33 + 80LL);
            if ( (char *)v34 == (char *)CVisualSurface::NotifyOnChanged )
            {
              CVisualSurface::NotifyOnChanged(v33, 0, (CMaskBrush *)v23);
            }
            else if ( (char *)v34 == (char *)CCachedVisualImage::NotifyOnChanged )
            {
              CCachedVisualImage::NotifyOnChanged(v33, 0, (CMaskBrush *)v23);
            }
            else if ( (char *)v34 == (char *)CCaptureRenderTarget::NotifyOnChanged )
            {
              CCaptureRenderTarget::NotifyOnChanged((__int64)v33, 0LL, v23);
            }
            else
            {
              v34(v33, 0LL, v23);
            }
          }
          ++v28;
          v30 += 8LL;
          --v29;
        }
        while ( v29 );
        v22 = (__int64)v43;
        v4 = v42;
      }
      v25 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v23 + 160LL);
      if ( v25 == CResource::GetProcessAttributionNoRef )
      {
        v26 = CResource::GetProcessAttributionNoRef((CResource *)v23);
      }
      else if ( v25 == CWindowNode::GetProcessAttributionNoRef )
      {
        v26 = CWindowNode::GetProcessAttributionNoRef((CWindowNode *)v23);
      }
      else
      {
        v26 = v25((CWindowNode *)v23);
      }
      if ( v26 && (struct CProcessAttribution *)v22 != v26 )
      {
        if ( (v4 & 0x80u) != 0 )
        {
          ++*((_DWORD *)v26 + 6);
        }
        v22 = (__int64)v26;
        v43 = v26;
      }
      v27 = v23;
      v23 = *(_QWORD *)(v23 + 88);
    }
    while ( (*(_BYTE *)(v27 + 106) & 0x40) != 0 );
  }
}
