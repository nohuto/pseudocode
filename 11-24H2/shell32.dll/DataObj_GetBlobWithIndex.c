/*
 * XREFs of ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z
 * Callers:
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ
 *     ?DataObj_GetFilePropertyStore@@YAJPEAUIDataObject@@JPEAUIPersistSerializedPropStorage@@@Z
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

__int64 __fastcall DataObj_GetBlobWithIndex(struct IDataObject *a1, __int16 a2, int a3, void *a4, unsigned int Size)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v7; // ebx
  const void *v8; // rdi
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int16 v11; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+3Ah] [rbp-26h]
  __int16 v13; // [rsp+3Eh] [rbp-22h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  int v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+4Ch] [rbp-14h]
  __int64 v17; // [rsp+50h] [rbp-10h]

  v11 = a2;
  v14 = 0LL;
  v12 = 0;
  v13 = 0;
  v15 = 1;
  v17 = 1LL;
  lpVtbl = a1->lpVtbl;
  v16 = a3;
  memset(&hMem, 0, sizeof(hMem));
  v7 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v11, &hMem);
  if ( v7 >= 0 )
  {
    v8 = GlobalLock(hMem.hBitmap);
    if ( v8 )
    {
      if ( GlobalSize(hMem.hBitmap) < Size )
      {
        v7 = -2147418113;
      }
      else
      {
        memcpy_0(a4, v8, Size);
      }
      GlobalUnlock(hMem.hBitmap);
    }
    else
    {
      v7 = -2147418113;
    }
    ReleaseStgMedium(&hMem);
  }
  return (unsigned int)v7;
}
