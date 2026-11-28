/*
 * XREFs of ??$MakeAndInitialize@VCAutoPlayDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAPEAGAEAPEAG@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAPEAG1@Z @ 0x1803FED74
 * Callers:
 *     ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x1803FF260 (-ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z.c)
 * Callees:
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18014DEE8 (--1-$MakeAllocator@V-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Inte.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@UIActivatedEventArgs@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@UIActivatedEventArgs@567@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803FEC88 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceActivated.c)
 *     ??0CAutoPlayDeviceActivatedEventArgs@@QEAA@XZ @ 0x1803FEE28 (--0CAutoPlayDeviceActivatedEventArgs@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@UIActivatedEventArgs@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180402A40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceActivatedE.c)
 *     ?RuntimeClassInitialize@CAutoPlayDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x180402C84 (-RuntimeClassInitialize@CAutoPlayDeviceActivatedEventArgs@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAutoPlayDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short * &,unsigned short * &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3)
{
  void *v6; // rax
  int v7; // edi
  CAutoPlayDeviceActivatedEventArgs *v8; // rax
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rbx
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v8 = CAutoPlayDeviceActivatedEventArgs::CAutoPlayDeviceActivatedEventArgs((CAutoPlayDeviceActivatedEventArgs *)v6);
    v9 = *a3;
    v10 = *a2;
    v11 = (__int64)v8;
    v13 = 0LL;
    v7 = CAutoPlayDeviceActivatedEventArgs::RuntimeClassInitialize(v8, v10, v9);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Microsoft::WRL::FtmBase>>(
             v11,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a1);
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Microsoft::WRL::FtmBase>::Release(v11);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v13);
  return (unsigned int)v7;
}
