/*
 * XREFs of ?IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z @ 0x180569134
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180568BA0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_QueryBand(struct IUnknown *a1, unsigned int a2, struct IDeskBand **a3, unsigned int *a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *, _QWORD, _DWORD))(*(_QWORD *)v9 + 40LL))(
           v9,
           a2,
           0LL,
           a4,
           0LL,
           0);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
