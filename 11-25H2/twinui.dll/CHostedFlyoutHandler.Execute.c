/*
 * XREFs of ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHostedFlyoutHandler::Execute(
        CHostedFlyoutHandler *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v5; // rdi
  __int64 (__fastcall *v10)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo **); // rbx
  int v11; // esi
  _BYTE *v12; // rdi
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v13; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  CHostedFlow *v15; // rbx
  IMalloc *v16; // r8
  __int64 v17; // rdx
  __int64 *v18; // rdx
  struct IUnknown *v20; // [rsp+20h] [rbp-30h]
  CHostedFlow *v21; // [rsp+30h] [rbp-20h] BYREF
  CHostedFlow *v22; // [rsp+38h] [rbp-18h] BYREF
  struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *v23; // [rsp+40h] [rbp-10h] BYREF
  __int64 v24; // [rsp+48h] [rbp-8h] BYREF

  v5 = a5;
  v23 = 0LL;
  v10 = **(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, struct Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo **))a5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  v11 = v10(v5, &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &v23);
  if ( v11 >= 0 )
  {
    v12 = (char *)this + 40;
    if ( *((_BYTE *)this + 40) )
    {
      v11 = -2147417846;
    }
    else
    {
      v22 = 0LL;
      v24 = (__int64)this - 16;
      LODWORD(a5) = *((_DWORD *)this + 11);
      *((_DWORD *)this + 11) = (_DWORD)a5 + 1;
      *v12 = 1;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v22);
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CHostedFlow,CHostedFlow,unsigned long,CHostedFlyoutHandler *>(
              &v22,
              (int *)&a5,
              &v24);
      if ( v11 >= 0 )
      {
        v13 = v23;
        StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
        v20 = (struct IUnknown *)v13;
        v15 = v22;
        v11 = CHostedFlow::Show(v22, StringRawBuffer, a2, a4, v20);
        if ( v11 >= 0 )
        {
          v21 = v15;
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef((__int64 *)&v21);
          v17 = *((_QWORD *)this + 7);
          v11 = 0;
          if ( v17 != *((_QWORD *)this + 9)
            || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<CHostedFlow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHostedFlow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHostedFlow>>>::_EnsureCapacity(
                        (__int64)this + 48,
                        v17 + 1,
                        v16),
                v11 >= 0) )
          {
            v18 = (__int64 *)(*((_QWORD *)this + 6) + 8 * (*((_QWORD *)this + 7))++);
            if ( v18 )
            {
              *v18 = 0LL;
              if ( v18 != (__int64 *)&v21 )
              {
                v21 = 0LL;
                *v18 = (__int64)v15;
              }
            }
          }
          Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v21);
          v12 = (char *)this + 40;
        }
      }
      *v12 = 0;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)&v22);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v11;
}
