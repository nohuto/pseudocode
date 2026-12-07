/*
 * XREFs of ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z
 * Callers:
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z
 * Callees:
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z
 *     ?_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z
 *     ?Release@CBitBucket@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CBitBucket::_DispatchThreadProc(__int64 lpThreadParameter, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  struct IDataObject *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(lpThreadParameter, &ShellTask_BitBucket_DispatchThread_Start, a3, 1u, &v10);
  }
  v4 = *(IStream **)(lpThreadParameter + 24);
  if ( v4 )
  {
    CoGetInterfaceAndReleaseStream(v4, &GUID_0000010e_0000_0000_c000_000000000046, (LPVOID *)(lpThreadParameter + 16));
    *(_QWORD *)(lpThreadParameter + 24) = 0LL;
  }
  v5 = *(struct IDataObject **)(lpThreadParameter + 16);
  if ( v5 )
  {
    v6 = *(_QWORD *)(lpThreadParameter + 32);
    switch ( v6 )
    {
      case 0x8BLL:
        CBitBucket::_RestoreFileList(*(CBitBucket **)lpThreadParameter, *(HWND *)(lpThreadParameter + 8), v5);
        break;
      case 0xFFFFFFFBLL:
        CBitBucket::_FileProperties((CBitBucket *)0xFFFFFFFBLL, *(struct IDataObject **)(lpThreadParameter + 16));
        break;
      case 0xFFFFFFFELL:
        CBitBucket::_DropThreadInit((struct BBTHREADDATA *)lpThreadParameter);
        break;
      case 0xFFFFFFFFLL:
        CBitBucket::_PermanentDeleteFileList(*(CBitBucket **)lpThreadParameter, *(HWND *)(lpThreadParameter + 8), v5);
        break;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(lpThreadParameter + 16) + 16LL))(*(_QWORD *)(lpThreadParameter + 16));
  }
  CBitBucket::Release(*(CBitBucket **)lpThreadParameter);
  LocalFree((HLOCAL)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &ShellTask_BitBucket_DispatchThread_Stop, v8, 1u, &v10);
  }
  return 0LL;
}
