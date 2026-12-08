/*
 * XREFs of ?reserve_region@?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUPrimitiveSubRect@CDrawListEntryBuilder@@_K0@Z
 * Callers:
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@std@@V?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@std@@V?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

char *__fastcall detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::reserve_region(
        detail::liberal_expansion_policy *a1,
        __int64 a2)
{
  char *v2; // rbx
  unsigned __int64 v3; // r14
  signed __int64 v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // r10
  __int64 v9; // r9
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r8
  __int64 v12; // rdi
  unsigned __int64 v14; // r14
  __int64 v15; // r9
  unsigned __int64 v16; // rdi
  LPVOID v17; // rax
  __int64 v18; // r8
  char *v19; // rdx
  LPVOID v20; // rbx
  char *v21; // rcx
  bool v22; // zf
  char *v23; // rcx
  __int128 v24; // [rsp+20h] [rbp-58h] BYREF
  signed __int64 v25; // [rsp+30h] [rbp-48h]
  __int128 v26; // [rsp+40h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-28h]

  v3 = *((_QWORD *)a1 + 1);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a1 + 2) - v3) >> 3) )
  {
    goto LABEL_2;
  }
  v3 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v3 - *(_QWORD *)a1) >> 3);
  if ( v3 + 1 >= v3 )
  {
    v16 = detail::liberal_expansion_policy::expand(
            a1,
            0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a1 + 2) - *(_QWORD *)a1) >> 3),
            v3 + 1);
    v17 = operator new[](saturated_mul(v16, 0x18uLL));
    v18 = *((_QWORD *)a1 + 1);
    v19 = *(char **)a1;
    *(_QWORD *)&v24 = v17;
    *((_QWORD *)&v24 + 1) = v3;
    v20 = v17;
    v25 = 0LL;
    v26 = v24;
    v27 = 0LL;
    std::uninitialized_move<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
      (__int64)&v24,
      v19,
      v18,
      &v26);
    v21 = *(char **)a1;
    v22 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
    *(_QWORD *)a1 = v20;
    if ( v22 )
    {
      v21 = 0LL;
    }
    operator delete(v21);
    v23 = *(char **)a1;
    v3 = *(_QWORD *)a1 + 24 * v3;
    *((_QWORD *)a1 + 1) = v3;
    *((_QWORD *)a1 + 2) = &v23[24 * v16];
LABEL_2:
    v2 = *(char **)a1;
    v6 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v3 - *(_QWORD *)a1) >> 3);
    v7 = v6 - a2;
    v8 = *(_QWORD *)a1 + 8 * ((__int64)(v3 - *(_QWORD *)a1) >> 3);
    if ( !v8 )
    {
      goto LABEL_9;
    }
    v9 = 1LL;
    v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v3 - *(_QWORD *)a1) >> 3) - a2;
    if ( v7 > 1 )
    {
      v10 = 1LL;
    }
    v11 = v3 - 24 * v10;
    if ( v3 == v11 )
    {
      goto LABEL_6;
    }
    goto LABEL_17;
  }
  v6 = std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_17:
  v14 = v3 - 24;
  v15 = v9 - 1;
  while ( 1 )
  {
    *(_OWORD *)v8 = *(_OWORD *)v14;
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(v14 + 16);
    if ( v14 == v11 )
    {
      break;
    }
    v14 -= 24LL;
    if ( v15 )
    {
      --v15;
      v8 -= 24LL;
      if ( !v15 )
      {
        continue;
      }
    }
    goto LABEL_9;
  }
LABEL_6:
  if ( v7 > 1 )
  {
    if ( !v6 || v2 && v6 >= 0 )
    {
      *((_QWORD *)&v24 + 1) = v6;
      v12 = 24 * a2;
      v25 = v6;
      *(_QWORD *)&v24 = v2;
      std::move_backward<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
        (__int64)&v26,
        &v2[24 * a2],
        (__int64)&v2[24 * v6 - 24],
        &v24);
      goto LABEL_8;
    }
LABEL_9:
    _invalid_parameter_noinfo_noreturn();
  }
  v12 = 24 * a2;
LABEL_8:
  *((_QWORD *)a1 + 1) += 24LL;
  return &v2[v12];
}
