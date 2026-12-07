/*
 * XREFs of ?SkipInvalidTransformParentSubtree@CVisual@@QEBA_NPEBVCVisualTree@@@Z
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CVisual::SkipInvalidTransformParentSubtree(CVisual *this, CVisual **a2)
{
  _DWORD *v5; // r8
  __int64 v6; // rax
  _BYTE *v7; // rdx
  __int64 ****v8; // r14
  __int64 i; // rcx
  __int64 **v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 (*v13)(void); // rax
  __int64 *v14; // rsi
  __int64 TargetResource; // rax
  CVisual *v16; // rsi
  __int64 **v17; // rdi
  CVisual *v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  _BYTE *v21; // rdx
  unsigned int j; // ecx
  __int64 ***v23; // rcx
  __int64 **k; // rax

  if ( (*((unsigned __int8 (__fastcall **)(CVisual **))*a2 + 23))(a2) )
  {
    return 0;
  }
  if ( this == a2[9] )
  {
    return 0;
  }
  v5 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v5 & 0x2000000) == 0 )
  {
    return 0;
  }
  v6 = (unsigned int)v5[1];
  v7 = v5 + 2;
  v8 = 0LL;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v6; ++v7 )
  {
    if ( *v7 == 7 )
    {
      break;
    }
    i = (unsigned int)(i + 1);
  }
  v10 = (unsigned int)i >= (unsigned int)v6 ? 0LL : (__int64 **)((char *)v5 + 8 * i - (((_BYTE)v6 + 15) & 7) + v6 + 15);
  v11 = *v10;
  if ( !v11 )
  {
    return 0;
  }
  v12 = *v11;
  v13 = *(__int64 (**)(void))(*(_QWORD *)*v11 + 184LL);
  if ( (char *)v13 == (char *)CVisualReferenceController::GetVisualNoRef )
  {
    v14 = (__int64 *)(v12 + 80);
    if ( !wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)(v12 + 80), 0LL) )
    {
      v16 = 0LL;
      goto LABEL_14;
    }
    TargetResource = CWeakReference<CVisual>::GetTargetResource(*v14);
  }
  else
  {
    TargetResource = v13();
  }
  v16 = (CVisual *)TargetResource;
LABEL_14:
  if ( !v16 )
  {
    return 0;
  }
  if ( !(*((unsigned __int8 (__fastcall **)(CVisual **))*a2 + 23))(a2) )
  {
    v19 = *((_QWORD *)this + 29);
    if ( *(int *)v19 < 0 )
    {
      v20 = *(unsigned int *)(v19 + 4);
      v21 = (_BYTE *)(v19 + 8);
      for ( j = 0; j < (unsigned int)v20; ++v21 )
      {
        if ( *v21 == 1 )
        {
          break;
        }
        ++j;
      }
      if ( j < (unsigned int)v20 )
      {
        v8 = (__int64 ****)(v19 + v20 + 15 + 8LL * j - (((_BYTE)v20 + 15) & 7));
      }
      v23 = *v8;
      if ( *v8 )
      {
        for ( k = *v23; k != (__int64 **)v23; k = (__int64 **)*k )
        {
          v17 = k - 44;
          if ( k[4] == (__int64 *)a2 )
          {
            goto LABEL_17;
          }
        }
      }
    }
    return 0;
  }
  v17 = (__int64 **)((char *)this + 328);
LABEL_17:
  if ( !v17 || *((_BYTE *)v17 + 12) )
  {
    return 0;
  }
  v18 = v16;
  while ( v16 )
  {
    if ( v16 == a2[9] )
    {
      return 0;
    }
    if ( v18 )
    {
      v18 = (CVisual *)*((_QWORD *)v18 + 11);
      if ( v18 )
      {
        if ( v16 == v18 )
        {
          break;
        }
        v18 = (CVisual *)*((_QWORD *)v18 + 11);
        if ( v16 == v18 )
        {
          break;
        }
      }
    }
    v16 = (CVisual *)*((_QWORD *)v16 + 11);
  }
  return 1;
}
