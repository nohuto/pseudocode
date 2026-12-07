/*
 * XREFs of ?GetSpriteBitmapZ@CWindowOcclusionInfo@@QEBAHPEBVCVisualTree@@@Z
 * Callers:
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?erase@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@2@V?$basic_iterator@$$CBV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowOcclusionInfo::GetSpriteBitmapZ(CWindowOcclusionInfo *this, const struct CVisualTree *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rax
  _QWORD *v6; // r14
  __int64 *v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 k; // rax
  __int64 v11; // rbp
  __int64 result; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  _BYTE *v15; // rdx
  __int64 i; // rcx
  __int64 ****v17; // rcx
  __int64 ***v18; // rcx
  __int64 **j; // rax
  __int64 v20; // rdx
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF
  __int64 v22; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( g_pComposition )
  {
    v2 = *((_QWORD *)g_pComposition + 116);
  }
  if ( *((_QWORD *)this + 2) == v2 )
  {
    return *((unsigned int *)this + 12);
  }
  v5 = *((_QWORD *)this + 1);
  if ( v5 == *((_QWORD *)a2 + 9) )
  {
    goto LABEL_43;
  }
  v6 = *(_QWORD **)(v5 + 88);
  while ( v6 )
  {
    v7 = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
    {
      v7 = v6 + 41;
    }
    else
    {
      v13 = v6[29];
      if ( *(int *)v13 < 0 )
      {
        v14 = *(unsigned int *)(v13 + 4);
        v15 = (_BYTE *)(v13 + 8);
        for ( i = 0LL; (unsigned int)i < (unsigned int)v14; ++v15 )
        {
          if ( *v15 == 1 )
          {
            break;
          }
          i = (unsigned int)(i + 1);
        }
        v17 = (unsigned int)i >= (unsigned int)v14
            ? 0LL
            : (__int64 ****)(v13 + v14 + 15 + 8 * i - (((_BYTE)v14 + 15) & 7));
        v18 = *v17;
        if ( v18 )
        {
          for ( j = *v18; j != (__int64 **)v18; j = (__int64 **)*j )
          {
            if ( j[4] == (__int64 *)a2 )
            {
              v7 = (__int64 *)(j - 44);
              break;
            }
          }
        }
      }
    }
    v8 = v7[22];
    v9 = 0LL;
    for ( k = v8; k != v7[23]; k += 8LL )
    {
      if ( *(_DWORD *)(*(_QWORD *)k + 32LL) == *((_DWORD *)this + 8) )
      {
        v9 = *(_QWORD *)k;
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
    if ( v9 && *(_QWORD *)(v9 + 16) == v2 )
    {
      *((_DWORD *)this + 9) = *(_DWORD *)(v9 + 40);
      *((_DWORD *)this + 10) = *(_DWORD *)(v9 + 40);
      *((_QWORD *)this + 2) = v2;
      break;
    }
    if ( v6 == *((_QWORD **)a2 + 9) )
    {
LABEL_43:
      v6 = 0LL;
    }
    else
    {
      v6 = (_QWORD *)v6[11];
    }
  }
  result = *((unsigned int *)this + 9);
  *((_DWORD *)this + 12) = result;
  *((_DWORD *)this + 13) = result;
  return result;
}
