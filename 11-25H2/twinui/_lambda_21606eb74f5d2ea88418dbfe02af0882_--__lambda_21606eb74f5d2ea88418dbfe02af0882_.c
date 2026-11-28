/*
 * XREFs of _lambda_21606eb74f5d2ea88418dbfe02af0882_::__lambda_21606eb74f5d2ea88418dbfe02af0882_ @ 0x180264FB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::_CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___ @ 0x180265130 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___--_CTask.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026E840 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$33 @ 0x1803BE72E (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$33.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_21606eb74f5d2ea88418dbfe02af0882_::__lambda_21606eb74f5d2ea88418dbfe02af0882_(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rcx

  v2 = a1 + 3;
  v4 = a1[10];
  if ( v4 )
  {
    LOBYTE(a2) = v4 != (_QWORD)v2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, a2);
    v2[7] = 0LL;
  }
  v5 = (std::_Ref_count_base *)a1[2];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
