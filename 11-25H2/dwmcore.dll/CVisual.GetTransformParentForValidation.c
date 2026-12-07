/*
 * XREFs of ?GetTransformParentForValidation@CVisual@@IEAAPEAV1@PEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ?CalcTransform@CPreWalkVisual@@AEAAXPEAVCVisual@@PEBVCVisualTree@@_K@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??0CTreeData@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?ClearData@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@QEAAAEAT?$_Align_type@N$07@std@@I@Z
 *     ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 *     ?GetUnusedTreeData@CVisual@@QEBAPEAVCTreeData@@XZ
 *     ?Initialize@CTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CVisual *__fastcall CVisual::GetTransformParentForValidation(CVisual *this, CVisual **a2, bool *a3)
{
  __int64 TargetResource; // rbx
  _DWORD *v8; // r8
  __int64 v9; // rax
  _BYTE *v10; // rdx
  unsigned int i; // ecx
  _BYTE **v12; // r12
  _BYTE *v13; // r12
  struct CTreeData *UnusedTreeData; // r15
  char v15; // dl
  char *v16; // r14
  _QWORD *v17; // rbp
  __int64 v18; // rcx
  __int64 (*v19)(void); // rax
  __int64 *v20; // r14
  __int64 v21; // r8
  __int64 v22; // rax
  _BYTE *v23; // rdx
  __int64 j; // rcx
  __int64 ****v25; // rcx
  __int64 ***v26; // rcx
  __int64 **k; // rax
  _DWORD *v28; // rcx
  void (__fastcall *v29)(CVisualTreeData *__hidden, struct CVisualTree *, struct CVisual *); // rax
  bool v30; // zf
  __int64 v31; // rax
  CTreeData *v32; // rax

  TargetResource = 0LL;
  if ( this == a2[9] )
  {
    goto LABEL_2;
  }
  v8 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v8 & 0x2000000) == 0 )
  {
    goto LABEL_2;
  }
  v9 = (unsigned int)v8[1];
  v10 = v8 + 2;
  for ( i = 0; i < (unsigned int)v9; ++v10 )
  {
    if ( *v10 == 7 )
    {
      break;
    }
    ++i;
  }
  v12 = i >= (unsigned int)v9 ? 0LL : (_BYTE **)((char *)v8 + 8LL * i - (((_BYTE)v9 + 15) & 7) + v9 + 15);
  v13 = *v12;
  if ( !v13 )
  {
    goto LABEL_2;
  }
  if ( !(*((unsigned __int8 (__fastcall **)(CVisual **))*a2 + 23))(a2) )
  {
    v21 = *((_QWORD *)this + 29);
    if ( *(int *)v21 < 0 )
    {
      v22 = *(unsigned int *)(v21 + 4);
      v23 = (_BYTE *)(v21 + 8);
      for ( j = 0LL; (unsigned int)j < (unsigned int)v22; ++v23 )
      {
        if ( *v23 == 1 )
        {
          break;
        }
        j = (unsigned int)(j + 1);
      }
      v25 = (unsigned int)j >= (unsigned int)v22
          ? 0LL
          : (__int64 ****)(v21 + v22 + 15 + 8 * j - (((_BYTE)v22 + 15) & 7));
      v26 = *v25;
      if ( v26 )
      {
        for ( k = *v26; k != (__int64 **)v26; k = (__int64 **)*k )
        {
          UnusedTreeData = (struct CTreeData *)(k - 44);
          if ( k[4] == (__int64 *)a2 )
          {
            goto LABEL_12;
          }
        }
      }
    }
    goto LABEL_31;
  }
  UnusedTreeData = (CVisual *)((char *)this + 328);
LABEL_12:
  if ( !UnusedTreeData )
  {
LABEL_31:
    UnusedTreeData = CVisual::GetUnusedTreeData(this);
    if ( UnusedTreeData )
    {
      v28 = (_DWORD *)*((_QWORD *)this + 29);
      if ( (*v28 & 0x10000000) != 0 )
      {
        CSparseAlignedStorage<8,8>::AllocatedStorage::ClearData(v28, 4);
      }
    }
    else
    {
      v32 = (CTreeData *)operator new(0x188uLL);
      UnusedTreeData = v32;
      if ( v32 )
      {
        CTreeData::CTreeData(v32);
        *((_QWORD *)UnusedTreeData + 48) = 0LL;
        *(_QWORD *)UnusedTreeData = &CVisualTreeData::`vftable';
      }
      else
      {
        UnusedTreeData = 0LL;
      }
    }
    v29 = *(void (__fastcall **)(CVisualTreeData *__hidden, struct CVisualTree *, struct CVisual *))(*(_QWORD *)UnusedTreeData + 8LL);
    if ( v29 == CVisualTreeData::Initialize )
    {
      *((_QWORD *)UnusedTreeData + 48) = a2;
      CTreeData::Initialize(UnusedTreeData, 0LL, this);
    }
    else
    {
      v29(UnusedTreeData, (struct CVisualTree *)a2, this);
    }
  }
  v15 = *((_BYTE *)UnusedTreeData + 12);
  v16 = (char *)UnusedTreeData + 248;
  v17 = (_QWORD *)((char *)UnusedTreeData + 232);
  if ( v15 || *v17 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 24LL) + 928LL) )
  {
    *((_BYTE *)UnusedTreeData + 13) = v15;
    *((_BYTE *)UnusedTreeData + 12) = 1;
    v18 = *(_QWORD *)v13;
    v19 = *(__int64 (**)(void))(**(_QWORD **)v13 + 184LL);
    if ( (char *)v19 == (char *)CVisualReferenceController::GetVisualNoRef )
    {
      v20 = (__int64 *)(v18 + 80);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)(v18 + 80), 0LL) )
      {
        TargetResource = CWeakReference<CVisual>::GetTargetResource(*v20);
      }
      v16 = (char *)UnusedTreeData + 248;
      v17 = (_QWORD *)((char *)UnusedTreeData + 232);
    }
    else
    {
      TargetResource = v19();
    }
    if ( !TargetResource )
    {
      v30 = *((_BYTE *)UnusedTreeData + 13) == 0;
      v31 = *(_QWORD *)v16;
      *((_BYTE *)UnusedTreeData + 12) = 0;
      *v17 = *(_QWORD *)(*(_QWORD *)(v31 + 24) + 928LL);
      if ( !v30 )
      {
        CVisual::PropagateFlags(this, 5u);
        *((_BYTE *)UnusedTreeData + 137) = 1;
      }
    }
  }
  if ( v13[8] )
  {
    *a3 = 1;
    return (struct CVisual *)TargetResource;
  }
LABEL_2:
  *a3 = 0;
  return (struct CVisual *)TargetResource;
}
