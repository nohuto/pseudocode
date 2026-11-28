/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180128954
 * Callers:
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180118974 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0 (--0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOption.c)
 *     _lambda_b6af1df63acadbc23d9c7b489b6bd855_::operator() @ 0x18014A3BC (_lambda_b6af1df63acadbc23d9c7b489b6bd855_--operator().c)
 */

__int64 __fastcall StateSpace::GetSystemMetadataPathForPackageFamily(
        void **this,
        struct StateSpace::BucketRootPath **a2)
{
  struct StateSpace::BucketRootPath *v2; // rbx
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *v6; // rax
  int v7; // esi
  _BYTE v8[56]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v10; // [rsp+70h] [rbp+8h] BYREF
  PVOID v11; // [rsp+80h] [rbp+18h] BYREF

  v2 = (struct StateSpace::BucketRootPath *)(this + 19);
  v11 = 0LL;
  if ( this[19] )
  {
    *a2 = v2;
    return 0LL;
  }
  else
  {
    v10 = 0;
    v6 = _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
           (_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *)v8,
           this,
           (enum wil::VolumePrefix *)&v10,
           (enum wil::PathOptions *)&v11);
    v7 = lambda_b6af1df63acadbc23d9c7b489b6bd855_::operator()(v6);
    if ( v7 >= 0 )
    {
      v7 = 0;
      *(_QWORD *)v2 = v11;
      *((_DWORD *)this + 40) = v10;
      v11 = 0LL;
      *a2 = v2;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6BB,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v7,
        (__int64)"Package %ws",
        (const char *)this[3]);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v11);
    return (unsigned int)v7;
  }
}
