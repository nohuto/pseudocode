/*
 * XREFs of ?RemoveAllChildren@CVisual@@IEAAXXZ
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetProcessAttributionNoRef@CWindowNode@@UEBAPEAVCProcessAttribution@@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::RemoveAllChildren(CVisual *this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v4; // r14
  char *v6; // rsi
  int v7; // r12d
  int v8; // r13d
  unsigned __int64 v9; // rdi
  __int64 v10; // rbp
  __int64 v11; // rsi
  __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  int v15; // ecx
  unsigned __int64 v16; // rax
  __int64 (__fastcall *v17)(CResource *); // rax
  __int64 v18; // rax
  unsigned __int64 *v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rbx
  void *v22; // rbx
  __int64 v23; // rax
  char *v24; // rdx
  __int64 (__fastcall *v25)(CResource *, unsigned int, CMaskBrush *); // r8
  __int64 (__fastcall *v26)(__int64, __int64, __int64); // r9
  CVisual ***v27; // rbx
  struct CProcessAttribution *(__fastcall *v28)(CWindowNode *); // rax
  __int64 v29; // rax
  __int64 v30; // r14
  CVisual **v31; // rbx
  CVisual *v32; // rax
  struct CProcessAttribution *(__fastcall *v33)(CResource *); // rax
  CVisual *v34; // rax
  __int64 v35; // rax
  CVisual **v36; // rax
  HANDLE ProcessHeap; // rax
  __int64 v38; // rdi
  __int64 v39; // rbp
  CVisual *v40; // rcx
  CResource *v41; // rcx
  __int64 (__fastcall *v42)(CResource *, unsigned int, CMaskBrush *); // rax
  unsigned int v43; // edx
  __int64 v44; // rbp
  __int64 v45; // r14
  unsigned __int64 Count; // rax
  CVisual **v47; // rcx
  char *v48; // rax
  unsigned int v49; // edx
  CMaskBrush *v50; // r8
  bool v51; // zf
  CVisual *v52; // rax
  CVisual *v53; // rcx
  struct CProcessAttribution *ProcessAttributionNoRef; // rax
  __int64 v55; // [rsp+60h] [rbp+8h]

  v4 = *((_QWORD *)this + 10);
  if ( (v4 & 2) != 0 )
  {
    v4 = *(_QWORD *)(v4 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v4) = v4 & 1;
  }
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  if ( (_DWORD)v4 )
  {
    v9 = 0LL;
    v10 = (unsigned int)v4;
    v11 = 2LL;
    do
    {
      v12 = *((_QWORD *)this + 10);
      if ( (v12 & 2) != 0 )
      {
        v13 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
        v14 = *(_QWORD *)v13;
      }
      else
      {
        v14 = *((_QWORD *)this + 10) & 1LL;
        v13 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
      }
      if ( v9 < v14 )
      {
        if ( v14 != 1 )
        {
          _mm_lfence();
          v13 = *(_QWORD *)((*((_QWORD *)this + 10) & 0xFFFFFFFFFFFFFFFCuLL) + v11 * 8);
        }
        if ( v13 )
        {
          if ( (*(_BYTE *)(v13 + 106) & 0x40) != 0 )
          {
            CVisual::DirtyForInvisibleChild(this, (struct CVisual *)v13, a3, a4);
            v8 += *(_DWORD *)(v13 + 268);
            v15 = v7 + *(_DWORD *)(v13 + 264);
            v7 = v15 + 1;
            if ( (*(_BYTE *)(v13 + 107) & 1) == 0 )
            {
              v7 = v15;
            }
            if ( (*(_BYTE *)(v13 + 107) & 4) != 0 )
            {
              ++v8;
            }
          }
          v16 = *(_QWORD *)v13;
          *(_QWORD *)(v13 + 88) = 0LL;
          v17 = *(__int64 (__fastcall **)(CResource *))(v16 + 16);
          if ( v17 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
          {
            CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease((CResource *)v13);
          }
          else
          {
            v17((CResource *)v13);
          }
          v18 = *((_QWORD *)this + 10);
          v19 = (unsigned __int64 *)(v18 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( (v18 & 2) != 0 )
          {
            v20 = *v19;
          }
          else
          {
            v20 = v18 & 1;
          }
          if ( v9 >= v20 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x126u, 0LL);
          }
          else if ( v20 == 1 )
          {
            *((_QWORD *)this + 10) = 1LL;
          }
          else
          {
            v19[v11] = 0LL;
          }
        }
      }
      ++v9;
      ++v11;
      --v10;
    }
    while ( v10 );
    v6 = 0LL;
  }
  v21 = *((_QWORD *)this + 10);
  if ( (v21 & 2) != 0 )
  {
    v22 = (void *)(v21 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( v22 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v22);
    }
  }
  *((_QWORD *)this + 10) = 0LL;
  if ( v7 || v8 )
  {
    v52 = this;
    v53 = this;
    do
    {
      *((_DWORD *)v52 + 66) -= v7;
      *((_DWORD *)v52 + 67) -= v8;
      if ( (*((_BYTE *)v52 + 106) & 0x40) == 0 )
      {
        break;
      }
      v52 = (CVisual *)*((_QWORD *)v52 + 11);
      if ( v53 )
      {
        v53 = (CVisual *)*((_QWORD *)v53 + 11);
        if ( v53 )
        {
          v53 = (CVisual *)*((_QWORD *)v53 + 11);
        }
      }
    }
    while ( v52 != v53 );
  }
  if ( !(_DWORD)v4 )
  {
    return;
  }
  v23 = *((_QWORD *)this + 4);
  if ( (v23 & 2) != 0 )
  {
    v23 = *(_QWORD *)(v23 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v23) = v23 & 1;
  }
  v24 = (char *)CVisualSurface::NotifyOnChanged;
  v25 = CCachedVisualImage::NotifyOnChanged;
  v26 = CCaptureRenderTarget::NotifyOnChanged;
  v27 = (CVisual ***)((char *)this + 88);
  if ( !(_DWORD)v23 )
  {
    goto LABEL_34;
  }
  v44 = 16LL;
  v45 = (unsigned int)v23;
  do
  {
    Count = CPtrArray<CVisual>::GetCount((_QWORD *)this + 4);
    if ( (unsigned __int64)v6 >= Count )
    {
      v47 = 0LL;
    }
    else if ( Count == 1 )
    {
      v47 = (CVisual **)(*((_QWORD *)this + 4) & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      _mm_lfence();
      v47 = *(CVisual ***)((*((_QWORD *)this + 4) & 0xFFFFFFFFFFFFFFFCuLL) + v44);
    }
    if ( v47 != *v27 )
    {
      v48 = (char *)*((_QWORD *)*v47 + 10);
      if ( v48 == v24 )
      {
        v49 = 6;
        v50 = this;
        if ( this != v47[9] )
        {
          v49 = 0;
        }
      }
      else
      {
        v49 = 0;
        v51 = v48 == (char *)v25;
        v50 = this;
        if ( !v51 )
        {
          if ( v48 == (char *)v26 )
          {
            CCaptureRenderTarget::NotifyOnChanged((__int64)v47, 0LL, (__int64)this);
          }
          else
          {
            ((void (__fastcall *)(CVisual **, _QWORD, CVisual *))v48)(v47, 0LL, this);
          }
          goto LABEL_89;
        }
      }
      CResource::NotifyOnChanged((CResource *)v47, v49, v50);
LABEL_89:
      v26 = CCaptureRenderTarget::NotifyOnChanged;
      v25 = CCachedVisualImage::NotifyOnChanged;
      v24 = (char *)CVisualSurface::NotifyOnChanged;
    }
    ++v6;
    v44 += 8LL;
    --v45;
  }
  while ( v45 );
  v6 = 0LL;
LABEL_34:
  v28 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)this + 160LL);
  if ( v28 == CResource::GetProcessAttributionNoRef )
  {
    v29 = *((_QWORD *)this + 7);
    if ( v29 )
    {
      v30 = *(_QWORD *)(v29 + 64);
    }
    else
    {
      v30 = 0LL;
    }
    v55 = v30;
    v27 = (CVisual ***)((char *)this + 88);
  }
  else
  {
    if ( v28 == CWindowNode::GetProcessAttributionNoRef )
    {
      ProcessAttributionNoRef = CWindowNode::GetProcessAttributionNoRef(this);
    }
    else
    {
      ProcessAttributionNoRef = (struct CProcessAttribution *)((__int64 (__fastcall *)(CVisual *, char *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64)))v28)(
                                                                this,
                                                                v24,
                                                                v25,
                                                                v26);
    }
    v55 = (__int64)ProcessAttributionNoRef;
    v30 = (__int64)ProcessAttributionNoRef;
  }
  *((_BYTE *)this + 96) |= 0x15u;
  if ( v30 )
  {
    ++*(_DWORD *)(v30 + 28);
  }
  v31 = *v27;
  if ( (*((_BYTE *)this + 106) & 0x40) != 0 )
  {
    while ( 2 )
    {
      if ( !v31 || ((_BYTE)v31[12] & 0x91) == 0x91 )
      {
        return;
      }
      *((_BYTE *)v31 + 96) |= 0x91u;
      v32 = v31[4];
      if ( ((unsigned __int8)v32 & 2) != 0 )
      {
        v32 = *(CVisual **)((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v32) = (unsigned __int8)v32 & 1;
      }
      if ( !(_DWORD)v32 )
      {
LABEL_46:
        v33 = (struct CProcessAttribution *(__fastcall *)(CResource *))*((_QWORD *)*v31 + 20);
        if ( v33 == CResource::GetProcessAttributionNoRef )
        {
          v34 = v31[7];
          if ( v34 )
          {
            v35 = *((_QWORD *)v34 + 8);
LABEL_49:
            if ( v35 )
            {
              if ( v30 != v35 )
              {
                ++*(_DWORD *)(v35 + 24);
                v30 = v35;
                v55 = v35;
              }
            }
          }
          v36 = v31;
          v6 = 0LL;
          v31 = (CVisual **)v31[11];
          if ( (*((_BYTE *)v36 + 106) & 0x40) == 0 )
          {
            return;
          }
          continue;
        }
        if ( v33 == CWindowNode::GetProcessAttributionNoRef )
        {
          v35 = (__int64)v31[103];
        }
        else
        {
          v35 = ((__int64 (__fastcall *)(CVisual **, char *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64)))v33)(
                  v31,
                  v24,
                  v25,
                  v26);
        }
        goto LABEL_49;
      }
      break;
    }
    v38 = 16LL;
    v39 = (unsigned int)v32;
    while ( 2 )
    {
      v40 = v31[4];
      if ( ((unsigned __int8)v40 & 2) != 0 )
      {
        v24 = *(char **)((unsigned __int64)v40 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        v24 = (char *)((unsigned __int64)v31[4] & 1);
      }
      if ( v6 >= v24 )
      {
        v41 = 0LL;
      }
      else if ( v24 == (char *)1 )
      {
        v41 = (CResource *)((unsigned __int64)v40 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        _mm_lfence();
        v41 = *(CResource **)(((unsigned __int64)v31[4] & 0xFFFFFFFFFFFFFFFCuLL) + v38);
      }
      if ( v41 != v31[11] )
      {
        v42 = *(__int64 (__fastcall **)(CResource *, unsigned int, CMaskBrush *))(*(_QWORD *)v41 + 80LL);
        if ( v42 == CVisualSurface::NotifyOnChanged )
        {
          v43 = 6;
          if ( v31 != *((CVisual ***)v41 + 9) )
          {
            v43 = 0;
          }
LABEL_65:
          CResource::NotifyOnChanged(v41, v43, (CMaskBrush *)v31);
        }
        else
        {
          v43 = 0;
          if ( v42 == CCachedVisualImage::NotifyOnChanged )
          {
            goto LABEL_65;
          }
          if ( (char *)v42 == (char *)CCaptureRenderTarget::NotifyOnChanged )
          {
            CCaptureRenderTarget::NotifyOnChanged((__int64)v41, 0LL, (__int64)v31);
          }
          else
          {
            ((void (__fastcall *)(CResource *, _QWORD, CVisual **, __int64 (__fastcall *)(__int64, __int64, __int64)))v42)(
              v41,
              0LL,
              v31,
              v26);
          }
        }
      }
      ++v6;
      v38 += 8LL;
      if ( !--v39 )
      {
        v30 = v55;
        goto LABEL_46;
      }
      continue;
    }
  }
}
