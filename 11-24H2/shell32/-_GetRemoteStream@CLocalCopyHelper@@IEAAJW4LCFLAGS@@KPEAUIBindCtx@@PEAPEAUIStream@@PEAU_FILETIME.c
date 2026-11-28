/*
 * XREFs of ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1803F2BD4
 * Callers:
 *     ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z @ 0x1803F0580 (-BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEA.c)
 *     ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z @ 0x1803F0840 (-BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z.c)
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x1803F2968 (-_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgres.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1803F2B44 (-_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z @ 0x180538568 (-IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLocalCopyHelper::_GetRemoteStream(
        __int64 a1,
        char a2,
        __int64 a3,
        IBindCtx *a4,
        void **a5,
        struct _FILETIME *a6)
{
  HRESULT v8; // ebx
  struct IShellItem *v9; // rcx
  int StorageHandlerViaMoniker; // eax
  struct IShellItem *v11; // rcx
  int v13; // [rsp+30h] [rbp-30h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-28h] BYREF
  int v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+44h] [rbp-1Ch]
  int v17; // [rsp+4Ch] [rbp-14h]

  ppbc = a4;
  *a5 = 0LL;
  if ( a4 )
  {
    ((void (__fastcall *)(IBindCtx *))a4->lpVtbl->AddRef)(a4);
  }
  else
  {
    v8 = CreateBindCtx(0, &ppbc);
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  v15 = 16;
  v16 = 0LL;
  v17 = 0;
  if ( ((int (__fastcall *)(LPBC, int *))ppbc->lpVtbl->GetBindOptions)(ppbc, &v15) >= 0 )
  {
    HIDWORD(v16) = 0;
    ((void (__fastcall *)(LPBC, int *))ppbc->lpVtbl->SetBindOptions)(ppbc, &v15);
  }
  v9 = *(struct IShellItem **)(a1 + 32);
  if ( (a2 & 2) != 0 )
    StorageHandlerViaMoniker = CreateStorageHandlerViaMoniker(
                                 v9,
                                 ppbc,
                                 &BHID_Storage,
                                 &GUID_0000000c_0000_0000_c000_000000000046,
                                 a5);
  else
    StorageHandlerViaMoniker = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, void **))v9->lpVtbl->BindToHandler)(
                                 v9,
                                 ppbc,
                                 &BHID_Storage,
                                 &GUID_0000000c_0000_0000_c000_000000000046,
                                 a5);
  v8 = StorageHandlerViaMoniker;
  if ( StorageHandlerViaMoniker >= 0 )
  {
    if ( (a2 & 4) != 0
      && (v11 = *(struct IShellItem **)(a1 + 32),
          v13 = 0,
          v8 = IShellItem_VerifyDownloadedItemType(v11, ppbc, &v13),
          v8 < 0) )
    {
      v8 = -(v13 != 0) - 2144927679;
    }
    else
    {
      _GetMTime((struct IStream *)*a5, a6);
    }
  }
  ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  return (unsigned int)v8;
}
