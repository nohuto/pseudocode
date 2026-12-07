/*
 * XREFs of ?GetParentTreeData@CVisual@@AEBAPEBVCTreeData@@PEBVCVisualTree@@PEAV2@PEA_N@Z
 * Callers:
 *     ?CalcWorldTransformFromResolvedParent@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

const struct CTreeData *__fastcall CVisual::GetParentTreeData(
        CVisual *this,
        const struct CVisualTree *a2,
        struct CTreeData *a3,
        bool *a4)
{
  const struct CTreeData *v4; // rbx
  bool v5; // bp
  _DWORD *v9; // r8
  __int64 v10; // r15
  __int64 v11; // rax
  _BYTE *v12; // rdx
  __int64 i; // rcx
  __int64 **v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 (*v17)(void); // rax
  __int64 *v18; // r15
  __int64 TargetResource; // rax
  __int64 **v20; // rax
  __int64 v21; // rsi
  const struct CTreeData *result; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  _BYTE *v25; // rdx
  __int64 j; // rcx
  __int64 ****v27; // rdx
  __int64 ***v28; // rdx
  __int64 **k; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  _BYTE *v32; // rdx
  __int64 m; // rcx
  __int64 ****v34; // rcx
  __int64 ***v35; // rcx
  __int64 **n; // rax
  __int64 v37; // r8
  __int64 v38; // rax
  _BYTE *v39; // rdx
  __int64 ii; // rcx
  __int64 ****v41; // rdx
  __int64 ***v42; // rdx
  __int64 **jj; // rax

  v4 = 0LL;
  v5 = 0;
  if ( this == *((CVisual **)a2 + 9) )
  {
    goto LABEL_19;
  }
  v9 = (_DWORD *)*((_QWORD *)this + 29);
  v10 = 0LL;
  if ( (*v9 & 0x2000000) != 0 )
  {
    v11 = (unsigned int)v9[1];
    v12 = v9 + 2;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v11; ++v12 )
    {
      if ( *v12 == 7 )
      {
        break;
      }
      i = (unsigned int)(i + 1);
    }
    v14 = (unsigned int)i >= (unsigned int)v11
        ? 0LL
        : (__int64 **)((char *)v9 + 8 * i - (((_BYTE)v11 + 15) & 7) + v11 + 15);
    v15 = *v14;
    if ( v15 )
    {
      v16 = *v15;
      v17 = *(__int64 (**)(void))(*(_QWORD *)*v15 + 184LL);
      if ( (char *)v17 != (char *)CVisualReferenceController::GetVisualNoRef )
      {
        TargetResource = v17();
        goto LABEL_11;
      }
      v18 = (__int64 *)(v16 + 80);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)(v16 + 80), 0LL) )
      {
        TargetResource = CWeakReference<CVisual>::GetTargetResource(*v18);
LABEL_11:
        v10 = TargetResource;
        goto LABEL_12;
      }
      v10 = 0LL;
    }
  }
LABEL_12:
  if ( !(*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    v23 = *((_QWORD *)this + 29);
    if ( *(int *)v23 < 0 )
    {
      v24 = *(unsigned int *)(v23 + 4);
      v25 = (_BYTE *)(v23 + 8);
      for ( j = 0LL; (unsigned int)j < (unsigned int)v24; ++v25 )
      {
        if ( *v25 == 1 )
        {
          break;
        }
        j = (unsigned int)(j + 1);
      }
      v27 = (unsigned int)j >= (unsigned int)v24
          ? 0LL
          : (__int64 ****)(v23 + 8 * j - (((_BYTE)v24 + 15) & 7) + v24 + 15);
      v28 = *v27;
      if ( v28 )
      {
        for ( k = *v28; k != (__int64 **)v28; k = (__int64 **)*k )
        {
          v20 = k - 44;
          if ( k[4] == (__int64 *)a2 )
          {
            goto LABEL_14;
          }
        }
      }
    }
    goto LABEL_17;
  }
  v20 = (__int64 **)((char *)this + 328);
LABEL_14:
  if ( !v20 || !*((_BYTE *)v20 + 12) || !v10 )
  {
LABEL_17:
    v21 = *((_QWORD *)this + 11);
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
    {
      v4 = (const struct CTreeData *)(v21 + 328);
    }
    else
    {
      v30 = *(_QWORD *)(v21 + 232);
      if ( *(int *)v30 < 0 )
      {
        v31 = *(unsigned int *)(v30 + 4);
        v32 = (_BYTE *)(v30 + 8);
        for ( m = 0LL; (unsigned int)m < (unsigned int)v31; ++v32 )
        {
          if ( *v32 == 1 )
          {
            break;
          }
          m = (unsigned int)(m + 1);
        }
        v34 = (unsigned int)m >= (unsigned int)v31
            ? 0LL
            : (__int64 ****)(v31 + 15 + v30 + 8 * m - (((_BYTE)v31 + 15) & 7));
        v35 = *v34;
        if ( v35 )
        {
          for ( n = *v35; n != (__int64 **)v35; n = (__int64 **)*n )
          {
            if ( n[4] == (__int64 *)a2 )
            {
              v4 = (const struct CTreeData *)(n - 44);
              goto LABEL_19;
            }
          }
        }
      }
    }
    goto LABEL_19;
  }
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    v4 = (const struct CTreeData *)(v10 + 328);
  }
  else
  {
    v37 = *(_QWORD *)(v10 + 232);
    if ( *(int *)v37 < 0 )
    {
      v38 = *(unsigned int *)(v37 + 4);
      v39 = (_BYTE *)(v37 + 8);
      for ( ii = 0LL; (unsigned int)ii < (unsigned int)v38; ++v39 )
      {
        if ( *v39 == 1 )
        {
          break;
        }
        ii = (unsigned int)(ii + 1);
      }
      v41 = (unsigned int)ii >= (unsigned int)v38
          ? 0LL
          : (__int64 ****)(v37 + 8 * ii - (((_BYTE)v38 + 15) & 7) + v38 + 15);
      v42 = *v41;
      if ( v42 )
      {
        for ( jj = *v42; jj != (__int64 **)v42; jj = (__int64 **)*jj )
        {
          if ( jj[4] == (__int64 *)a2 )
          {
            v4 = (const struct CTreeData *)(jj - 44);
            break;
          }
        }
      }
    }
  }
  v5 = 1;
LABEL_19:
  result = v4;
  if ( a4 )
  {
    *a4 = v5;
  }
  return result;
}
