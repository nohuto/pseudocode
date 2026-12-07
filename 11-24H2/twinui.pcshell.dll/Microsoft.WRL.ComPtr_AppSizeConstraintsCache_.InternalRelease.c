/*
 * XREFs of ?InternalRelease@?$ComPtr@VAppSizeConstraintsCache@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VAppSizeConstraintsCache@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAppSizeConstraintsCache@@@Z
 *     ?AppSizeConstraintsCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??_EAppSizeConstraintsCache@@UEAAPEAXI@Z
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<AppSizeConstraintsCache>::InternalRelease(volatile signed __int32 **a1)
{
  unsigned int v1; // ebx
  volatile signed __int32 *v2; // r8
  unsigned __int32 v3; // edx
  unsigned __int32 v4; // edi
  AppSizeConstraintsCache *(__fastcall *v5)(AppSizeConstraintsCache *, char); // rax
  void (*v6)(void); // rax

  v1 = 0;
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    do
    {
      v3 = *((_DWORD *)v2 + 3);
    }
    while ( v3 != 0x7FFFFFFF && v3 != _InterlockedCompareExchange(v2 + 3, v3 - 1, v3) );
    v4 = v3 - 1;
    if ( v3 == 1 )
    {
      v5 = *(AppSizeConstraintsCache *(__fastcall **)(AppSizeConstraintsCache *, char))(*(_QWORD *)v2 + 40LL);
      if ( v5 == AppSizeConstraintsCache::`vector deleting destructor' )
      {
        AppSizeConstraintsCache::`vector deleting destructor'((AppSizeConstraintsCache *)v2, v3);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, volatile signed __int32 *, __int64))v5)(
          v2,
          v3,
          v2,
          0x7FFFFFFFLL);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v6 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        if ( (char *)v6 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount )
        {
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount();
        }
        else
        {
          v6();
        }
      }
    }
    return v4;
  }
  return v1;
}
