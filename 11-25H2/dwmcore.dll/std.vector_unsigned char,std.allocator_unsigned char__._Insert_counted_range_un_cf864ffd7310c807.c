/*
 * XREFs of ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 * Callers:
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 *     ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 *     ?AppendSegment@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?ProcessSegment@CTrimPathOperation@@AEAA_NAEBUSegment@Path@@@Z
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 *     ?TrimToEndAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCachedTarget@CCachedVisualImage@@U?$default_delete@VCCachedTarget@CCachedVisualImage@@@std@@@std@@@2@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
        __int64 a1,
        _BYTE *a2,
        const void *a3,
        size_t a4)
{
  _BYTE *v4; // rdi
  _QWORD *v6; // r13
  __int64 v8; // rcx
  SIZE_T v11; // r12
  signed __int64 v12; // rbp
  size_t v13; // r15
  char *v14; // rdi
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  char *v17; // r15
  char *v18; // rcx
  size_t v19; // r8
  const void *v20; // rdx
  _QWORD *v21; // rcx
  char *v22; // [rsp+78h] [rbp+10h]
  size_t v24; // [rsp+88h] [rbp+20h]

  if ( a4 )
  {
    v4 = *(_BYTE **)(a1 + 8);
    v6 = *(_QWORD **)a1;
    v8 = *(_QWORD *)(a1 + 16);
    if ( a4 <= v8 - (__int64)v4 )
    {
      v13 = v4 - a2;
      if ( a4 < v4 - a2 )
      {
        memmove_0(v4, &v4[-a4], a4);
        *(_QWORD *)(a1 + 8) = &v4[a4];
        memmove_0(&v4[-(v13 - a4)], a2, v13 - a4);
      }
      else
      {
        v14 = &a2[a4];
        memmove_0(&a2[a4], a2, v13);
        *(_QWORD *)(a1 + 8) = &v14[v13];
      }
      memmove_0(a2, a3, a4);
    }
    else
    {
      v11 = 0x7FFFFFFFFFFFFFFFLL;
      v12 = v4 - (_BYTE *)v6;
      if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v4 - (_BYTE *)v6) )
      {
        std::vector<std::unique_ptr<CCachedVisualImage::CCachedTarget>>::_Xlength();
      }
      v15 = v8 - (_QWORD)v6;
      v24 = a4 + v12;
      v16 = v15 >> 1;
      if ( v15 <= 0x7FFFFFFFFFFFFFFFLL - (v15 >> 1) )
      {
        v11 = v16 + v15;
        if ( v16 + v15 < a4 + v12 )
        {
          v11 = a4 + v12;
        }
      }
      v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
      v22 = &v17[a2 - (_BYTE *)v6];
      memmove_0(v22, a3, a4);
      if ( a4 == 1 && a2 == v4 )
      {
        v19 = v4 - (_BYTE *)v6;
        v20 = v6;
        v18 = v17;
      }
      else
      {
        memmove_0(v17, v6, a2 - (_BYTE *)v6);
        v18 = &v22[a4];
        v19 = v4 - a2;
        v20 = a2;
      }
      memmove_0(v18, v20, v19);
      v21 = *(_QWORD **)a1;
      if ( *(_QWORD *)a1 )
      {
        if ( *(_QWORD *)(a1 + 16) - (_QWORD)v21 >= 0x1000uLL )
        {
          if ( (unsigned __int64)v21 - *(v21 - 1) - 8 > 0x1F )
          {
            _invalid_parameter_noinfo_noreturn();
          }
          v21 = (_QWORD *)*(v21 - 1);
        }
        operator delete(v21);
      }
      *(_QWORD *)a1 = v17;
      *(_QWORD *)(a1 + 8) = &v17[v24];
      *(_QWORD *)(a1 + 16) = &v17[v11];
    }
  }
}
