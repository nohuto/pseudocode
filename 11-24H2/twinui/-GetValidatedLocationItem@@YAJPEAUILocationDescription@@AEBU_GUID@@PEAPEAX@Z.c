/*
 * XREFs of ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1802ADDC8
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AD014 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetValidatedLocationItem(struct ILocationDescription *a1, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall *v5)(struct ILocationDescription *, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  const struct _GUID *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  *a3 = 0LL;
  v11 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 112LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  v6 = v5(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    LODWORD(v12) = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, const struct _GUID **))(*(_QWORD *)v11 + 48LL))(
           v11,
           0x1000000LL,
           &v12) < 0
      || (v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v11)(
                 v11,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a3),
          v7 = v6,
          v6 >= 0) )
    {
      v7 = 0;
      goto LABEL_8;
    }
    v8 = 716LL;
  }
  else
  {
    v8 = 711LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h",
    (const char *)(unsigned int)v6);
LABEL_8:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return v7;
}
