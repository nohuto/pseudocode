/*
 * XREFs of ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x18046DEB0
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x18046F19C (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CopyRemainderOfStreamToFile(struct IStream *a1, const unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  IStream *ppstm; // [rsp+38h] [rbp-30h] BYREF

  ppstm = 0LL;
  v3 = SHCreateStreamOnFileW(a2, 0x1021u, &ppstm);
  if ( v3 >= 0 )
  {
    v3 = SHCopyStreamWithProgress(a1, ppstm, 0LL);
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v3;
}
