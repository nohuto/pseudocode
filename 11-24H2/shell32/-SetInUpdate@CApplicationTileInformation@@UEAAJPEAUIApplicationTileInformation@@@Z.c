/*
 * XREFs of ?SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z @ 0x18034A6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18019B990 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x18034AFDC (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationTileInformation::SetInUpdate(
        CApplicationTileInformation *this,
        __int64 (__fastcall ***a2)(struct IApplicationTileInformation *, GUID *, __int64 *))
{
  int valid; // ebx
  int v5; // ecx
  __int64 (__fastcall *v6)(struct IApplicationTileInformation *, GUID *, __int64 *); // rbx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, char *); // rdi
  CApplicationTileInformation *v9; // rcx
  int v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  valid = -2147024809;
  v5 = *((_DWORD *)this + 25);
  if ( v5 )
  {
    if ( v5 == 1 && a2 )
    {
      v12 = 0LL;
      v6 = **a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      valid = v6((struct IApplicationTileInformation *)a2, &GUID_1d997486_ceb0_4728_8a3b_269559403195, &v12);
      if ( valid >= 0 )
      {
        v11 = 0;
        valid = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 40LL))(v12, &v11);
        if ( valid >= 0 )
        {
          if ( v11 )
          {
            valid = -2147024809;
          }
          else
          {
            v7 = v12;
            v8 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 24LL);
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 10);
            valid = v8(v7, (char *)this + 80);
            if ( valid >= 0 )
            {
              valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
                        v9,
                        (CApplicationTileInformation *)((char *)this + 80));
              if ( valid < 0 )
              {
                CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 10);
              }
              else
              {
                *((_DWORD *)this + 25) = 2;
                *((_DWORD *)this + 24) &= 0xFFFF1FFD;
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  else
  {
    *((_DWORD *)this + 25) = -1;
    return 0;
  }
  return (unsigned int)valid;
}
