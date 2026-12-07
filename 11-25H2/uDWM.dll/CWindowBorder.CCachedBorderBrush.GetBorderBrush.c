/*
 * XREFs of ?GetBorderBrush@CCachedBorderBrush@CWindowBorder@@SAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 * Callers:
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAUISpriteVisual@Composition@UI@Windows@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@?$list@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@V?$allocator@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@1@QEAU21@AEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@1@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?CreateBorderBrush@CCachedBorderBrush@CWindowBorder@@CAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowBorder::CCachedBorderBrush::GetBorderBrush(
        float a1,
        unsigned int a2,
        const struct _D3DCOLORVALUE *a3,
        int a4,
        int a5,
        _QWORD *a6)
{
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  unsigned __int128 v15; // kr00_16
  int BorderBrush; // eax
  const char *v17; // rcx
  unsigned int v18; // ebx
  std::_Ref_count_base *v19; // rcx
  const struct std::nothrow_t *v20; // rdx
  const char *v21; // rcx
  __int64 v22; // rbx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rdx
  _QWORD *v26; // rax
  std::_Ref_count_base *v27; // rcx
  unsigned __int128 v29; // [rsp+30h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v9 = (_QWORD *)CWindowBorder::CCachedBorderBrush::s_cache;
  while ( 1 )
  {
    v9 = (_QWORD *)*v9;
    if ( v9 == (_QWORD *)CWindowBorder::CCachedBorderBrush::s_cache )
    {
      break;
    }
    v29 = 0LL;
    v10 = v9[3];
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 8);
      while ( v11 )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 8), v11 + 1, v11);
        if ( v12 == v11 )
        {
          v13 = v9[2];
          *(_QWORD *)&v29 = v13;
          v14 = v9[3];
          *((_QWORD *)&v29 + 1) = v14;
          v15 = __PAIR128__(v14, v13);
          goto LABEL_8;
        }
      }
    }
    v15 = 0LL;
LABEL_8:
    if ( *(float *)v15 == a1
      && *(_DWORD *)(v15 + 4) == a2
      && *(float *)_mm_loadu_si128((const __m128i *)(v15 + 12)).m128i_i32 == a3->r
      && *(float *)(v15 + 16) == a3->g
      && *(float *)(v15 + 20) == a3->b
      && *(float *)(v15 + 24) == a3->a
      && *(_DWORD *)(v15 + 28) == a4
      && *(_DWORD *)(v15 + 8) == a5 )
    {
      if ( v9 != *(_QWORD **)CWindowBorder::CCachedBorderBrush::s_cache )
      {
        *(_QWORD *)v9[1] = *v9;
        *(_QWORD *)(*v9 + 8LL) = v9[1];
        --qword_180130DF0;
        v19 = (std::_Ref_count_base *)v9[3];
        if ( v19 )
        {
          std::_Ref_count_base::_Decwref(v19);
        }
        std::_Deallocate<16,0>(v9, (const struct std::nothrow_t *)0x20);
        v22 = *(_QWORD *)CWindowBorder::CCachedBorderBrush::s_cache;
        if ( qword_180130DF0 == 0x7FFFFFFFFFFFFFFLL )
        {
          std::_Dwm_Xlength_error(v21);
        }
        v23 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL, v20);
        v24 = v23;
        v25 = v23;
        v23[2] = 0LL;
        v23[3] = 0LL;
        if ( *((_QWORD *)&v15 + 1) )
        {
          *((_OWORD *)v23 + 1) = v15;
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 12LL));
          v25 = v23;
          v15 = v29;
        }
        ++qword_180130DF0;
        v26 = *(_QWORD **)(v22 + 8);
        *v25 = v22;
        v24[1] = v26;
        *(_QWORD *)(v22 + 8) = v24;
        *v26 = v24;
      }
      if ( *((_QWORD *)&v15 + 1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 8LL));
        v15 = v29;
      }
      *a6 = v15;
      v27 = (std::_Ref_count_base *)a6[1];
      a6[1] = *((_QWORD *)&v15 + 1);
      if ( v27 )
      {
        std::_Ref_count_base::_Decref(v27);
      }
      if ( *((_QWORD *)&v15 + 1) )
      {
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v15 + 1));
      }
      return 0LL;
    }
    if ( *((_QWORD *)&v15 + 1) )
    {
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v15 + 1));
    }
  }
  BorderBrush = CWindowBorder::CCachedBorderBrush::CreateBorderBrush(a1, a2, a3, a4, a5, a6);
  v18 = BorderBrush;
  if ( BorderBrush >= 0 )
  {
    std::list<std::weak_ptr<CWindowBorder::CCachedBorderBrush>>::_Emplace<std::shared_ptr<CWindowBorder::CCachedBorderBrush> &>(
      v17,
      *(const struct std::nothrow_t **)CWindowBorder::CCachedBorderBrush::s_cache,
      a6);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    332LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)BorderBrush);
  return v18;
}
