/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppBrokerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800CA198
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VRemoteAppBrokerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CE590 (-CreateInstance@-$SimpleClassFactory@VRemoteAppBrokerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@RemoteAppBrokerFactory@@QEAAJXZ @ 0x1800CA258 (-RuntimeClassInitialize@RemoteAppBrokerFactory@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RemoteAppBrokerFactory@@QEAA@XZ @ 0x1802CE2CC (--0RemoteAppBrokerFactory@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppBrokerFactory,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  RemoteAppBrokerFactory *v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  RemoteAppBrokerFactory *v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = RemoteAppBrokerFactory::RemoteAppBrokerFactory((RemoteAppBrokerFactory *)v2);
    v7 = v4;
    v6 = 0LL;
    v3 = RemoteAppBrokerFactory::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(RemoteAppBrokerFactory *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(RemoteAppBrokerFactory *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    else
    {
      if ( v4 )
        (*(void (__fastcall **)(RemoteAppBrokerFactory *))(*(_QWORD *)v4 + 16LL))(v4);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
