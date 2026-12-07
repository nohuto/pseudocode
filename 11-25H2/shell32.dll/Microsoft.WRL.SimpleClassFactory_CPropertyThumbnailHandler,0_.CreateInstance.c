/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCPropertyThumbnailHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CPropertyThumbnailHandler,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  int v6; // ebx
  __int64 (***v7)(void); // rcx
  __int64 (***v9)(void); // rcx
  __int64 (***v10)(void); // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v10 = 0LL;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyThumbnailHandler,IUnknown,>(&v10);
    if ( v6 >= 0 )
    {
      v6 = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&v10, a3, a4);
      v9 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        ((void (__fastcall *)(__int64 (***)(void)))(*v9)[2])(v9);
      }
    }
    else
    {
      v7 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        ((void (__fastcall *)(__int64 (***)(void)))(*v7)[2])(v7);
      }
    }
  }
  return (unsigned int)v6;
}
