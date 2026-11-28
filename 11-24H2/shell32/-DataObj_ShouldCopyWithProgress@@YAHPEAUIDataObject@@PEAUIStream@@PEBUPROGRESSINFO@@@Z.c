/*
 * XREFs of ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x180460D70
 * Callers:
 *     DataObj_SaveToFile @ 0x1804612C4 (DataObj_SaveToFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     IUnknown_SupportsInterface @ 0x1804618C0 (IUnknown_SupportsInterface.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataObj_ShouldCopyWithProgress(
        struct IDataObject *a1,
        struct IStream *a2,
        const struct PROGRESSINFO *a3)
{
  unsigned int v6; // edi
  _BYTE v8[80]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(v8, 0, sizeof(v8));
  v6 = 0;
  if ( *((_QWORD *)a3 + 2)
    || !FindWindowW(L"VslToolTipWindow", 0LL)
    || (unsigned int)IUnknown_SupportsInterface(a1, &IID_IDataObjectAsyncCapability)
    || (unsigned int)IUnknown_SupportsInterface(a1, &IID_IPersist) )
  {
    return 1LL;
  }
  LOBYTE(v6) = ((unsigned int (__fastcall *)(struct IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v8, 1LL) != -2147467263;
  return v6;
}
