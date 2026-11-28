/*
 * XREFs of ?Compress@@YAJPEBG_KPEAPEAG@Z @ 0x1805E397C
 * Callers:
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1805E6578 (-HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z @ 0x1805E3BF4 (-Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z.c)
 *     ?CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z @ 0x1805E4D44 (-CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z.c)
 *     ?clear@?$vector_nothrow@_K@inverted@@QEAAXXZ @ 0x1805E696C (-clear@-$vector_nothrow@_K@inverted@@QEAAXXZ.c)
 *     ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z @ 0x1805E69A4 (-push_back@-$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Compress(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int16 **a3)
{
  unsigned int *v6; // rdi
  unsigned __int64 i; // rcx
  unsigned int v8; // r15d
  __int64 v9; // r12
  int v10; // esi
  unsigned __int16 *v11; // rbx
  const char *v12; // r9
  int v14; // eax
  unsigned __int64 v15; // rdx
  unsigned __int64 j; // rcx
  __int64 v17; // r8
  unsigned __int16 *v18; // rax
  unsigned int v19[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h]
  unsigned int v22; // [rsp+48h] [rbp-B8h]
  int v23; // [rsp+4Ch] [rbp-B4h]
  unsigned __int64 v24; // [rsp+50h] [rbp-B0h]
  _BYTE v25[10248]; // [rsp+58h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28A8h] [rbp+27A8h]

  *a3 = 0LL;
  v6 = (unsigned int *)CoTaskMemAlloc(4 * a2);
  if ( !v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x146,
      (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  for ( i = 0LL; i < a2; ++i )
    v6[i] = a1[i];
  v20 = 0LL;
  v21 = 0LL;
  inverted::vector_nothrow<unsigned __int64>::clear(&v20);
  inverted::vector_nothrow<unsigned __int64>::push_back(&v20, &unk_1806A9EC8);
  v23 = 0;
  v24 = 0xFBFFFFFFFFFFFFFFuLL;
  memset_0(v25, 0, sizeof(v25));
  v22 = 0;
  v19[0] = 0;
  inverted::CSimple256Compressor::Compress((inverted::CSimple256Compressor *)&v20, v6, a2, v19);
  inverted::CSimple256Compressor::CompressRemainder((inverted::CSimple256Compressor *)&v20, &v6[v19[0]], a2 - v19[0]);
  v8 = v21;
  v9 = v20;
  *(_QWORD *)v20 = v22 | (unsigned __int64)(v21 << 32);
  v10 = 4 * v8;
  v11 = (unsigned __int16 *)CoTaskMemAlloc(2LL * (int)(4 * v8) + 2);
  if ( !v11 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x156,
      (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)0x8007000ELL);
    inverted::vector_nothrow<unsigned __int64>::clear(&v20);
    CoTaskMemFree(v6);
    return 2147942414LL;
  }
  v14 = 0;
  v15 = 0LL;
  if ( v8 )
  {
    v12 = 0LL;
    do
    {
      if ( v14 >= v10 )
        break;
      for ( j = 0LL; j < 0x40; j += 16LL )
      {
        if ( v14 >= v10 )
          break;
        v17 = *(_QWORD *)(v9 + 8 * v15) >> j;
        if ( (_WORD)v17 )
        {
          v11[(_QWORD)v12] = v17;
          ++v14;
          ++v12;
        }
      }
      ++v15;
    }
    while ( v15 < v8 );
  }
  v11[v14] = 0;
  wil::make_cotaskmem_string_nothrow((wil *)v19, v11, 0xFFFFFFFFFFFFFFFFuLL, v12);
  v18 = *(unsigned __int16 **)v19;
  *(_QWORD *)v19 = 0LL;
  *a3 = v18;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v19);
  CoTaskMemFree(v11);
  inverted::vector_nothrow<unsigned __int64>::clear(&v20);
  CoTaskMemFree(v6);
  return 0LL;
}
