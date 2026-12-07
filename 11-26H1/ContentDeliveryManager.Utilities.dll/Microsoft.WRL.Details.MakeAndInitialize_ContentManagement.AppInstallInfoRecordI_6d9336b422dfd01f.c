/*
 * XREFs of ??$MakeAndInitialize@VAppInstallInfoRecordImpl@ContentManagement@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?ActivateInstance@?$ActivationFactoryWithCapabilityCheck@VAppInstallInfoRecordImpl@ContentManagement@@@ContentManagement@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIAppInstallInfoRecord@ContentManagement@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIAppInstallInfoRecord@ContentManagement@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0AppInstallInfoRecordImpl@ContentManagement@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VAppInstallInfoRecordImpl@ContentManagement@@@WRL@Microsoft@@QEAAXPEAVAppInstallInfoRecordImpl@ContentManagement@@@Z
 *     ?InternalRelease@?$ComPtr@VAppInstallInfoRecordImpl@ContentManagement@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::AppInstallInfoRecordImpl,IInspectable,>(
        _QWORD *a1)
{
  ContentManagement::AppInstallInfoRecordImpl *v2; // rax
  unsigned int v3; // ebx
  ContentManagement::AppInstallInfoRecordImpl *v4; // rax
  volatile int *v6; // [rsp+30h] [rbp+8h] BYREF
  ContentManagement::AppInstallInfoRecordImpl *v7; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (ContentManagement::AppInstallInfoRecordImpl *)operator new(
                                                        0x70uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = ContentManagement::AppInstallInfoRecordImpl::AppInstallInfoRecordImpl(v2);
    v6 = 0LL;
    Microsoft::WRL::ComPtr<ContentManagement::AppInstallInfoRecordImpl>::Attach((__int64 *)&v6, (volatile int *)v4);
    v7 = 0LL;
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,ContentManagement::IAppInstallInfoRecord>>(
           (__int64)v6,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
    Microsoft::WRL::ComPtr<ContentManagement::AppInstallInfoRecordImpl>::InternalRelease(&v6);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>>((__int64 *)&v7);
  return v3;
}
