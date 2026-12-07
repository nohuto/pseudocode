/*
 * XREFs of ?UpdateZFromValidParent@CWindowOcclusionInfo@@MEAAXPEBVCVisualTree@@_K@Z
 * Callers:
 *     ?GetSubtreeZ@CVisual@@QEBAHPEBVCVisualTree@@I@Z
 *     ?GetZ@CDirtyRegionAnnotation@@QEBAHPEBVCVisualTree@@I_N@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?erase@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@2@V?$basic_iterator@$$CBV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWindowOcclusionInfo::UpdateZFromValidParent(
        CWindowOcclusionInfo *this,
        const struct CVisualTree *a2,
        __int64 a3)
{
  _QWORD *i; // rbx
  __int64 *v7; // rbp
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 m; // rcx
  __int64 v11; // r14
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rcx
  _BYTE *v15; // rdx
  unsigned int j; // eax
  __int64 ****v17; // rcx
  __int64 ***v18; // rcx
  __int64 **k; // rax
  __int64 v20; // rdx
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF
  __int64 v22; // [rsp+68h] [rbp+10h] BYREF

  i = (_QWORD *)*((_QWORD *)this + 1);
  if ( i == *((_QWORD **)a2 + 9) )
  {
    goto LABEL_33;
  }
LABEL_2:
  for ( i = (_QWORD *)i[11]; i; i = 0LL )
  {
    v7 = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
    {
      v7 = i + 41;
    }
    else
    {
      v13 = i[29];
      if ( *(int *)v13 < 0 )
      {
        v14 = *(unsigned int *)(v13 + 4);
        v15 = (_BYTE *)(v13 + 8);
        for ( j = 0; j < (unsigned int)v14; ++v15 )
        {
          if ( *v15 == 1 )
          {
            break;
          }
          ++j;
        }
        v17 = j >= (unsigned int)v14 ? 0LL : (__int64 ****)(v14 + 15 + v13 + 8LL * j - (((_BYTE)v14 + 15) & 7));
        v18 = *v17;
        if ( v18 )
        {
          for ( k = *v18; k != (__int64 **)v18; k = (__int64 **)*k )
          {
            if ( k[4] == (__int64 *)a2 )
            {
              v7 = (__int64 *)(k - 44);
              break;
            }
          }
        }
      }
    }
    v8 = v7[22];
    v9 = 0LL;
    for ( m = v8; m != v7[23]; m += 8LL )
    {
      if ( *(_DWORD *)(*(_QWORD *)m + 32LL) == *((_DWORD *)this + 8) )
      {
        v9 = *(_QWORD *)m;
        break;
      }
    }
    v11 = *(_QWORD *)(*(_QWORD *)(v7[31] + 24) + 928LL);
    if ( v7[27] != v11 )
    {
      v7[27] = v11;
      if ( (unsigned __int64)((v7[23] - v8) >> 3) > 1 )
      {
        while ( v8 != v7[23] )
        {
          if ( *(_QWORD *)v8 == v9
            || (v20 = *(_QWORD *)(*(_QWORD *)v8 + 16LL)) == 0
            || (unsigned __int64)(v11 - v20) < 0xA )
          {
            v8 += 8LL;
          }
          else
          {
            v21 = v8;
            v8 = *detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::erase(
                    v7 + 22,
                    &v22,
                    &v21);
          }
        }
      }
    }
    if ( v9 && *(_QWORD *)(v9 + 16) == a3 )
    {
      *((_DWORD *)this + 9) = *(_DWORD *)(v9 + 40);
      *((_DWORD *)this + 10) = *(_DWORD *)(v9 + 40);
      *((_QWORD *)this + 2) = a3;
      break;
    }
    if ( i != *((_QWORD **)a2 + 9) )
    {
      goto LABEL_2;
    }
LABEL_33:
    ;
  }
  v12 = *((_DWORD *)this + 9);
  *((_DWORD *)this + 12) = v12;
  *((_DWORD *)this + 13) = v12;
}
