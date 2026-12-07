/*
 * XREFs of ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z
 * Callers:
 *     DataObj_SaveToFile
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IUnknown_SupportsInterface
 *     memset_0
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
    || (unsigned int)IUnknown_SupportsInterface(a1, (__int64)&IID_IDataObjectAsyncCapability)
    || (unsigned int)IUnknown_SupportsInterface(a1, (__int64)&IID_IPersist) )
  {
    return 1LL;
  }
  LOBYTE(v6) = ((unsigned int (__fastcall *)(struct IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v8, 1LL) != -2147467263;
  return v6;
}
