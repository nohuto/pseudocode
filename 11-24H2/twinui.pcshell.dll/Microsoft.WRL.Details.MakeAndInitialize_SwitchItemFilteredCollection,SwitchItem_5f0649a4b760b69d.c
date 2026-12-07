/*
 * XREFs of ??$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFilteredCollection@@AEAPEAUIObservableObjectArray@@@Z
 * Callers:
 *     ?SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0SwitchItemFilteredCollection@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@VSwitchItemFilteredCollection@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VSwitchItemFilteredCollection@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SwitchItemFilteredCollection,SwitchItemFilteredCollection,IObservableObjectArray * &>(
        volatile int **a1,
        struct IObservableObjectArray **a2)
{
  void *v4; // rax
  int v5; // ebx
  volatile int *v6; // rdi
  volatile int *v7; // rdx
  volatile int *v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(344LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  v9 = (volatile int *)v4;
  if ( v4 )
  {
    v6 = (volatile int *)SwitchItemFilteredCollection::SwitchItemFilteredCollection((SwitchItemFilteredCollection *)v4);
    v9 = v6;
    v10 = 0LL;
    v5 = SwitchItemFilteredCollection::RuntimeClassInitialize((SwitchItemFilteredCollection *)v6, *a2);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<SwitchItemFilteredCollection>::InternalAddRef((__int64 *)&v9, v7);
      *a1 = v6;
      Microsoft::WRL::ComPtr<SwitchItemFilteredCollection>::InternalRelease(&v9);
      v5 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<SwitchItemFilteredCollection>::InternalRelease(&v9);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v10);
  return (unsigned int)v5;
}
