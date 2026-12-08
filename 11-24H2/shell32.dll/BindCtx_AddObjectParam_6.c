/*
 * XREFs of BindCtx_AddObjectParam_6
 * Callers:
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_AddObjectParam_6(LPBC a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v4; // rax
  unsigned int v5; // ebx
  CDummyUnknown *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v4 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 && (v7 = CDummyUnknown::CDummyUnknown(v4)) != 0LL )
  {
    v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, CDummyUnknown *))a1->lpVtbl->RegisterObjectParam)(
           a1,
           L"GetAsyncHandler",
           v7);
    SafeRelease<CDummyUnknown>((_DWORD **)&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
