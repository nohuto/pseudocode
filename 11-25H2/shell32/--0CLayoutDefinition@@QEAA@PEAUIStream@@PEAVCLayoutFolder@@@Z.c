/*
 * XREFs of ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x18042D220
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A6100 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::CLayoutDefinition(
        CLayoutDefinition *this,
        struct IStream *a2,
        struct CLayoutFolder *a3)
{
  char *v3; // rdi
  __int64 v5; // rax
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = (char *)this + 40;
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 1) = &CLayoutDefinition::`vftable'{for `IElementClassProvider'};
  *((_QWORD *)this + 4) = a3;
  ((void (__fastcall *)(struct IStream *))a2->lpVtbl->AddRef)(a2);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 4) + 88LL));
  v5 = *((_QWORD *)this + 4);
  v7 = 0LL;
  v7 = *(_OWORD *)(v5 + 2832);
  if ( !_(&GUID_NULL, &v7) )
    SHExtCoCreateInstance(&v7, 0LL, 1025LL, 2LL, &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, v3);
  return this;
}
