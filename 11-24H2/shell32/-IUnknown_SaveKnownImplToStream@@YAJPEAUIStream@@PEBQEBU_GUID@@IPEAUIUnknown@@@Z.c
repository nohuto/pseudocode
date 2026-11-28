/*
 * XREFs of ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x18052DC28
 * Callers:
 *     ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x18052E410 (-Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x18052DD18 (-IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_SaveKnownImplToStream(
        IStream *pstm,
        const struct _GUID *const *a2,
        __int64 a3,
        struct IUnknown *a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT v6; // ebx
  unsigned int v7; // edx
  const struct _GUID *const *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID pv; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a4->lpVtbl;
  v10 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a4,
         &GUID_00000109_0000_0000_c000_000000000046,
         &v10);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v10 + 24LL))(v10, &pv);
    if ( v6 >= 0 )
    {
      if ( (unsigned int)IsExpectedCLSID(v8, v7, &pv) )
      {
        v6 = IStream_Write(pstm, &pv, 0x10u);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v10 + 48LL))(v10, pstm, 1LL);
      }
      else
      {
        v6 = -2147024809;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
