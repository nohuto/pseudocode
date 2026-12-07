/*
 * XREFs of ?resize@?$vector_facade@UAlign16Chunk@CDrawListEntryBuilder@@V?$buffer_impl@UAlign16Chunk@CDrawListEntryBuilder@@$0HI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveVertexAttributesDesc@@PEBUD2D_POINT_3F@@PEBUD2D_POINT_2F@@IAEBV?$span@$$CBH$0?0@gsl@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@_J@Z
 *     ??$move_backward@V?$move_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@std@@V?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@V?$move_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUD2D_RECT_F@@@std@@V?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@V?$move_iterator@PEAUD2D_RECT_F@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     memmove_0
 */

void __fastcall detail::vector_facade<CDrawListEntryBuilder::Align16Chunk,detail::buffer_impl<CDrawListEntryBuilder::Align16Chunk,120,1,detail::liberal_expansion_policy>>::resize(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  unsigned __int64 v4; // r15
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  LPVOID v14; // rax
  const void *v15; // rdi
  __int64 v16; // rsi
  void *v17; // rbp
  signed __int64 v18; // rsi
  __int64 v19; // rbx
  void *v20; // rax
  void *v21; // rdx
  bool v22; // zf
  __int64 v23; // r13
  __int64 v24; // rax
  unsigned __int64 v25; // rdx
  __int64 v26; // rsi
  unsigned __int64 v27; // rcx
  __int64 v28; // rcx
  _OWORD *v29; // r8
  _OWORD *v30; // rsi
  _OWORD *v31; // r9
  unsigned __int64 v32; // rdi
  _OWORD *v33; // rcx
  __int128 v34; // [rsp+20h] [rbp-78h] BYREF
  __int64 v35; // [rsp+30h] [rbp-68h]
  __int128 v36; // [rsp+40h] [rbp-58h] BYREF
  __int64 v37; // [rsp+50h] [rbp-48h]

  v2 = a1[1];
  v3 = *a1;
  v4 = (v2 - *a1) >> 4;
  if ( a2 <= v4 )
  {
    v6 = (__int64)(16 * a2) >> 4;
    v2 = (__int64)(v2 - 16 * a2 - v3) >> 4;
    v7 = v2 + v6;
    if ( v2 + v6 <= v4 )
    {
      v8 = v3 + 16 * v4;
      if ( v7 == v4 )
      {
LABEL_4:
        a1[1] += -16 * v2;
        return;
      }
      goto LABEL_35;
    }
LABEL_34:
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
LABEL_35:
    if ( !v6 || v3 && v6 >= 0 && v4 >= v6 )
    {
      std::uninitialized_move<std::move_iterator<D2D_RECT_F *>,stdext::checked_array_iterator<D2D_RECT_F *>>(
        (__int64)&v36,
        (const void *)(v3 + 16 * v7),
        v8,
        &v34,
        v3,
        v4,
        v6);
      goto LABEL_4;
    }
LABEL_23:
    _invalid_parameter_noinfo_noreturn();
  }
  v9 = a1[2];
  v10 = a2 - v4;
  if ( (v9 - v2) >> 4 < a2 - v4 )
  {
    v11 = a2;
    v12 = (v9 - v3) >> 4;
    if ( a2 < v4 )
    {
      goto LABEL_34;
    }
    v13 = v12 >> 1;
    if ( v12 <= ~(v12 >> 1) && v12 + v13 >= v11 )
    {
      v11 = v12 + v13;
    }
    v14 = operator new[](saturated_mul(v11, 0x10uLL));
    v15 = (const void *)*a1;
    v16 = a1[1];
    v17 = 0LL;
    *(_QWORD *)&v34 = v14;
    v18 = v16 - (_QWORD)v15;
    *((_QWORD *)&v34 + 1) = v4;
    v35 = 0LL;
    v19 = (__int64)v14;
    v36 = v34;
    v37 = 0LL;
    v20 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *> &,__int64>(
                    &v36,
                    v18 >> 4);
    memmove_0(v20, v15, v18);
    v21 = (void *)*a1;
    v22 = *a1 == (_QWORD)(a1 + 4);
    *a1 = v19;
    if ( !v22 )
    {
      v17 = v21;
    }
    operator delete(v17);
    v3 = *a1;
    v2 = *a1 + 16 * v4;
    v23 = *a1 + 16 * v11;
    a1[1] = v2;
    a1[2] = v23;
  }
  v24 = (v2 - v3) >> 4;
  v25 = v24 - v4;
  v26 = v3 + 16 * v24;
  if ( v10 && (!v26 || (v10 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_23;
  }
  v27 = ((v2 - v3) >> 4) - v4;
  if ( v10 < v25 )
  {
    v27 = v10;
  }
  v28 = 16 * v27;
  v29 = (_OWORD *)(v2 - v28);
  if ( v2 != v2 - v28 )
  {
    v31 = (_OWORD *)(v2 - 16);
    v32 = v10;
    v33 = (_OWORD *)(v26 + 16 * v10);
    if ( v26 )
    {
      while ( v32 )
      {
        --v32;
        --v33;
        if ( v32 >= v10 )
        {
          break;
        }
        *v33 = *v31;
        if ( v31 == v29 )
        {
          goto LABEL_20;
        }
        --v31;
      }
    }
    goto LABEL_23;
  }
LABEL_20:
  if ( v25 > v10 )
  {
    if ( v24 && (!v3 || v24 < 0) )
    {
      goto LABEL_23;
    }
    std::move_backward<std::move_iterator<CDrawListEntryBuilder::Align16Chunk *>,stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *>>(
      (__int64)&v36,
      (const void *)(v3 + 16 * v4),
      v3 + 16 * (v24 - v10),
      &v34,
      v3,
      v24,
      v24);
  }
  a1[1] += 16 * v10;
  v30 = (_OWORD *)(v3 + 16 * v4);
  if ( v10 )
  {
    *v30 = 0LL;
    qmemcpy(v30 + 1, v30, 8 * ((16 * v10 - 9) >> 3));
  }
}
