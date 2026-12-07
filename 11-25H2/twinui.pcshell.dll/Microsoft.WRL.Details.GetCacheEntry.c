/*
 * XREFs of ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z
 * Callers:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z
 * Callees:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VJointResize@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VPeopleBarFlyoutExperienceManagerFactory@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ??$CreateClassFactory@V?$wrl_factory_for_winrt_com_class@UPinManager@implementation@Shell@Internal@Windows@winrt@@@wil@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::GetCacheEntry(
        Microsoft::WRL::Details *this,
        struct Microsoft::WRL::Details::ModuleBase *a2,
        unsigned int *a3,
        const struct _GUID *a4,
        const struct Microsoft::WRL::Details::CreatorMap *Ptr)
{
  const struct Microsoft::WRL::Details::CreatorMap *v9; // r15
  __int64 result; // rax
  const struct Microsoft::WRL::Details::CreatorMap *v11; // rbx
  struct _RTL_SRWLOCK *(__fastcall *v12)(Microsoft::WRL::Details::ModuleBase *); // rax
  RTL_SRWLOCK *v13; // rax
  RTL_SRWLOCK *v14; // rsi
  void *v15; // rcx
  RTL_SRWLOCK *v16; // rbx
  void *v17; // rcx
  unsigned int v18; // edi

  v9 = Ptr;
  *(_QWORD *)Ptr = 0LL;
  Ptr = 0LL;
  if ( !**(_QWORD **)a4[1].Data4 )
  {
LABEL_2:
    if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<PeopleBarFlyoutExperienceManagerFactory,0>> )
    {
      result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<PeopleBarFlyoutExperienceManagerFactory,0>>(
                 a2,
                 (__int64)a4,
                 (__int64)a3,
                 (__int64)&Ptr);
    }
    else if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::Shell::implementation::PinManager>> )
    {
      result = Microsoft::WRL::Details::CreateClassFactory<wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::Shell::implementation::PinManager>>(
                 a2,
                 (__int64)a4,
                 (__int64)a3,
                 (__int64)&Ptr);
    }
    else if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<JointResize,0>> )
    {
      result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<JointResize,0>>(
                 a2,
                 (__int64)a4,
                 (__int64)a3,
                 (__int64)&Ptr);
    }
    else
    {
      result = (*(__int64 (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, const struct _GUID *, unsigned int *, const struct Microsoft::WRL::Details::CreatorMap **))&a4->Data1)(
                 a2,
                 a4,
                 a3,
                 &Ptr);
    }
    if ( (int)result >= 0 )
    {
      if ( (*(_BYTE *)a2 & 4) != 0 )
      {
        goto LABEL_16;
      }
      v11 = 0LL;
      v12 = *(struct _RTL_SRWLOCK *(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 56LL);
      v13 = v12 == Microsoft::WRL::Details::ModuleBase::GetLock
          ? Microsoft::WRL::Details::ModuleBase::GetLock(this)
          : v12(this);
      v14 = v13;
      AcquireSRWLockExclusive(v13);
      v15 = **(void ***)a4[1].Data4;
      if ( v15 )
      {
        v11 = (const struct Microsoft::WRL::Details::CreatorMap *)DecodePointer(v15);
        (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      else
      {
        **(_QWORD **)a4[1].Data4 = EncodePointer(Ptr);
      }
      if ( v14 )
      {
        ReleaseSRWLockExclusive(v14);
      }
      if ( v11 )
      {
        (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)Ptr + 16LL))(Ptr);
        (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)Ptr + 16LL))(Ptr);
      }
      else
      {
LABEL_16:
        v11 = Ptr;
      }
      *(_QWORD *)v9 = v11;
      return 0LL;
    }
    return result;
  }
  v16 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
  AcquireSRWLockShared(v16);
  v17 = **(void ***)a4[1].Data4;
  if ( !v17 )
  {
    if ( v16 )
    {
      ReleaseSRWLockShared(v16);
    }
    goto LABEL_2;
  }
  Ptr = (const struct Microsoft::WRL::Details::CreatorMap *)DecodePointer(v17);
  v18 = (**(__int64 (__fastcall ***)(const struct Microsoft::WRL::Details::CreatorMap *, unsigned int *, const struct Microsoft::WRL::Details::CreatorMap *))Ptr)(
          Ptr,
          a3,
          v9);
  if ( v16 )
  {
    ReleaseSRWLockShared(v16);
  }
  return v18;
}
