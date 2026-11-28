/*
 * XREFs of ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180139BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x18003CDB4 (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180139CE8 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x1802305A8 (_anonymous_namespace_--IsChildOfDataSource.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::OnItemAdded(CProperTreeHost *this, struct IShellItem *a2, int a3)
{
  int v5; // r14d
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  if ( !a3 )
  {
    LODWORD(v10) = 0;
    if ( !(unsigned __int8)anonymous_namespace_::IsChildOfDataSource(a2)
      || !((unsigned int (__fastcall *)(struct IShellItem *, __int64, __int64 *))a2->lpVtbl->GetAttributes)(
            a2,
            0x100000LL,
            &v10)
      || !CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)((char *)this - 336), a2)
      || (v5 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 10) + 88LL))(
                 *((_QWORD *)this + 10),
                 a2,
                 2LL,
                 2LL),
          v5 >= 0) )
    {
      if ( IShellItem_IsPinnedToQuickAccess(a2) )
      {
        v10 = 0LL;
        v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
        v8 = **v7;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        if ( v8(v7, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef120, &v10) >= 0 )
          (*(void (__fastcall **)(__int64, struct IShellItem *, _QWORD))(*(_QWORD *)v10 + 64LL))(
            v10,
            a2,
            *((unsigned int *)this + 63));
        v9 = v10;
        if ( v10 )
        {
          v10 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
  }
  return (unsigned int)v5;
}
