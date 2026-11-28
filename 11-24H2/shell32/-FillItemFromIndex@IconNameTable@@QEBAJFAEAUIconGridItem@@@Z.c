/*
 * XREFs of ?FillItemFromIndex@IconNameTable@@QEBAJFAEAUIconGridItem@@@Z @ 0x1801340E4
 * Callers:
 *     ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x180133F50 (-Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_s_1 @ 0x1801EDF78 (memcpy_s_1.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall IconNameTable::FillItemFromIndex(IconNameTable *this, __int16 a2, void **a3, const char *a4)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  _BYTE *v8; // rdi
  __int64 v9; // rcx
  char *v10; // rax
  rsize_t v11; // r15
  char *v12; // rax
  char *v13; // r14
  __int64 result; // rax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  if ( a2 < 0 || a2 >= *((__int16 *)this + 8) )
  {
    v15 = -2147023728;
    v16 = 198LL;
  }
  else
  {
    _mm_lfence();
    v6 = *((_QWORD *)this + 3);
    v7 = a2;
    v8 = *(_BYTE **)(v6 + 8LL * a2);
    if ( !v8 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xDBF,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        a4);
    v9 = 0x7FFFFFFFLL;
    v10 = *(char **)(v6 + 8LL * a2);
    do
    {
      if ( !*(_WORD *)v10 )
        break;
      v10 += 2;
      --v9;
    }
    while ( v9 );
    v11 = 2 * ((v10 - v8) >> 1);
    v12 = (char *)CoTaskMemAlloc(v11 + 2);
    v13 = v12;
    if ( v12 )
    {
      memcpy_s_1(v12, v11 + 2, v8, v11);
      *(_WORD *)&v13[v11] = 0;
    }
    pv = v13;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      a3 + 2,
      &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( a3[2] )
    {
      result = 0LL;
      *((_DWORD *)a3 + 6) = *(_DWORD *)(*((_QWORD *)this + 4) + 4 * v7);
      return result;
    }
    v15 = -2147024882;
    v16 = 194LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)v15);
  return v15;
}
