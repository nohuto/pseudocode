/*
 * XREFs of ?Compress@@YAJPEBG_KPEAPEAG@Z @ 0x1803673C8
 * Callers:
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180369A60 (-HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180020398 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180077FA0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z @ 0x180367624 (-Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z.c)
 *     ?CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z @ 0x180368774 (-CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z.c)
 *     ?clear@?$vector_nothrow@_K@inverted@@QEAAXXZ @ 0x180369E08 (-clear@-$vector_nothrow@_K@inverted@@QEAAXXZ.c)
 *     ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z @ 0x180369EF8 (-push_back@-$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z.c)
 *     _alloca_probe @ 0x1803B6260 (_alloca_probe.c)
 */

__int64 __fastcall Compress(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int16 **a3)
{
  unsigned int v4; // esi
  unsigned int *v7; // rbx
  unsigned __int64 i; // rcx
  unsigned int v9; // r12d
  __int64 v10; // r13
  int v11; // r14d
  char *v12; // rdi
  const char *v13; // r9
  int v14; // eax
  unsigned __int64 v15; // rdx
  unsigned __int64 j; // rcx
  __int64 v17; // r8
  unsigned int v19[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h]
  unsigned int v22; // [rsp+48h] [rbp-B8h]
  int v23; // [rsp+4Ch] [rbp-B4h]
  unsigned __int64 v24; // [rsp+50h] [rbp-B0h]
  _BYTE v25[10248]; // [rsp+58h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28A8h] [rbp+27A8h]

  v4 = 0;
  *a3 = 0LL;
  v7 = (unsigned int *)CoTaskMemAlloc(4 * a2);
  if ( v7 )
  {
    for ( i = 0LL; i < a2; ++i )
      v7[i] = a1[i];
    v21 = 0LL;
    v20 = 0LL;
    inverted::vector_nothrow<unsigned __int64>::clear(&v20);
    inverted::vector_nothrow<unsigned __int64>::push_back(&v20, &unk_180455598);
    v23 = 0;
    v24 = 0xFBFFFFFFFFFFFFFFuLL;
    memset_0(v25, 0, sizeof(v25));
    v22 = 0;
    v19[0] = 0;
    inverted::CSimple256Compressor::Compress((inverted::CSimple256Compressor *)&v20, v7, a2, v19);
    inverted::CSimple256Compressor::CompressRemainder((inverted::CSimple256Compressor *)&v20, &v7[v19[0]], a2 - v19[0]);
    v9 = v21;
    v10 = v20;
    v11 = 4 * v21;
    *(_QWORD *)v20 = v22 | (unsigned __int64)(v21 << 32);
    v12 = (char *)CoTaskMemAlloc(2LL * v11 + 2);
    if ( v12 )
    {
      v14 = 0;
      v15 = 0LL;
      if ( v9 )
      {
        v13 = 0LL;
        do
        {
          if ( v14 >= v11 )
            break;
          for ( j = 0LL; j < 0x40; j += 16LL )
          {
            if ( v14 >= v11 )
              break;
            v17 = *(_QWORD *)(v10 + 8 * v15) >> j;
            if ( (_WORD)v17 )
            {
              ++v14;
              *(_WORD *)&v12[2 * (_QWORD)v13++] = v17;
            }
          }
          ++v15;
        }
        while ( v15 < v9 );
      }
      *(_WORD *)&v12[2 * v14] = 0;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        v19,
        v12,
        0xFFFFFFFFFFFFFFFFuLL,
        v13);
      *a3 = *(unsigned __int16 **)v19;
      *(_QWORD *)v19 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)v19);
      CoTaskMemFree(v12);
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x156,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)0x8007000ELL);
    }
    inverted::vector_nothrow<unsigned __int64>::clear(&v20);
    CoTaskMemFree(v7);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x146,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)0x8007000ELL);
  }
  return v4;
}
