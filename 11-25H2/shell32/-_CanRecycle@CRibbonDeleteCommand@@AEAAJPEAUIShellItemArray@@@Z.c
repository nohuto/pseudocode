/*
 * XREFs of ?_CanRecycle@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x18014DBB0
 * Callers:
 *     ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18014DAC0 (-GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CRibbonDeleteCommand::_CanRecycle(void **this, struct IShellItemArray *a2)
{
  int Instance; // ebx
  unsigned int i; // esi
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, __int64, LPVOID *); // rdi
  unsigned int v9; // [rsp+30h] [rbp-30h] BYREF
  int v10; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF

  v9 = 0;
  Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9);
  if ( Instance >= 0 )
  {
    Instance = 1;
    if ( v9 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( Instance != 1 )
          break;
        v11 = 0LL;
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(
                     a2,
                     i,
                     &v11);
        if ( Instance >= 0 )
        {
          pv = 0LL;
          v6 = v11;
          v7 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v11 + 40LL);
          CoTaskMemFree(0LL);
          if ( v7(v6, 2147844096LL, &pv) < 0 )
          {
            v13 = 0LL;
            Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v13);
            if ( Instance >= 0 )
            {
              v12 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                     v13,
                     0LL,
                     &BHID_Transfer,
                     &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
                     &v12) < 0 )
              {
                Instance = 1;
              }
              else
              {
                v10 = 0;
                Instance = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v12 + 32LL))(v12, v11, &v10);
                if ( Instance >= 0 && (v10 & 4) != 0 )
                  Instance = 0;
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
          }
          else
          {
            Instance = 0;
            if ( !this[5] )
              Instance = SHCoCreateInstance(
                           0LL,
                           &CLSID_RecycleBinManager,
                           0LL,
                           &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                           this + 5);
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(void *, LPVOID))(*(_QWORD *)this[5] + 128LL))(this[5], pv) != 0;
          }
          CoTaskMemFree(pv);
        }
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return (unsigned int)Instance;
}
