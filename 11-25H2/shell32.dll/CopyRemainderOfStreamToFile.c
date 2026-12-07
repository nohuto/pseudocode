/*
 * XREFs of ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CopyRemainderOfStreamToFile(struct IStream *a1, const unsigned __int16 *a2, __int64 a3)
{
  int v5; // ebx
  IStream *ppstm; // [rsp+38h] [rbp-30h] BYREF

  ppstm = 0LL;
  v5 = SHCreateStreamOnFileW(a2, 0x1021u, &ppstm);
  if ( v5 >= 0 )
  {
    v5 = SHCopyStreamWithProgress((__int64)a1, (__int64)ppstm, 0LL, a3, 0LL);
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v5;
}
