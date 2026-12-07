/*
 * XREFs of ?AppSizeConstraintsCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VAppSizeConstraintsCache@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAppSizeConstraintsCache@@@Z
 *     ??_EAppSizeConstraintsCache@@UEAAPEAXI@Z
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAppSizeConstraintsCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppSizeConstraintsCache_CreateInstance(const struct _GUID *a1, Microsoft::WRL::Details **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  Microsoft::WRL::Details *v5; // rcx
  void (*v6)(void); // rax
  volatile signed __int32 *v7; // r8
  signed __int32 v8; // edx
  AppSizeConstraintsCache *(__fastcall *v9)(AppSizeConstraintsCache *, char); // rax
  void (*v10)(void); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::Details *v13; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<AppSizeConstraintsCache>::InternalRelease((volatile signed __int32 **)&v13);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<AppSizeConstraintsCache,AppSizeConstraintsCache,>(&v13);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      110LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appsizeconstraintscache.cpp",
      (const char *)(unsigned int)v3);
    Microsoft::WRL::ComPtr<AppSizeConstraintsCache>::InternalRelease((volatile signed __int32 **)&v13);
    return v4;
  }
  else
  {
    v5 = v13;
    *a2 = v13;
    v6 = *(void (**)(void))(*(_QWORD *)v5 + 8LL);
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        v5,
        (volatile int *)Microsoft::WRL::Details::SafeUnknownIncrementReference);
    }
    else
    {
      v6();
    }
    v7 = (volatile signed __int32 *)v13;
    if ( v13 )
    {
      v13 = 0LL;
      do
      {
        v8 = *((_DWORD *)v7 + 3);
      }
      while ( v8 != 0x7FFFFFFF && v8 != _InterlockedCompareExchange(v7 + 3, v8 - 1, v8) );
      if ( v8 == 1 )
      {
        v9 = *(AppSizeConstraintsCache *(__fastcall **)(AppSizeConstraintsCache *, char))(*(_QWORD *)v7 + 40LL);
        if ( v9 == AppSizeConstraintsCache::`vector deleting destructor' )
        {
          AppSizeConstraintsCache::`vector deleting destructor'((AppSizeConstraintsCache *)v7, 1);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64, volatile signed __int32 *, __int64))v9)(
            v7,
            1LL,
            v7,
            0x7FFFFFFFLL);
        }
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
          v10 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
          if ( (char *)v10 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount )
          {
            Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount();
          }
          else
          {
            v10();
          }
        }
      }
    }
    return 0LL;
  }
}
