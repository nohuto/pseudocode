/*
 * XREFs of ?resize@?$vector_facade@GV?$buffer_impl@G$0KO@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBG@Z
 * Callers:
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveVertexAttributesDesc@@PEBUD2D_POINT_3F@@PEBUD2D_POINT_2F@@IAEBV?$span@$$CBH$0?0@gsl@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAG@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAG@stdext@@_J@Z
 *     ??$move@V?$move_iterator@PEAG@std@@V?$checked_array_iterator@PEAG@stdext@@@std@@YA?AV?$checked_array_iterator@PEAG@stdext@@V?$move_iterator@PEAG@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAG@std@@V?$checked_array_iterator@PEAG@stdext@@@std@@YA?AV?$checked_array_iterator@PEAG@stdext@@V?$move_iterator@PEAG@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     memmove_0
 */

__int64 __fastcall detail::vector_facade<unsigned short,detail::buffer_impl<unsigned short,174,1,detail::liberal_expansion_policy>>::resize(
        __int64 *a1,
        unsigned __int64 a2,
        unsigned __int16 *a3)
{
  unsigned __int64 v3; // r12
  __int64 v4; // rdi
  __int64 v6; // rbx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r15
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  LPVOID v14; // rax
  const void *v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rsi
  signed __int64 v18; // rdi
  void *v19; // rax
  void *v20; // rdx
  bool v21; // zf
  void *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int64 v27; // rcx
  __int64 v28; // rcx
  _WORD *v29; // r9
  __int64 result; // rax
  unsigned __int16 *v31; // r8
  unsigned __int64 v32; // r14
  __int64 v33; // rcx
  __int64 v34; // rdi
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rdx
  unsigned __int16 *v37; // rdi
  unsigned __int64 i; // rcx
  _WORD *v39; // r10
  unsigned __int64 v40; // rdi
  __int128 v41; // [rsp+20h] [rbp-68h] BYREF
  __int64 v42; // [rsp+30h] [rbp-58h]
  __int128 v43; // [rsp+40h] [rbp-48h] BYREF
  __int64 v44; // [rsp+50h] [rbp-38h]
  unsigned __int64 v45; // [rsp+90h] [rbp+8h]

  v4 = a1[1];
  v6 = *a1;
  v7 = a2;
  v8 = (v4 - *a1) >> 1;
  if ( a2 <= v8 )
  {
    result = 2 * a2;
    v33 = (__int64)(2 * a2) >> 1;
    v34 = (__int64)(v4 - 2 * a2 - v6) >> 1;
    if ( v34 + v33 <= v8 )
    {
      if ( v34 + v33 != v8 )
      {
        if ( v33 && (!v6 || v33 < 0 || v8 < v33) )
        {
          goto LABEL_22;
        }
        result = std::move<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
                   (__int64)&v43,
                   (const void *)(v6 + 2 * (v34 + v33)),
                   v6 + 2 * v8,
                   &v41,
                   v6,
                   v8,
                   v33);
      }
      a1[1] += -2 * v34;
      return result;
    }
    goto LABEL_27;
  }
  v10 = a1[2];
  v7 = a2 - v8;
  v3 = 0LL;
  if ( (v10 - v4) >> 1 >= a2 - v8 )
  {
    goto LABEL_10;
  }
  v11 = a2;
  v12 = (v10 - v6) >> 1;
  v45 = a2;
  if ( a2 < v8 )
  {
LABEL_27:
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
    goto LABEL_28;
  }
  v13 = v12 >> 1;
  if ( v12 <= ~(v12 >> 1) && v12 + v13 >= v11 )
  {
    v11 = v12 + v13;
    v45 = v12 + v13;
  }
  v14 = operator new[](saturated_mul(v11, 2uLL));
  v15 = (const void *)*a1;
  v16 = a1[1];
  v17 = (__int64)v14;
  *(_QWORD *)&v41 = v14;
  v18 = v16 - (_QWORD)v15;
  *((_QWORD *)&v41 + 1) = v8;
  v42 = 0LL;
  v43 = v41;
  v44 = 0LL;
  v19 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<unsigned short *> &,__int64>(&v43, v18 >> 1);
  memmove_0(v19, v15, v18);
  v20 = (void *)*a1;
  v21 = *a1 == (_QWORD)(a1 + 3);
  *a1 = v17;
  v22 = 0LL;
  if ( !v21 )
  {
    v22 = v20;
  }
  operator delete(v22);
  v6 = *a1;
  v4 = *a1 + 2 * v8;
  v23 = *a1 + 2 * v45;
  a1[1] = v4;
  a1[2] = v23;
LABEL_10:
  v24 = (v4 - v6) >> 1;
  v25 = v24 - v8;
  v26 = v6 + 2 * v24;
  if ( v7 && (!v26 || (v7 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_22;
  }
  v27 = ((v4 - v6) >> 1) - v8;
  if ( v7 < v25 )
  {
    v27 = v7;
  }
  v28 = 2 * v27;
  v29 = (_WORD *)(v4 - v28);
  if ( v4 != v4 - v28 )
  {
    v39 = (_WORD *)(v4 - 2);
    v40 = v7;
    if ( v26 )
    {
      while ( v40 )
      {
        if ( --v40 >= v7 )
        {
          break;
        }
        *(_WORD *)(v26 + 2 * v40) = *v39;
        if ( v39 == v29 )
        {
          goto LABEL_16;
        }
        --v39;
      }
    }
    goto LABEL_22;
  }
LABEL_16:
  if ( v25 <= v7 )
  {
    goto LABEL_17;
  }
  if ( v24 && (!v6 || v24 < 0) )
  {
LABEL_22:
    _invalid_parameter_noinfo_noreturn();
  }
  std::move_backward<std::move_iterator<unsigned short *>,stdext::checked_array_iterator<unsigned short *>>(
    (__int64)&v43,
    (const void *)(v6 + 2 * v8),
    v6 + 2 * (v24 - v7),
    &v41,
    v6,
    v24,
    v24);
LABEL_17:
  result = a1[1];
  v31 = (unsigned __int16 *)(v6 + 2 * v8);
  a1[1] = result + 2 * v7;
  if ( !v7 )
  {
    return result;
  }
  if ( v7 < 8 )
  {
    goto LABEL_19;
  }
LABEL_28:
  if ( v31 <= a3 && &v31[v7 - 1] >= a3 )
  {
    goto LABEL_19;
  }
  v35 = v7 & 0xFFFFFFFFFFFFFFF8uLL;
  do
  {
    v3 += 8LL;
  }
  while ( v3 < v35 );
  v36 = 2 * v35;
  result = *a3;
  v37 = v31;
  for ( i = v36 >> 1; i; --i )
  {
    *v37++ = result;
  }
  v31 = (unsigned __int16 *)((char *)v31 + v36);
  if ( v3 < v7 )
  {
LABEL_19:
    v32 = v7 - v3;
    do
    {
      result = *a3;
      *v31++ = result;
      --v32;
    }
    while ( v32 );
  }
  return result;
}
