/*
 * XREFs of ??$_Insert_counted_range@PEAVCMilPoint2F@@@?$vector@VCMilPoint2F@@V?$allocator@VCMilPoint2F@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCMilPoint2F@@@std@@@std@@@1@PEAVCMilPoint2F@@_K@Z
 * Callers:
 *     ?AddNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAXPEAUID2D1GeometrySink@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??3@YAXPEAX_K@Z
 *     memmove_0
 */

void __fastcall std::vector<CMilPoint2F>::_Insert_counted_range<CMilPoint2F *>(
        _QWORD *a1,
        _BYTE *a2,
        const void *a3,
        unsigned __int64 a4)
{
  _BYTE *v4; // r14
  _QWORD *v6; // r15
  __int64 v8; // rcx
  unsigned __int64 v11; // rbp
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  SIZE_T size_of; // rax
  const void *v17; // rdx
  size_t v18; // r8
  char *v19; // r15
  size_t v20; // r8
  const void *v21; // rdx
  char *v22; // rcx
  _QWORD *v23; // rcx
  size_t v24; // r12
  unsigned __int64 v25; // r15
  char *v26; // rdi
  char *v27; // [rsp+70h] [rbp+8h]
  __int64 v28; // [rsp+78h] [rbp+10h]
  unsigned __int64 v30; // [rsp+88h] [rbp+20h]

  if ( a4 )
  {
    v4 = (_BYTE *)a1[1];
    v6 = (_QWORD *)*a1;
    v8 = a1[2];
    if ( a4 <= (v8 - (__int64)v4) >> 3 )
    {
      v24 = 8 * a4;
      v25 = (v4 - a2) >> 3;
      if ( a4 < v25 )
      {
        memmove_0(v4, &v4[-v24], 8 * a4);
        a1[1] = &v4[v24];
        memmove_0(&a2[8 * a4], a2, (size_t)&v4[-8LL * a4 - (_QWORD)a2]);
      }
      else
      {
        v26 = &a2[v24];
        memmove_0(&a2[v24], a2, v4 - a2);
        a1[1] = &v26[8 * v25];
      }
      memmove_0(a2, a3, v24);
    }
    else
    {
      v11 = 0x1FFFFFFFFFFFFFFFLL;
      v12 = (v4 - (_BYTE *)v6) >> 3;
      if ( a4 > 0x1FFFFFFFFFFFFFFFLL - v12 )
      {
        std::_Xlength_error((__int64)"vector too long");
      }
      v13 = v12 + a4;
      v30 = v12 + a4;
      v14 = (v8 - (__int64)v6) >> 3;
      v15 = v14 >> 1;
      if ( v14 <= 0x1FFFFFFFFFFFFFFFLL - (v14 >> 1) )
      {
        v11 = v15 + v14;
        if ( v15 + v14 < v13 )
        {
          v11 = v13;
        }
      }
      size_of = std::_Get_size_of_n<8>(v11);
      v27 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      v28 = (a2 - (_BYTE *)v6) >> 3;
      memmove_0(&v27[8 * v28], a3, 8 * a4);
      if ( a4 == 1 && a2 == v4 )
      {
        v21 = v6;
        v20 = v4 - (_BYTE *)v6;
        v19 = v27;
        v22 = v27;
      }
      else
      {
        v17 = v6;
        v18 = a2 - (_BYTE *)v6;
        v19 = v27;
        memmove_0(v27, v17, v18);
        v20 = v4 - a2;
        v21 = a2;
        v22 = &v27[8 * a4 + 8 * v28];
      }
      memmove_0(v22, v21, v20);
      v23 = (_QWORD *)*a1;
      if ( *a1 )
      {
        if ( ((a1[2] - (_QWORD)v23) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
        {
          if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
          {
            _invalid_parameter_noinfo_noreturn();
          }
          v23 = (_QWORD *)*(v23 - 1);
        }
        operator delete(v23);
      }
      *a1 = v19;
      a1[1] = &v19[8 * v30];
      a1[2] = &v19[8 * v11];
    }
  }
}
