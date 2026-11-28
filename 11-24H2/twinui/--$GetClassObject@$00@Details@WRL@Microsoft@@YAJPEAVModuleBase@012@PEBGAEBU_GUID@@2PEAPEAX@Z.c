/*
 * XREFs of ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1800636F0
 * Callers:
 *     DllGetClassObject @ 0x1800635F0 (DllGetClassObject.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCSettingsFlow@@$0A@@12@@Z @ 0x180063A14 (--$MakeAndInitialize@V-$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@V123@$$V@Details@.c)
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ @ 0x180064240 (-GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ.c)
 *     ?GetModuleBase@WRL@Microsoft@@YAPEAVModuleBase@Details@12@XZ @ 0x18010DB0C (-GetModuleBase@WRL@Microsoft@@YAPEAVModuleBase@Details@12@XZ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18021A8C0 (--$CreateClassFactory@V-$SimpleClassFactory@VCShellFeedbackService@@$0A@@WRL@Microsoft@@@Details.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802D7450 (--$CreateClassFactory@V-$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@@Detai.c)
 *     ?CopyTo@?$ComPtr@V?$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E022C (-CopyTo@-$ComPtr@V-$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@QEBAJ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::GetClassObject<1>(
        Microsoft::WRL::Details::ModuleBase *this,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *Ptr)
{
  _QWORD *v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(); // rax
  int v15; // edi
  PVOID v16; // rdi
  RTL_SRWLOCK *v17; // rsi
  void *v18; // rcx
  int v20; // eax
  struct _RTL_SRWLOCK *(__fastcall *v21)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  RTL_SRWLOCK *Lock; // rax
  RTL_SRWLOCK *v23; // rsi
  void *v24; // rcx
  Microsoft::WRL *v25; // rcx
  struct Microsoft::WRL::Details::ModuleBase *ModuleBase; // rax
  __int64 v27; // [rsp+70h] [rbp+40h] BYREF
  __int64 v28; // [rsp+78h] [rbp+48h] BYREF

  v28 = a2;
  v8 = Ptr;
  *Ptr = 0LL;
  v9 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 32LL))(this) + 8;
  v10 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 40LL))(this);
  while ( v9 < v10 )
  {
    if ( *(_QWORD *)v9 )
    {
      v11 = *(_QWORD **)(*(_QWORD *)v9 + 8LL);
      v12 = *v11 - *a3;
      if ( *v11 == *a3 )
        v12 = v11[1] - a3[1];
      if ( !v12 )
      {
        _mm_lfence();
        LODWORD(v28) = 1;
        v13 = *(_QWORD *)v9;
        *v8 = 0LL;
        Ptr = 0LL;
        if ( !**(_QWORD **)(v13 + 24) )
          goto LABEL_9;
        v21 = *(struct _RTL_SRWLOCK *(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 56LL);
        if ( v21 == Microsoft::WRL::Details::ModuleBase::GetLock )
          Lock = Microsoft::WRL::Details::ModuleBase::GetLock(this);
        else
          Lock = v21(this);
        v23 = Lock;
        AcquireSRWLockShared(Lock);
        v24 = **(void ***)(v13 + 24);
        if ( v24 )
        {
          Ptr = DecodePointer(v24);
          v15 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*Ptr)(Ptr, a4, v8);
          if ( v23 )
            ReleaseSRWLockShared(v23);
          return (unsigned int)v15;
        }
        if ( v23 )
          ReleaseSRWLockShared(v23);
LABEL_9:
        v14 = *(__int64 (__fastcall **)())v13;
        if ( *(__int64 (__fastcall **)())v13 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSettingsFlow,0>> )
        {
          v27 = 0LL;
          v15 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CSettingsFlow,0>,Microsoft::WRL::SimpleClassFactory<CSettingsFlow,0>,>(&v27);
          if ( v15 >= 0 )
          {
            *(_DWORD *)(v27 + 20) = v28;
            v15 = Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<CSettingsFlow,0>>::CopyTo(&v27, a4, &Ptr);
            if ( (v28 & 1) != 0 )
            {
              if ( v15 < 0 )
              {
                *(_DWORD *)(v27 + 20) &= 0xFFFFFFFA;
              }
              else if ( (v28 & 4) != 0 )
              {
                ModuleBase = Microsoft::WRL::GetModuleBase(v25);
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)ModuleBase + 8LL))(ModuleBase);
              }
              else
              {
                v27 = 0LL;
              }
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
          goto LABEL_12;
        }
        if ( (char *)v14 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CShellFeedbackService,0>> )
        {
          v20 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CShellFeedbackService,0>>(
                  &v28,
                  v13,
                  a4,
                  &Ptr);
          goto LABEL_24;
        }
        if ( (char *)v14 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveSettingsCache,0>> )
        {
          v15 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveSettingsCache,0>>(
                  &v28,
                  v13,
                  a4,
                  &Ptr);
        }
        else
        {
          v20 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, _QWORD **))v14)(&v28, v13, a4, &Ptr);
LABEL_24:
          v15 = v20;
        }
LABEL_12:
        if ( v15 >= 0 )
        {
          if ( (v28 & 4) != 0 )
            goto LABEL_19;
          v16 = 0LL;
          v17 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 56LL))(this);
          AcquireSRWLockExclusive(v17);
          v18 = **(void ***)(v13 + 24);
          if ( v18 )
          {
            v16 = DecodePointer(v18);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)v16 + 8LL))(v16);
          }
          else
          {
            **(_QWORD **)(v13 + 24) = EncodePointer(Ptr);
          }
          if ( v17 )
            ReleaseSRWLockExclusive(v17);
          if ( v16 )
          {
            (*(void (__fastcall **)(_QWORD *))(*Ptr + 16LL))(Ptr);
            (*(void (__fastcall **)(_QWORD *))(*Ptr + 16LL))(Ptr);
          }
          else
          {
LABEL_19:
            v16 = Ptr;
          }
          *v8 = v16;
          return 0;
        }
        return (unsigned int)v15;
      }
    }
    v9 += 8LL;
  }
  return 2147746065LL;
}
