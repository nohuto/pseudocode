/*
 * XREFs of ?Text@RegexpStatus@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801B6350
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0C60 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180080980 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18019F6D0 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::RegexpStatus::Text(unsigned int *a1, __int64 a2)
{
  __int64 v4; // rax
  char *v5; // rdx
  size_t v6; // r8
  char *v7; // rdx
  size_t v8; // r8
  void **v9; // r9
  char *v10; // rsi
  size_t v11; // r14
  __int128 v12; // kr00_16
  size_t v13; // r15
  __int128 *v14; // rbx
  char *v15; // rbx
  __int64 v16; // rcx
  const struct std::nothrow_t *v17; // rdx
  char *v18; // rax
  __int128 v19; // kr10_16
  char *v20; // rax
  unsigned __int64 v21; // rsi
  const void *v22; // r9
  __int128 v23; // kr20_16
  __int128 *v24; // rbx
  char *v25; // rbx
  __int128 v27; // [rsp+40h] [rbp-29h] BYREF
  __int128 v28; // [rsp+50h] [rbp-19h]
  void *Src[2]; // [rsp+60h] [rbp-9h] BYREF
  size_t Size[2]; // [rsp+70h] [rbp+7h]

  v4 = *a1;
  if ( *((_QWORD *)a1 + 2) )
  {
    v27 = 0LL;
    *(_QWORD *)&v28 = 0LL;
    *((_QWORD *)&v28 + 1) = 15LL;
    LOBYTE(v27) = 0;
    if ( (unsigned int)v4 > 0xE )
      v4 = 1LL;
    v7 = off_180464060[v4];
    *(_OWORD *)Src = 0LL;
    *(_OWORD *)Size = 0LL;
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    std::string::_Construct<1,char const *>(Src, v7, v8);
    v9 = Src;
    v10 = (char *)Src[0];
    v11 = Size[1];
    if ( Size[1] > 0xF )
      v9 = (void **)Src[0];
    v12 = v28;
    v13 = Size[0];
    if ( Size[0] > *((_QWORD *)&v28 + 1) - (_QWORD)v28 )
    {
      std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
        &v27,
        Size[0],
        0LL,
        v9,
        Size[0]);
      v11 = Size[1];
      v10 = (char *)Src[0];
    }
    else
    {
      *(_QWORD *)&v28 = v28 + Size[0];
      v14 = &v27;
      if ( *((_QWORD *)&v12 + 1) > 0xFuLL )
        v14 = (__int128 *)v27;
      v15 = (char *)v14 + v12;
      memmove_0(v15, v9, Size[0]);
      v15[v13] = 0;
    }
    if ( v11 > 0xF )
    {
      v17 = (const struct std::nothrow_t *)(v11 + 1);
      v18 = v10;
      if ( v11 + 1 >= 0x1000 )
      {
        v17 = (const struct std::nothrow_t *)(v11 + 40);
        v10 = (char *)*((_QWORD *)v10 - 1);
        if ( (unsigned __int64)(v18 - v10 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v16, v17);
          __debugbreak();
        }
      }
      operator delete(v10, v17);
    }
    v19 = v28;
    if ( *((_QWORD *)&v28 + 1) - (_QWORD)v28 < 2uLL )
    {
      std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
        &v27,
        2uLL,
        0LL,
        ": ",
        2uLL);
    }
    else
    {
      *(_QWORD *)&v28 = v28 + 2;
      v20 = (char *)&v27;
      if ( *((_QWORD *)&v19 + 1) > 0xFuLL )
        v20 = (char *)v27;
      strcpy(&v20[v19], ": ");
    }
    v21 = *((_QWORD *)a1 + 2);
    v22 = (const void *)*((_QWORD *)a1 + 1);
    v23 = v28;
    if ( v21 > *((_QWORD *)&v28 + 1) - (_QWORD)v28 )
    {
      std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
        &v27,
        v21,
        0LL,
        v22,
        *((_QWORD *)a1 + 2));
    }
    else
    {
      *(_QWORD *)&v28 = v28 + v21;
      v24 = &v27;
      if ( *((_QWORD *)&v23 + 1) > 0xFuLL )
        v24 = (__int128 *)v27;
      v25 = (char *)v24 + v23;
      memmove_0(v25, v22, v21);
      v25[v21] = 0;
    }
    *(_OWORD *)a2 = v27;
    *(_OWORD *)(a2 + 16) = v28;
  }
  else
  {
    if ( (unsigned int)v4 > 0xE )
      v4 = 1LL;
    v5 = off_180464060[v4];
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    std::string::_Construct<1,char const *>((_QWORD *)a2, v5, v6);
  }
  return a2;
}
