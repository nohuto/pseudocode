/*
 * XREFs of ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 * Callers:
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?NotifyDirtySurface@CWindowNode@@QEAAXAEBVCRegion@@_N@Z
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CWindowNode@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RemoveChild@CVisual@@IEAAXPEAV1@@Z
 * Callees:
 *     ??0CMergedDirtyRect@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Allocate@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@CAPEAV12@I@Z
 *     ?EnsureWeights@?$CRectangleCollection@$03@@AEAAXXZ
 *     ?GetProcessAttributionNoRef@CWindowNode@@UEBAPEAVCProcessAttribution@@XZ
 *     ?MoveOverhead@?$CRectangleCollection@$03@@AEAAXII@Z
 *     ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?UpdateOverhead@?$CRectangleCollection@$03@@AEAAXII@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

void __fastcall CVisual::AddAdditionalDirtyRect(CWindowNode *this, float *a2, char a3, const char *a4)
{
  _DWORD *v7; // r8
  unsigned int v8; // r15d
  __int64 v9; // rax
  _BYTE *v10; // rdx
  unsigned int i; // ecx
  CMergedDirtyRect **v12; // rbx
  CMergedDirtyRect *v13; // rbx
  __int64 v14; // rax
  bool v15; // zf
  unsigned int *v16; // rbx
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 (__fastcall *v19)(CResource *, unsigned int, CMaskBrush *); // r8
  __int64 (__fastcall *v20)(__int64, __int64, __int64); // r9
  struct CProcessAttribution *(__fastcall *v21)(CWindowNode *); // rax
  __int64 v22; // rax
  _DWORD *v23; // rbp
  __int64 v24; // rbx
  char v25; // al
  __int64 v26; // rax
  struct CProcessAttribution *(__fastcall *v27)(CResource *); // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // rdi
  __int64 v32; // r14
  __int64 v33; // rsi
  __int64 v34; // rcx
  CResource *v35; // rcx
  void (__fastcall *v36)(CResource *, __int64, __int64, __int64 (__fastcall *)(__int64, __int64, __int64)); // rax
  unsigned int v37; // edx
  unsigned int v38; // eax
  float v39; // xmm0_4
  float *v40; // r9
  int v41; // eax
  int v42; // ecx
  int v43; // r11d
  unsigned int v44; // ebp
  unsigned int k; // edi
  int v46; // edx
  int v47; // eax
  int v48; // r8d
  int v49; // eax
  int v50; // r8d
  int v51; // r10d
  int v52; // r8d
  __int64 v53; // rdi
  __int64 v54; // r10
  unsigned int v55; // r11d
  __int64 v56; // rax
  unsigned int v57; // edx
  unsigned __int64 v58; // rdi
  __int64 v59; // rbp
  __int64 v60; // rbx
  __int64 v61; // rcx
  CWindowNode **v62; // rcx
  void (__fastcall *v63)(CWindowNode **, __int64, CWindowNode *, __int64 (__fastcall *)(__int64, __int64, __int64)); // rax
  unsigned int v64; // edx
  _QWORD *v65; // r12
  HANDLE ProcessHeap; // rax
  CMergedDirtyRect *v67; // rax
  CMergedDirtyRect *v68; // rbx
  _DWORD *v69; // r14
  unsigned int v70; // ecx
  _BYTE *v71; // rax
  float v72; // xmm0_4
  float *v73; // r9
  int v74; // eax
  int v75; // ecx
  int v76; // r11d
  unsigned int v77; // r10d
  unsigned int v78; // edi
  int v79; // edx
  int v80; // eax
  int v81; // r8d
  int v82; // r8d
  int v83; // eax
  int v84; // ebp
  int v85; // edx
  __int64 v86; // rbp
  __int64 v87; // r10
  unsigned int v88; // r11d
  __int64 v89; // rax
  __int64 *v90; // r13
  __int64 v91; // rax
  __int64 j; // rcx
  CMergedDirtyRect **v93; // rax
  struct CProcessAttribution *ProcessAttributionNoRef; // rax
  __int128 v95; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _DWORD *Src; // [rsp+60h] [rbp+8h]
  void *Srca; // [rsp+60h] [rbp+8h]

  if ( (*((_BYTE *)this + 96) & 4) != 0 || a2[2] <= *a2 || a2[3] <= a2[1] )
  {
    return;
  }
  v7 = (_DWORD *)*((_QWORD *)this + 29);
  v8 = 0;
  if ( (*v7 & 0x40000000) != 0 )
  {
    v9 = (unsigned int)v7[1];
    v10 = v7 + 2;
    for ( i = 0; i < (unsigned int)v9; ++v10 )
    {
      if ( *v10 == 2 )
      {
        break;
      }
      ++i;
    }
    if ( i >= (unsigned int)v9 )
    {
      v12 = 0LL;
    }
    else
    {
      v10 = (_BYTE *)(v9 + 15);
      v12 = (CMergedDirtyRect **)((char *)v7 + 8LL * i - (((_BYTE)v9 + 15) & 7) + v9 + 15);
    }
    v13 = *v12;
    if ( v13 )
    {
      goto LABEL_10;
    }
    v65 = (_QWORD *)((char *)this + 232);
  }
  else
  {
    v65 = (_QWORD *)((char *)this + 232);
  }
  ProcessHeap = GetProcessHeap();
  v67 = (CMergedDirtyRect *)HeapAlloc(ProcessHeap, 0, 0x160uLL);
  v68 = v67;
  if ( !v67 || (memset_0(v67, 0, 0x160uLL), (v13 = CMergedDirtyRect::CMergedDirtyRect(v68)) == 0LL) )
  {
    CVisual::PropagateFlags(this, 4u);
    return;
  }
  v69 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v69 & 0x40000000) != 0 )
  {
    v91 = (unsigned int)v69[1];
    v10 = v69 + 2;
    for ( j = 0LL; (unsigned int)j < (unsigned int)v91; ++v10 )
    {
      if ( *v10 == 2 )
      {
        break;
      }
      j = (unsigned int)(j + 1);
    }
    if ( (unsigned int)j >= (unsigned int)v91 )
    {
      v93 = 0LL;
    }
    else
    {
      v10 = (_BYTE *)(v91 + 15);
      v93 = (CMergedDirtyRect **)((char *)v69 + v91 + 8 * j - (((_BYTE)v91 + 15) & 7) + 15);
    }
    *v93 = v13;
  }
  else
  {
    v70 = v69[1];
    v71 = v69 + 2;
    Srca = v69 + 2;
    if ( v70 )
    {
      do
      {
        if ( !*v71 )
        {
          break;
        }
        ++v8;
        ++v71;
      }
      while ( v8 < v70 );
    }
    if ( v8 == v70 )
    {
      v90 = (__int64 *)*((_QWORD *)this + 29);
      v69 = CSparseAlignedStorage<8,8>::AllocatedStorage::Allocate(v70 + 4);
      *v65 = v69;
      if ( v90 != &_pfnDefaultDliFailureHook2 )
      {
        *v69 = *(_DWORD *)v90;
        memcpy_0(v69 + 2, Srca, *((unsigned int *)v90 + 1));
        memcpy_0(
          (char *)v69 + (unsigned int)v69[1] + 15LL - (((unsigned __int8)v69[1] + 15) & 7),
          (char *)v90 + *((unsigned int *)v90 + 1) + 15LL - (((unsigned __int8)*((_DWORD *)v90 + 1) + 15) & 7),
          8LL * *((unsigned int *)v90 + 1));
        operator delete(v90);
      }
    }
    *v69 |= 0x40000000u;
    *((_BYTE *)v69 + v8 + 8) = 2;
    v10 = (_BYTE *)((unsigned int)v69[1] + 15LL);
    *(_QWORD *)&v10[8LL * v8 - (((unsigned __int8)v69[1] + 15) & 7) + (_QWORD)v69] = v13;
  }
LABEL_10:
  v14 = 0LL;
  if ( a3 )
  {
    if ( g_pComposition )
    {
      v14 = *((_QWORD *)g_pComposition + 116);
    }
    if ( *(_QWORD *)v13 != v14 )
    {
      *(_QWORD *)v13 = 0LL;
      v15 = *((_BYTE *)v13 + 176) == 0xFF;
      *((_DWORD *)v13 + 2) = 0;
      *((_BYTE *)v13 + 172) = 0;
      if ( !v15 )
      {
        *((_BYTE *)v13 + 176) = 0;
      }
      v15 = *((_BYTE *)v13 + 348) == 0xFF;
      *((_DWORD *)v13 + 45) = 0;
      *((_BYTE *)v13 + 344) = 0;
      if ( !v15 )
      {
        *((_BYTE *)v13 + 348) = 0;
      }
      *(_QWORD *)v13 = v14;
    }
    v16 = (unsigned int *)((char *)v13 + 8);
    if ( a2[2] > *a2 && a2[3] > a2[1] )
    {
      if ( *((_BYTE *)v16 + 168) == 1 )
      {
        *((_BYTE *)v16 + 168) = 0;
      }
      *(_OWORD *)&v16[4 * *v16 + 1] = *(_OWORD *)a2;
      v17 = *v16 + 1;
      *v16 = v17;
      if ( v17 <= 4 )
      {
LABEL_24:
        *((_BYTE *)v16 + 164) = 1;
        goto LABEL_25;
      }
      if ( v17 > 5 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          62LL,
          (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\MergedRect.h",
          a4);
      }
      if ( *((_BYTE *)v16 + 164) )
      {
        CRectangleCollection<4>::EnsureWeights((__int64)v16);
      }
      else
      {
        CRectangleCollection<4>::UpdateOverhead(v16, 4u, 0xFFFFFFFF);
      }
      CRectangleCollection<4>::EnsureWeights((__int64)v16);
      v72 = *((float *)v16 + 21);
      v73 = (float *)(v16 + 25);
      v74 = 0;
      v75 = 1;
      v76 = 0;
      v77 = 1;
      v78 = 1;
      do
      {
        if ( v72 == 0.0 )
        {
          break;
        }
        v79 = v75 + 1;
        v80 = v74 + 1;
        v81 = 0;
        if ( v80 != v75 )
        {
          v79 = v75;
          v81 = v80;
        }
        if ( v72 > *(v73 - 2) )
        {
          v72 = *(v73 - 2);
          v76 = v81;
          v78 = v79;
        }
        if ( v72 == 0.0 )
        {
          break;
        }
        v82 = v81 + 1;
        v75 = v79;
        if ( v82 == v79 )
        {
          v75 = v79 + 1;
        }
        v83 = 0;
        if ( v82 != v79 )
        {
          v83 = v82;
        }
        v84 = v75;
        if ( v72 > *v73 )
        {
          v72 = *v73;
          v76 = v83;
          v78 = v75;
        }
        if ( v72 == 0.0 )
        {
          break;
        }
        v85 = v83 + 1;
        if ( v83 + 1 == v75 )
        {
          ++v75;
        }
        v74 = 0;
        if ( v85 != v84 )
        {
          v74 = v85;
        }
        if ( v72 > v73[2] )
        {
          v72 = v73[2];
          v76 = v74;
          v78 = v75;
        }
        v77 += 3;
        v73 += 6;
      }
      while ( v77 < 0xA );
      v86 = 4LL * v78;
      v95 = *(_OWORD *)&v16[4 * v76 + 1];
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
        (float *)&v95,
        (float *)&v16[v86 + 1]);
      *(_OWORD *)&v16[2 * v87 + 1] = v95;
      CRectangleCollection<4>::UpdateOverhead(v16, v88, v78);
      v89 = *v16 - 1;
      *v16 = v89;
      if ( v78 < (unsigned int)v89 )
      {
        v57 = v78;
        *(_OWORD *)&v16[v86 + 1] = *(_OWORD *)&v16[4 * v89 + 1];
        goto LABEL_160;
      }
    }
  }
  else
  {
    if ( g_pComposition )
    {
      v14 = *((_QWORD *)g_pComposition + 116);
    }
    if ( *(_QWORD *)v13 != v14 )
    {
      *(_QWORD *)v13 = 0LL;
      v15 = *((_BYTE *)v13 + 176) == 0xFF;
      *((_DWORD *)v13 + 2) = 0;
      *((_BYTE *)v13 + 172) = 0;
      if ( !v15 )
      {
        *((_BYTE *)v13 + 176) = 0;
      }
      v15 = *((_BYTE *)v13 + 348) == 0xFF;
      *((_DWORD *)v13 + 45) = 0;
      *((_BYTE *)v13 + 344) = 0;
      if ( !v15 )
      {
        *((_BYTE *)v13 + 348) = 0;
      }
      *(_QWORD *)v13 = v14;
    }
    v16 = (unsigned int *)((char *)v13 + 180);
    if ( a2[2] > *a2 && a2[3] > a2[1] )
    {
      if ( *((_BYTE *)v16 + 168) == 1 )
      {
        *((_BYTE *)v16 + 168) = 0;
      }
      *(_OWORD *)&v16[4 * *v16 + 1] = *(_OWORD *)a2;
      v38 = *v16 + 1;
      *v16 = v38;
      if ( v38 <= 4 )
      {
        goto LABEL_24;
      }
      if ( v38 > 5 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          62LL,
          (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\MergedRect.h",
          a4);
      }
      if ( *((_BYTE *)v16 + 164) )
      {
        CRectangleCollection<4>::EnsureWeights((__int64)v16);
      }
      else
      {
        CRectangleCollection<4>::UpdateOverhead(v16, 4u, 0xFFFFFFFF);
      }
      CRectangleCollection<4>::EnsureWeights((__int64)v16);
      v39 = *((float *)v16 + 21);
      v40 = (float *)(v16 + 25);
      v41 = 0;
      v42 = 1;
      v43 = 0;
      v44 = 1;
      for ( k = 1; k < 0xA; k += 3 )
      {
        if ( v39 == 0.0 )
        {
          break;
        }
        v46 = v42 + 1;
        v47 = v41 + 1;
        v48 = 0;
        if ( v47 != v42 )
        {
          v46 = v42;
          v48 = v47;
        }
        if ( v39 > *(v40 - 2) )
        {
          v39 = *(v40 - 2);
          v43 = v48;
          v44 = v46;
        }
        if ( v39 == 0.0 )
        {
          break;
        }
        v49 = v48 + 1;
        v42 = v46;
        if ( v48 + 1 == v46 )
        {
          v42 = v46 + 1;
        }
        v50 = 0;
        if ( v49 != v46 )
        {
          v50 = v49;
        }
        v51 = v42;
        if ( v39 > *v40 )
        {
          v39 = *v40;
          v43 = v50;
          v44 = v42;
        }
        if ( v39 == 0.0 )
        {
          break;
        }
        v52 = v50 + 1;
        if ( v52 == v42 )
        {
          ++v42;
        }
        v41 = 0;
        if ( v52 != v51 )
        {
          v41 = v52;
        }
        if ( v39 > v40[2] )
        {
          v39 = v40[2];
          v43 = v41;
          v44 = v42;
        }
        v40 += 6;
      }
      v53 = 4LL * v44;
      v95 = *(_OWORD *)&v16[4 * v43 + 1];
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
        (float *)&v95,
        (float *)&v16[v53 + 1]);
      *(_OWORD *)&v16[2 * v54 + 1] = v95;
      CRectangleCollection<4>::UpdateOverhead(v16, v55, v44);
      v56 = *v16 - 1;
      *v16 = v56;
      if ( v44 < (unsigned int)v56 )
      {
        v57 = v44;
        *(_OWORD *)&v16[v53 + 1] = *(_OWORD *)&v16[4 * v56 + 1];
LABEL_160:
        CRectangleCollection<4>::MoveOverhead(v16, v57, *v16);
      }
    }
  }
LABEL_25:
  v18 = *((_QWORD *)this + 4);
  if ( (v18 & 2) != 0 )
  {
    v18 = *(_QWORD *)(v18 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v18) = v18 & 1;
  }
  v19 = CCachedVisualImage::NotifyOnChanged;
  v20 = CCaptureRenderTarget::NotifyOnChanged;
  if ( (_DWORD)v18 )
  {
    v58 = 0LL;
    v59 = (unsigned int)v18;
    v60 = 16LL;
    do
    {
      v61 = *((_QWORD *)this + 4);
      if ( (v61 & 2) != 0 )
      {
        v10 = *(_BYTE **)(v61 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        v10 = (_BYTE *)(*((_QWORD *)this + 4) & 1LL);
      }
      if ( v58 >= (unsigned __int64)v10 )
      {
        v62 = 0LL;
      }
      else if ( v10 == (_BYTE *)1 )
      {
        v62 = (CWindowNode **)(v61 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        _mm_lfence();
        v62 = *(CWindowNode ***)((*((_QWORD *)this + 4) & 0xFFFFFFFFFFFFFFFCuLL) + v60);
      }
      if ( v62 != *((CWindowNode ***)this + 11) )
      {
        v63 = (void (__fastcall *)(CWindowNode **, __int64, CWindowNode *, __int64 (__fastcall *)(__int64, __int64, __int64)))*((_QWORD *)*v62 + 10);
        if ( (char *)v63 == (char *)CVisualSurface::NotifyOnChanged )
        {
          v64 = 6;
          if ( this != v62[9] )
          {
            v64 = 1;
          }
          CResource::NotifyOnChanged((CResource *)v62, v64, this);
        }
        else if ( (char *)v63 == (char *)CCachedVisualImage::NotifyOnChanged )
        {
          CResource::NotifyOnChanged((CResource *)v62, 6u, this);
        }
        else if ( (char *)v63 == (char *)CCaptureRenderTarget::NotifyOnChanged )
        {
          CCaptureRenderTarget::NotifyOnChanged((__int64)v62, 1LL, (__int64)this);
        }
        else
        {
          v63(v62, 1LL, this, CCaptureRenderTarget::NotifyOnChanged);
        }
        v20 = CCaptureRenderTarget::NotifyOnChanged;
        v19 = CCachedVisualImage::NotifyOnChanged;
      }
      ++v58;
      v60 += 8LL;
      --v59;
    }
    while ( v59 );
  }
  v21 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)this + 160LL);
  if ( v21 == CResource::GetProcessAttributionNoRef )
  {
    v22 = *((_QWORD *)this + 7);
    if ( !v22 )
    {
      *((_BYTE *)this + 96) |= 8u;
      v23 = 0LL;
      Src = 0LL;
      goto LABEL_33;
    }
    v23 = *(_DWORD **)(v22 + 64);
  }
  else
  {
    if ( v21 == CWindowNode::GetProcessAttributionNoRef )
    {
      ProcessAttributionNoRef = CWindowNode::GetProcessAttributionNoRef(this);
    }
    else
    {
      ProcessAttributionNoRef = (struct CProcessAttribution *)((__int64 (__fastcall *)(CWindowNode *, _BYTE *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64)))v21)(
                                                                this,
                                                                v10,
                                                                CCachedVisualImage::NotifyOnChanged,
                                                                CCaptureRenderTarget::NotifyOnChanged);
    }
    v23 = ProcessAttributionNoRef;
  }
  *((_BYTE *)this + 96) |= 8u;
  Src = v23;
  if ( v23 )
  {
    ++v23[7];
  }
LABEL_33:
  v24 = *((_QWORD *)this + 11);
  if ( (*((_BYTE *)this + 106) & 0x40) != 0 )
  {
    while ( 1 )
    {
      if ( !v24 )
      {
        return;
      }
      v25 = *(_BYTE *)(v24 + 96);
      if ( v25 < 0 )
      {
        return;
      }
      *(_BYTE *)(v24 + 96) = v25 | 0x80;
      v26 = *(_QWORD *)(v24 + 32);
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
          v34 = *(_QWORD *)(v24 + 32);
          if ( (v34 & 2) != 0 )
          {
            v10 = *(_BYTE **)(v34 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            v10 = (_BYTE *)(*(_QWORD *)(v24 + 32) & 1LL);
          }
          if ( v31 >= (unsigned __int64)v10 )
          {
            v35 = 0LL;
          }
          else if ( v10 == (_BYTE *)1 )
          {
            v35 = (CResource *)(v34 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            _mm_lfence();
            v35 = *(CResource **)((*(_QWORD *)(v24 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v33);
          }
          if ( v35 != *(CResource **)(v24 + 88) )
          {
            v36 = *(void (__fastcall **)(CResource *, __int64, __int64, __int64 (__fastcall *)(__int64, __int64, __int64)))(*(_QWORD *)v35 + 80LL);
            if ( (char *)v36 == (char *)CVisualSurface::NotifyOnChanged )
            {
              v37 = 6;
              if ( v24 != *((_QWORD *)v35 + 9) )
              {
                v37 = 1;
              }
              CResource::NotifyOnChanged(v35, v37, (CMaskBrush *)v24);
            }
            else if ( (char *)v36 == (char *)CCachedVisualImage::NotifyOnChanged )
            {
              CResource::NotifyOnChanged(v35, 6u, (CMaskBrush *)v24);
            }
            else if ( (char *)v36 == (char *)CCaptureRenderTarget::NotifyOnChanged )
            {
              CCaptureRenderTarget::NotifyOnChanged((__int64)v35, 1LL, v24);
            }
            else
            {
              v36(v35, 1LL, v24, v20);
            }
          }
          ++v31;
          v33 += 8LL;
          --v32;
        }
        while ( v32 );
        v23 = Src;
      }
      v27 = *(struct CProcessAttribution *(__fastcall **)(CResource *))(*(_QWORD *)v24 + 160LL);
      if ( v27 != CResource::GetProcessAttributionNoRef )
      {
        break;
      }
      v28 = *(_QWORD *)(v24 + 56);
      if ( v28 )
      {
        v29 = *(_QWORD *)(v28 + 64);
        goto LABEL_42;
      }
LABEL_45:
      v30 = v24;
      v24 = *(_QWORD *)(v24 + 88);
      if ( (*(_BYTE *)(v30 + 106) & 0x40) == 0 )
      {
        return;
      }
    }
    if ( v27 == CWindowNode::GetProcessAttributionNoRef )
    {
      v29 = *(_QWORD *)(v24 + 824);
    }
    else
    {
      v29 = ((__int64 (__fastcall *)(__int64, _BYTE *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64)))v27)(
              v24,
              v10,
              v19,
              v20);
    }
LABEL_42:
    if ( v29 )
    {
      if ( v23 != (_DWORD *)v29 )
      {
        ++*(_DWORD *)(v29 + 24);
        v23 = (_DWORD *)v29;
        Src = (_DWORD *)v29;
      }
    }
    goto LABEL_45;
  }
}
