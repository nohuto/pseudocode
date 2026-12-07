/*
 * XREFs of ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Getifld@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@1HAEBVlocale@2@@Z
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Stoullx
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::num_get<char,std::istreambuf_iterator<char>>::do_get(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6,
        unsigned __int64 *a7)
{
  unsigned int v11; // ebx
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  unsigned __int64 v13; // rbx
  int v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  char *v17[2]; // [rsp+40h] [rbp-40h] BYREF
  char v18[32]; // [rsp+50h] [rbp-30h] BYREF

  v17[1] = (char *)-2LL;
  v17[0] = 0LL;
  v15 = 0;
  v16 = **(_QWORD **)(a5 + 64);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
  v11 = std::num_get<char,std::istreambuf_iterator<char>>::_Getifld(a1, v18, (__int64)a3, a4, 2048, &v16);
  if ( v16 )
  {
    v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    if ( v12 )
    {
      (**v12)(v12, 1LL);
    }
  }
  v13 = Stoullx(v18, v17, v11, &v15);
  if ( std::istreambuf_iterator<char>::equal(a3, a4) )
  {
    *a6 |= 1u;
  }
  if ( v17[0] == v18 || v15 )
  {
    *a6 |= 2u;
  }
  else
  {
    *a7 = v13;
  }
  *a2 = *(_OWORD *)a3;
  return a2;
}
