/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@AEAAPEAUFrame@re2@@QEAU23@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x1801B7A60
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B92C0 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x1801A27D0 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAUFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@YAPEAUFrame@re2@@QEAU12@0PEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x1801B7F60 (--$_Uninitialized_move@PEAUFrame@re2@@V-$allocator@UFrame@re2@@@std@@@std@@YAPEAUFrame@re2@@QEAU.c)
 *     ??1?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAA@XZ @ 0x1801B80B0 (--1-$vector@USplice@re2@@V-$allocator@USplice@re2@@@std@@@std@@QEAA@XZ.c)
 */

char *__fastcall std::vector<re2::Frame>::_Emplace_reallocate<re2::Regexp * * &,int &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  _QWORD *v4; // r11
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r14
  void *v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rdi
  char *v17; // r12
  _QWORD *v18; // rbx
  int v19; // ecx
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  _QWORD *v22; // rbx
  _QWORD *i; // r15
  _QWORD *v24; // r8
  unsigned __int64 v26; // [rsp+20h] [rbp-58h]
  __int64 v27; // [rsp+20h] [rbp-58h]
  _QWORD *v28; // [rsp+28h] [rbp-50h]
  __int64 v29; // [rsp+28h] [rbp-50h]
  char *v30; // [rsp+30h] [rbp-48h]
  __int64 v31; // [rsp+30h] [rbp-48h]
  char *v32; // [rsp+38h] [rbp-40h]
  __int64 v33; // [rsp+38h] [rbp-40h]
  _QWORD *v36; // [rsp+90h] [rbp+18h]
  _DWORD *v37; // [rsp+98h] [rbp+20h]

  v37 = a4;
  v36 = a3;
  v4 = a2;
  v6 = ((__int64)a2 - *a1) / 48;
  v7 = (a1[1] - *a1) / 48LL;
  if ( v7 == 0x555555555555555LL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 48LL;
  v10 = v9 >> 1;
  if ( v9 > 0x555555555555555LL - (v9 >> 1) )
    goto LABEL_28;
  v11 = v8;
  if ( v10 + v9 >= v8 )
    v11 = v10 + v9;
  if ( v11 > 0x555555555555555LL )
    goto LABEL_28;
  v12 = 48 * v11;
  v26 = v11;
  if ( 48 * v11 < 0x1000 )
  {
    if ( v12 )
    {
      v16 = operator new(48 * v11);
      v28 = v16;
      v4 = a2;
      a4 = v37;
      a3 = v36;
    }
    else
    {
      v16 = 0LL;
      v28 = 0LL;
    }
    v26 = v11;
    goto LABEL_14;
  }
  if ( v12 + 39 < v12 )
LABEL_28:
    std::_Throw_bad_array_new_length();
  v13 = operator new(v12 + 39);
  if ( !v13 )
    goto LABEL_27;
  v16 = (_QWORD *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v16 - 1) = v13;
  v28 = v16;
  v4 = a2;
  a4 = v37;
  a3 = v36;
LABEL_14:
  v17 = (char *)&v16[6 * v6];
  v18 = v17 + 48;
  v32 = v17 + 48;
  try
  {
    v19 = *a4;
    *(_QWORD *)v17 = *a3;
    *((_DWORD *)v17 + 2) = v19;
    *((_DWORD *)v17 + 3) = 0;
    *((_QWORD *)v17 + 2) = 0LL;
    *((_QWORD *)v17 + 3) = 0LL;
    *((_QWORD *)v17 + 4) = 0LL;
    v30 = (char *)&v16[6 * v6];
    v20 = (_QWORD *)a1[1];
    v21 = (_QWORD *)*a1;
    if ( v4 == v20 )
    {
      v18 = v16;
    }
    else
    {
      std::_Uninitialized_move<re2::Frame *>(v21, v4, v16, a1, v26, v28, v30, v32);
      v30 = (char *)v16;
      v21 = a2;
      v20 = (_QWORD *)a1[1];
    }
    std::_Uninitialized_move<re2::Frame *>(v21, v20, v18, a1, v26, v28, v30, v32);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<re2::Frame>>(v31, v33);
    std::allocator<re2::Frame>::deallocate(a1, v29, v27);
    throw;
  }
  v22 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v22 != i; v22 += 6 )
      std::vector<re2::Splice>::~vector<re2::Splice>(v22 + 2);
    v24 = (_QWORD *)*a1;
    v14 = 48 * ((a1[2] - *a1) / 48LL);
    if ( v14 < 0x1000 )
      goto LABEL_25;
    v14 += 39LL;
    v15 = *(v24 - 1);
    if ( (unsigned __int64)v24 - v15 - 8 <= 0x1F )
    {
      v24 = (_QWORD *)*(v24 - 1);
LABEL_25:
      operator delete(v24, (const struct std::nothrow_t *)v14);
      goto LABEL_26;
    }
LABEL_27:
    _o__invalid_parameter_noinfo_noreturn(v15, v14);
    __debugbreak();
  }
LABEL_26:
  *a1 = v16;
  a1[1] = &v16[6 * v8];
  a1[2] = &v16[v12 / 8];
  return v17;
}
