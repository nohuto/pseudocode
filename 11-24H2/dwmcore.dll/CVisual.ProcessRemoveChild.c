/*
 * XREFs of ?ProcessRemoveChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_REMOVECHILD@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CVisual::ProcessRemoveChild(
        CVisual *this,
        const struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_REMOVECHILD *a3)
{
  unsigned int v3; // r9d
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v8; // rdi
  __int64 v9; // rcx
  bool (__fastcall *v10)(__int64, int); // rax
  bool v11; // al
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdi
  __int64 v15; // rbx
  unsigned __int64 *v16; // rsi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  __int64 v20; // rdx
  int v21; // r8d
  int v22; // edx
  unsigned __int64 v23; // rax
  __int64 (__fastcall *v24)(CResource *); // rax
  HANDLE ProcessHeap; // rax
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rbx
  CVisual *v28; // rax

  v3 = *((_DWORD *)a3 + 2);
  if ( !v3
    || v3 >= *((_DWORD *)a2 + 7)
    || (v5 = *((_QWORD *)a2 + 5), !*(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v5))
    || (v8 = v5 + *((_DWORD *)a2 + 6) * v3, (v9 = *(_QWORD *)(v8 + 8)) == 0)
    || ((v10 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v9 + 64LL), v10 != CKeyframeAnimation::IsOfType)
      ? (v10 != CVisual::IsOfType
       ? (v10 != CSharedSection::IsOfType
        ? (v11 = v10(v9, 180))
        : (v11 = CSharedSection::IsOfType(v9, 180)))
       : (v11 = CVisual::IsOfType(v9, 180)))
      : (v11 = CKeyframeAnimation::IsOfType(v9, 180)),
        !v11 || (v14 = *(_QWORD *)(v8 + 8)) == 0) )
  {
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0xC33u, 0LL);
    return v6;
  }
  v15 = *((_QWORD *)this + 10);
  if ( (v15 & 2) != 0 )
  {
    v16 = (unsigned __int64 *)(v15 & 0xFFFFFFFFFFFFFFFCuLL);
    v17 = *(_QWORD *)(v15 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    v17 = v15 & 1;
    v16 = (unsigned __int64 *)(v15 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  LOBYTE(v13) = 0;
  if ( v17 == 1 )
  {
    if ( (unsigned __int64 *)v14 == v16 )
    {
      *((_QWORD *)this + 10) = 0LL;
      LOBYTE(v13) = 1;
    }
LABEL_16:
    v6 = 0;
    if ( !(_BYTE)v13 )
    {
      return v6;
    }
    goto LABEL_33;
  }
  if ( !v17 )
  {
    goto LABEL_16;
  }
  v18 = 0LL;
  v12 = 0LL;
  do
  {
    if ( v14 == v16[v12 + 2] )
    {
      break;
    }
    v18 = (unsigned int)(v18 + 1);
    v12 = (unsigned int)v18;
  }
  while ( (unsigned int)v18 < v17 );
  if ( v18 >= v17 )
  {
    goto LABEL_16;
  }
  if ( (*((_QWORD *)this + 10) & 2LL) != 0 )
  {
    v19 = *v16;
  }
  else
  {
    v19 = v15 & 1;
  }
  if ( v18 < v19 )
  {
    v20 = 1LL;
    if ( v19 - v18 <= 1 )
    {
      v20 = v19 - v18;
    }
    if ( v19 == v20 )
    {
      if ( v19 > 1 && v16 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v16);
      }
      *((_QWORD *)this + 10) = 0LL;
    }
    else
    {
      v26 = v19 - v20;
      if ( v26 == 1 )
      {
        v27 = v16[(v20 & (v18 - 1)) + 2];
        operator delete(v16);
        *((_QWORD *)this + 10) = v27 | 1;
      }
      else
      {
        if ( v18 < v26 )
        {
          memmove_0(&v16[v18 + 2], &v16[v18 + 2 + v20], 8 * (v26 - v18));
        }
        *v16 = v26;
      }
    }
  }
LABEL_33:
  if ( (*(_BYTE *)(v14 + 106) & 0x40) != 0 )
  {
    CVisual::DirtyForInvisibleChild(this, (struct CVisual *)v14, v12, v13);
    v21 = *(_DWORD *)(v14 + 264) + 1;
    if ( (*(_BYTE *)(v14 + 107) & 1) == 0 )
    {
      v21 = *(_DWORD *)(v14 + 264);
    }
    v22 = *(_DWORD *)(v14 + 268) + 1;
    if ( (*(_BYTE *)(v14 + 107) & 4) == 0 )
    {
      v22 = *(_DWORD *)(v14 + 268);
    }
    if ( v21 || v22 )
    {
      v28 = this;
      do
      {
        *((_DWORD *)this + 66) -= v21;
        *((_DWORD *)this + 67) -= v22;
        if ( (*((_BYTE *)this + 106) & 0x40) == 0 )
        {
          break;
        }
        this = (CVisual *)*((_QWORD *)this + 11);
        if ( v28 )
        {
          v28 = (CVisual *)*((_QWORD *)v28 + 11);
          if ( v28 )
          {
            v28 = (CVisual *)*((_QWORD *)v28 + 11);
          }
        }
      }
      while ( this != v28 );
    }
  }
  v23 = *(_QWORD *)v14;
  *(_QWORD *)(v14 + 88) = 0LL;
  v24 = *(__int64 (__fastcall **)(CResource *))(v23 + 16);
  if ( v24 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease((CResource *)v14);
  }
  else
  {
    v24((CResource *)v14);
  }
  return 0;
}
