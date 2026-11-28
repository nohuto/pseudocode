/*
 * XREFs of ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1803E3220
 * Callers:
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1803E3F30 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18003F120 (-Release@CBitBucket@@UEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1803E334C (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1803E3A6C (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1803E4378 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1803E4648 (-_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucket::_DispatchThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  struct IDataObject *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_BitBucket_DispatchThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = *(IStream **)(a1 + 24);
  if ( v4 )
  {
    CoGetInterfaceAndReleaseStream(v4, &GUID_0000010e_0000_0000_c000_000000000046, (LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v5 = *(struct IDataObject **)(a1 + 16);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    switch ( v6 )
    {
      case 0x8BLL:
        CBitBucket::_RestoreFileList(*(CBitBucket **)a1, *(HWND *)(a1 + 8), v5);
        break;
      case 0xFFFFFFFBLL:
        CBitBucket::_FileProperties((CBitBucket *)0xFFFFFFFBLL, *(struct IDataObject **)(a1 + 16));
        break;
      case 0xFFFFFFFELL:
        CBitBucket::_DropThreadInit((struct BBTHREADDATA *)a1);
        break;
      case 0xFFFFFFFFLL:
        CBitBucket::_PermanentDeleteFileList(*(CBitBucket **)a1, *(HWND *)(a1 + 8), v5);
        break;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 16LL))(*(_QWORD *)(a1 + 16));
  }
  CBitBucket::Release(*(CBitBucket **)a1);
  LocalFree((HLOCAL)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &ShellTask_BitBucket_DispatchThread_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
