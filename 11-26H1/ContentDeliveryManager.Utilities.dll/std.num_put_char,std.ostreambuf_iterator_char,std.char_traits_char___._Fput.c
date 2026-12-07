/*
 * XREFs of ?_Fput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBD_K333@Z
 * Callers:
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DN@Z
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DO@Z
 * Callees:
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z
 *     ??3@YAXPEAX@Z_0
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
_OWORD *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::_Fput(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        char a5,
        char *Str,
        size_t a7,
        size_t a8,
        size_t a9,
        size_t a10)
{
  __int64 v12; // rdi
  const char *v13; // rdx
  size_t v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rdx
  void (__fastcall ***v17)(_QWORD, __int64); // r8
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  __int64 v19; // rbx
  void **v20; // r9
  __int64 v21; // rbx
  struct std::_Facet_base *v22; // rsi
  void (__fastcall ***v23)(_QWORD, __int64); // r8
  void (__fastcall ***v24)(_QWORD, __int64); // rax
  size_t v25; // rbx
  char v26; // al
  void **v27; // rcx
  size_t v28; // rsi
  void **v29; // rbx
  char i; // al
  unsigned __int64 v31; // rsi
  __int64 v32; // rbx
  unsigned __int64 v33; // rbx
  int v34; // eax
  __int128 v35; // xmm0
  unsigned __int8 *v36; // r14
  __int64 v37; // r12
  unsigned __int8 *v38; // r14
  __int64 v39; // r12
  unsigned __int8 *v40; // r14
  __int64 v41; // r12
  void **v42; // r14
  unsigned __int8 *v43; // r14
  __int64 v44; // rsi
  _OWORD *v45; // rbx
  char v47; // [rsp+39h] [rbp-88h]
  char v48; // [rsp+3Ah] [rbp-87h]
  __int128 v49; // [rsp+48h] [rbp-79h] BYREF
  char Control[8]; // [rsp+58h] [rbp-69h] BYREF
  struct std::_Facet_base *v51; // [rsp+60h] [rbp-61h] BYREF
  _OWORD *v52; // [rsp+68h] [rbp-59h]
  __int64 v53; // [rsp+70h] [rbp-51h]
  void *v54[2]; // [rsp+78h] [rbp-49h] BYREF
  unsigned __int64 v55; // [rsp+88h] [rbp-39h]
  unsigned __int64 v56; // [rsp+90h] [rbp-31h]
  void *v57[3]; // [rsp+98h] [rbp-29h] BYREF
  unsigned __int64 v58; // [rsp+B0h] [rbp-11h]

  v53 = -2LL;
  v52 = a2;
  v12 = a10 && (*Str == 43 || *Str == 45);
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v13 = "pP";
    if ( v12 + 2 <= a10 && Str[v12] == 48 && ((Str[v12 + 1] - 88) & 0xDF) == 0 )
    {
      v12 += 2LL;
    }
  }
  else
  {
    v13 = "eE";
  }
  v14 = strcspn(Str, v13);
  strcpy(Control, ".");
  Control[0] = *localeconv()->decimal_point;
  *(_QWORD *)&v49 = strcspn(Str, Control);
  v15 = **(_QWORD **)(a4 + 64);
  v51 = (struct std::_Facet_base *)v15;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  v51 = std::use_facet<std::ctype<char>>((__int64 *)&v51);
  if ( v15 )
  {
    v18 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v17 = v18;
    if ( v18 )
    {
      (**v18)(v18, 1LL);
    }
  }
  v19 = (__int64)v51;
  LOBYTE(v16) = 48;
  v47 = (*(__int64 (__fastcall **)(struct std::_Facet_base *, __int64, void (__fastcall ***)(_QWORD, __int64)))(*(_QWORD *)v51 + 64LL))(
          v51,
          v16,
          v17);
  v56 = 15LL;
  v55 = 0LL;
  LOBYTE(v54[0]) = 0;
  std::string::assign(v54, a10, 0);
  v20 = v54;
  if ( v56 >= 0x10 )
  {
    v20 = (void **)v54[0];
  }
  (*(void (__fastcall **)(__int64, char *, char *, void **))(*(_QWORD *)v19 + 56LL))(v19, Str, &Str[a10], v20);
  v21 = **(_QWORD **)(a4 + 64);
  v51 = (struct std::_Facet_base *)v21;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  v22 = std::use_facet<std::numpunct<char>>((__int64 *)&v51);
  if ( v21 )
  {
    v24 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    v23 = v24;
    if ( v24 )
    {
      (**v24)(v24, 1LL);
    }
  }
  (*(void (__fastcall **)(struct std::_Facet_base *, void **, void (__fastcall ***)(_QWORD, __int64)))(*(_QWORD *)v22 + 40LL))(
    v22,
    v57,
    v23);
  v48 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v22 + 32LL))(v22);
  v25 = v49;
  if ( (_QWORD)v49 != a10 )
  {
    std::string::insert((char *)v54, v14, a9, v47);
    std::string::insert((char *)v54, v49 + 1, a8, v47);
    v26 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v22 + 24LL))(v22);
    v27 = v54;
    if ( v56 >= 0x10 )
    {
      v27 = (void **)v54[0];
    }
    *((_BYTE *)v27 + v49) = v26;
    v14 = v25;
  }
  v28 = v14 + a7;
  std::string::insert((char *)v54, v14, a7, v47);
  v29 = v57;
  if ( v58 >= 0x10 )
  {
    v29 = (void **)v57[0];
  }
  for ( i = *(_BYTE *)v29; *(_BYTE *)v29 != 127; i = *(_BYTE *)v29 )
  {
    if ( i <= 0 || i >= v28 - v12 )
    {
      break;
    }
    v28 -= i;
    std::string::insert((char *)v54, v28, 1uLL, v48);
    if ( *((char *)v29 + 1) > 0 )
    {
      v29 = (void **)((char *)v29 + 1);
    }
  }
  v31 = v55;
  v32 = *(_QWORD *)(a4 + 40);
  if ( v32 <= 0 || v32 <= v55 )
  {
    v33 = 0LL;
  }
  else
  {
    v33 = v32 - v55;
  }
  v34 = *(_DWORD *)(a4 + 24) & 0x1C0;
  v35 = *a3;
  v49 = *a3;
  if ( v34 == 64 )
  {
    v40 = (unsigned __int8 *)v54;
    if ( v56 >= 0x10 )
    {
      v40 = (unsigned __int8 *)v54[0];
    }
    v41 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v49, *v40++);
        --v41;
      }
      while ( v41 );
      goto LABEL_59;
    }
  }
  else if ( v34 == 256 )
  {
    v38 = (unsigned __int8 *)v54;
    if ( v56 >= 0x10 )
    {
      v38 = (unsigned __int8 *)v54[0];
    }
    v39 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v49, *v38++);
        --v39;
      }
      while ( v39 );
      v35 = v49;
    }
    v49 = v35;
    if ( v33 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v49, a5);
        --v33;
      }
      while ( v33 );
      v35 = v49;
    }
    v33 = 0LL;
  }
  else
  {
    if ( v33 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v49, a5);
        --v33;
      }
      while ( v33 );
      v35 = v49;
    }
    v33 = 0LL;
    v36 = (unsigned __int8 *)v54;
    if ( v56 >= 0x10 )
    {
      v36 = (unsigned __int8 *)v54[0];
    }
    v49 = v35;
    v37 = v12;
    if ( v12 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v49, *v36++);
        --v37;
      }
      while ( v37 );
LABEL_59:
      v35 = v49;
    }
  }
  *a3 = v35;
  v42 = v54;
  if ( v56 >= 0x10 )
  {
    v42 = (void **)v54[0];
  }
  v43 = (unsigned __int8 *)v42 + v12;
  v49 = v35;
  v44 = v31 - v12;
  if ( v44 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v49, *v43++);
      --v44;
    }
    while ( v44 );
    v35 = v49;
  }
  *(_QWORD *)(a4 + 40) = 0LL;
  v49 = v35;
  if ( v33 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v49, a5);
      --v33;
    }
    while ( v33 );
    v35 = v49;
  }
  v45 = v52;
  *v52 = v35;
  if ( v58 >= 0x10 )
  {
    operator delete((__int64)v57[0]);
  }
  v58 = 15LL;
  v57[2] = 0LL;
  LOBYTE(v57[0]) = 0;
  if ( v56 >= 0x10 )
  {
    operator delete((__int64)v54[0]);
  }
  return v45;
}
