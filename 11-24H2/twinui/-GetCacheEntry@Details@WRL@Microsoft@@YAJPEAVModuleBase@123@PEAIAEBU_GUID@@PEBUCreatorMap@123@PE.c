/*
 * XREFs of ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x180063A9C
 * Callers:
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x1800633CC (--$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800640F0 (--$CreateClassFactory@V-$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ @ 0x180064240 (-GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18021A8C0 (--$CreateClassFactory@V-$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@@Details.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802D7450 (--$CreateClassFactory@V-$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@@Detai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  RTL_SRWLOCK *v12; // rsi
  void *v13; // rcx
  __int64 (*v14)(void); // rax
  RTL_SRWLOCK *Lock; // rax
  RTL_SRWLOCK *v16; // rbx
  void *v17; // rcx
  unsigned int v18; // edi

  v9 = Ptr;
  *(_QWORD *)Ptr = 0LL;
  Ptr = 0LL;
  if ( !**(_QWORD **)a4[1].Data4 )
  {
LABEL_2:
    if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSettingsFlow,0>> )
    {
      result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSettingsFlow,0>>(
                 a2,
                 a4,
                 a3,
                 &Ptr);
    }
    else if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CShellFeedbackService,0>> )
    {
      result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CShellFeedbackService,0>>(
                 a2,
                 a4,
                 a3,
                 &Ptr);
    }
    else if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))&a4->Data1 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveSettingsCache,0>> )
    {
      result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveSettingsCache,0>>(
                 a2,
                 a4,
                 a3,
                 &Ptr);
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
        goto LABEL_11;
      v11 = 0LL;
      v12 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
      AcquireSRWLockExclusive(v12);
      v13 = **(void ***)a4[1].Data4;
      if ( v13 )
      {
        v11 = (const struct Microsoft::WRL::Details::CreatorMap *)DecodePointer(v13);
        (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      else
      {
        **(_QWORD **)a4[1].Data4 = EncodePointer(Ptr);
      }
      if ( v12 )
        ReleaseSRWLockExclusive(v12);
      if ( v11 )
      {
        (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)Ptr + 16LL))(Ptr);
        (*(void (__fastcall **)(const struct Microsoft::WRL::Details::CreatorMap *))(*(_QWORD *)Ptr + 16LL))(Ptr);
      }
      else
      {
LABEL_11:
        v11 = Ptr;
      }
      *(_QWORD *)v9 = v11;
      return 0LL;
    }
    return result;
  }
  v14 = *(__int64 (**)(void))(*(_QWORD *)this + 56LL);
  if ( (char *)v14 == (char *)Microsoft::WRL::Details::ModuleBase::GetLock )
    Lock = Microsoft::WRL::Details::ModuleBase::GetLock(this);
  else
    Lock = (RTL_SRWLOCK *)v14();
  v16 = Lock;
  AcquireSRWLockShared(Lock);
  v17 = **(void ***)a4[1].Data4;
  if ( !v17 )
  {
    if ( v16 )
      ReleaseSRWLockShared(v16);
    goto LABEL_2;
  }
  Ptr = (const struct Microsoft::WRL::Details::CreatorMap *)DecodePointer(v17);
  v18 = (**(__int64 (__fastcall ***)(const struct Microsoft::WRL::Details::CreatorMap *, unsigned int *, const struct Microsoft::WRL::Details::CreatorMap *))Ptr)(
          Ptr,
          a3,
          v9);
  if ( v16 )
    ReleaseSRWLockShared(v16);
  return v18;
}
