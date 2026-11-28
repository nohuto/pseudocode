/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18012438C
 * Callers:
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180114B24 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD350 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_ @ 0x18013C75C (_lambda_2d2d99d07462886260c774614ead2742_--_lambda_2d2d99d07462886260c774614ead2742_.c)
 *     _lambda_0f06d05a665d2e5e8bf1e1965651c69c_::operator() @ 0x180140C04 (_lambda_0f06d05a665d2e5e8bf1e1965651c69c_--operator().c)
 */

__int64 __fastcall StateSpace::GetSystemMetadataPathForPackageFamily(
        const char **this,
        struct StateSpace::BucketRootPath **a2)
{
  struct StateSpace::BucketRootPath *v2; // rbx
  __int64 v6; // rax
  int v7; // edi
  PVOID v8; // rax
  _BYTE v9[56]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v11; // [rsp+70h] [rbp+8h] BYREF
  PVOID v12; // [rsp+80h] [rbp+18h] BYREF

  v12 = 0LL;
  v2 = (struct StateSpace::BucketRootPath *)(this + 19);
  if ( this[19] )
  {
    *a2 = v2;
    return 0LL;
  }
  else
  {
    v11 = 0;
    v6 = lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_(v9, this, &v11, &v12);
    v7 = lambda_0f06d05a665d2e5e8bf1e1965651c69c_::operator()(v6);
    if ( v7 >= 0 )
    {
      v8 = v12;
      v12 = 0LL;
      *(_QWORD *)v2 = v8;
      v7 = 0;
      *((_DWORD *)this + 40) = v11;
      *a2 = v2;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6BB,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v7,
        (unsigned __int64)"Package %ws",
        this[3]);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v12);
    return (unsigned int)v7;
  }
}
