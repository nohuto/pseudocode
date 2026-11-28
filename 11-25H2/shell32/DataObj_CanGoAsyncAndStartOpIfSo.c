/*
 * XREFs of DataObj_CanGoAsyncAndStartOpIfSo @ 0x180167EA0
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D4B10 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1803EC2B0 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18046E060 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     TransferFileContents @ 0x1804C31E8 (TransferFileContents.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall DataObj_CanGoAsyncAndStartOpIfSo(struct IDataObject *a1)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  BOOL v3; // edi
  HRESULT (__stdcall *QueryInterface)(IDataObject *, const IID *const, void **); // rbx
  int v5; // eax
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  lpVtbl = a1->lpVtbl;
  v3 = 0;
  v9 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v9);
  v5 = ((__int64 (__fastcall *)(struct IDataObject *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_3d8b0590_f691_11d2_8ea9_006097df5bd4,
         &v9);
  if ( v5 < 0 )
  {
    if ( v5 == -2147467262 )
      LOBYTE(v3) = (unsigned int)DataObj_GetDWORD(a1, g_cfAsyncFlag_Storage, 0) == 1;
  }
  else
  {
    v8 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 32LL))(v9, &v8) >= 0 && v8 )
      v3 = (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, 0LL) >= 0;
  }
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}
