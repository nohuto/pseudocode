/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??0ModalExperienceDialog@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAXPEAVModalExperienceDialog@@@Z
 *     ?InternalAddRef@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceDialog,ModalExperienceDialog,ModalWindowExperienceManager *,std::shared_ptr<ViewInfoAuto> &,enum ModalExperienceDialogConfigFlags &>(
        ModalExperienceDialog **a1,
        void **a2,
        _QWORD *a3,
        int *a4)
{
  void *v8; // rax
  int v9; // edi
  ModalExperienceDialog *v10; // rax
  int v11; // r9d
  ModalExperienceDialog *v12; // rbx
  void *v14; // [rsp+20h] [rbp-18h] BYREF
  ModalExperienceDialog *v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(304LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v8;
  v15 = (ModalExperienceDialog *)v8;
  if ( v8 )
  {
    v10 = ModalExperienceDialog::ModalExperienceDialog((ModalExperienceDialog *)v8);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::Attach((__int64 *)&v15, (__int64)v10);
    v14 = 0LL;
    v11 = *a4;
    v12 = v15;
    v9 = ModalExperienceDialog::RuntimeClassInitialize(v15, *a2, a3, v11);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalAddRef((__int64 *)&v15);
      *a1 = v12;
      Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((__int64 *)&v15);
      v9 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease((__int64 *)&v15);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
  return (unsigned int)v9;
}
