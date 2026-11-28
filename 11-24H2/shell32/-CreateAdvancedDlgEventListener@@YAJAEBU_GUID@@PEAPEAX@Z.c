/*
 * XREFs of ?CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18050ABCC
 * Callers:
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18050A1FC (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateAdvancedDlgEventListener(const struct _GUID *a1, void **a2)
{
  const struct _GUID *v3; // rax
  __int64 v4; // r9
  _QWORD *v5; // rcx
  unsigned int v6; // ebx
  const struct _GUID *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  *a2 = 0LL;
  v3 = (const struct _GUID *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  if ( !v3 )
  {
    v8 = 0LL;
    goto LABEL_5;
  }
  CObjectWithSite::CObjectWithSite((CObjectWithSite *)v3->Data4);
  *(_QWORD *)v4 = &CAdvancedDlgEventListener::`vftable'{for `IRegTreeOptionsEventListener'};
  *v5 = &CAdvancedDlgEventListener::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v4 + 24) = 1;
  v8 = (const struct _GUID *)v4;
  if ( !v4 )
  {
LABEL_5:
    v6 = -2147024882;
    goto LABEL_6;
  }
  v6 = ((__int64 (__fastcall *)(__int64, GUID *, void **))CAdvancedDlgEventListener::`vftable'{for `IRegTreeOptionsEventListener'})(
         v4,
         &GUID_fa3ebe33_2112_4d7d_b60f_937267f8ef9e,
         a2);
LABEL_6:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  return v6;
}
