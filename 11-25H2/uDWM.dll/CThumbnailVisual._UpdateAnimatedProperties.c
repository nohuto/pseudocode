/*
 * XREFs of ?_UpdateAnimatedProperties@CThumbnailVisual@@AEAAJK@Z
 * Callers:
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     ??0CThumbnailTransition@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 *     ?StartAnimation@CThumbnailTransition@@QEAAJPEAVCThumbnailAnimatedVisual@@H@Z
 *     ?StopAnimation@CThumbnailTransition@@QEAAXXZ
 */

__int64 __fastcall CThumbnailVisual::_UpdateAnimatedProperties(CThumbnailVisual *this, int a2)
{
  __int64 v2; // rax
  int v3; // esi
  unsigned int started; // edi
  CThumbnailTransition *v6; // rcx
  CThumbnailTransition *v8; // rcx
  int v9; // ebp
  int v10; // r14d
  CThumbnailTransition *v11; // rax
  CThumbnailTransition *v12; // rax
  __int64 v13; // rdx
  int v14; // r10d
  int v15; // r9d
  int v16; // eax
  float v17; // xmm0_4
  CThumbnailTransition *v18; // rcx
  CBaseObject *v19; // rcx

  v2 = *((_QWORD *)this + 41);
  v3 = a2 & 0x30000;
  started = -2147467259;
  if ( !v2 || !v3 )
  {
    v6 = (CThumbnailTransition *)*((_QWORD *)this + 53);
    if ( !v6 )
    {
      return started;
    }
    CThumbnailTransition::StopAnimation(v6);
    started = 0;
LABEL_26:
    CThumbnailVisual::SetDirtyFlags(this, 4096);
    return started;
  }
  v8 = (CThumbnailTransition *)*((_QWORD *)this + 53);
  v9 = *(_DWORD *)(v2 + 40);
  v10 = *(_DWORD *)(v2 + 44);
  if ( v8 )
  {
    *((_BYTE *)this + 433) = 1;
    CThumbnailTransition::StopAnimation(v8);
  }
  started = -2147024882;
  v11 = (CThumbnailTransition *)DefaultHeap::AllocClear(0x28uLL);
  if ( !v11 )
  {
    *((_QWORD *)this + 53) = 0LL;
    return started;
  }
  v12 = CThumbnailTransition::CThumbnailTransition(v11);
  *((_QWORD *)this + 53) = v12;
  if ( v12 )
  {
    SetRect(
      (LPRECT)((char *)this + 248),
      *((_DWORD *)this + 16),
      *((_DWORD *)this + 17),
      *((_DWORD *)this + 16) + *((_DWORD *)this + 18),
      *((_DWORD *)this + 17) + *((_DWORD *)this + 19));
    v13 = *((_QWORD *)this + 41);
    if ( (*(_BYTE *)(v13 + 36) & 1) != 0 )
    {
      v14 = 0;
      if ( *(_DWORD *)(v13 + 52) - *(_DWORD *)(v13 + 44) >= 0 )
      {
        v14 = *(_DWORD *)(v13 + 52) - *(_DWORD *)(v13 + 44);
      }
      v15 = 0;
      if ( *(_DWORD *)(v13 + 48) - *(_DWORD *)(v13 + 40) >= 0 )
      {
        v15 = *(_DWORD *)(v13 + 48) - *(_DWORD *)(v13 + 40);
      }
      SetRect((LPRECT)((char *)this + 264), v9, v10, v9 + v15, v10 + v14);
      v13 = *((_QWORD *)this + 41);
    }
    else
    {
      *(_OWORD *)((char *)this + 264) = *(_OWORD *)((char *)this + 248);
    }
    v16 = 4;
    if ( v3 != 0x20000 )
    {
      v16 = 1;
    }
    *((_DWORD *)this + 70) = v16;
    v17 = *((double *)this + 15);
    *((float *)this + 71) = v17;
    if ( (*(_BYTE *)(v13 + 36) & 4) != 0 )
    {
      v17 = (double)*(unsigned __int8 *)(v13 + 72) / 255.0;
    }
    *((float *)this + 72) = v17;
    v18 = (CThumbnailTransition *)*((_QWORD *)this + 53);
    *((_BYTE *)this + 434) = 0;
    started = CThumbnailTransition::StartAnimation(v18, this);
    if ( (started & 0x80000000) == 0 )
    {
      goto LABEL_26;
    }
    v19 = (CBaseObject *)*((_QWORD *)this + 53);
    if ( v19 )
    {
      CBaseObject::Release(v19);
      *((_QWORD *)this + 53) = 0LL;
    }
    *((_BYTE *)this + 433) = 0;
  }
  return started;
}
