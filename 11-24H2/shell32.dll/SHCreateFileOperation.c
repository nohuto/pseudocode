/*
 * XREFs of ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z
 *     ?_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z
 *     ?Compact@CRecycleBinBase@@UEAAJXZ
 *     ?GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z
 *     BBPurgeAll
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHCreateFileOperation(HWND a1, unsigned int a2, const struct _GUID *a3, void **a4)
{
  HRESULT v7; // ebx
  LPVOID v9; // [rsp+30h] [rbp-28h] BYREF

  v9 = 0LL;
  v7 = CoCreateInstance(&CLSID_FileOperation, 0LL, 3u, &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, a2);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, HWND))(*(_QWORD *)v9 + 72LL))(v9, a1);
      if ( v7 >= 0 )
      {
        v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))v9)(
               v9,
               &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8,
               a4);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
