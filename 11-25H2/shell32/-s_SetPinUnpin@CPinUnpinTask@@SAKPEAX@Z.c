/*
 * XREFs of ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x180528420
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1805267E8 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     SetLibraryPinStateOnItem @ 0x1805332DC (SetLibraryPinStateOnItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinUnpinTask::s_SetPinUnpin(LPITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  const ITEMIDLIST *v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_Library_SetPinUnpinThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = *a1;
  v5 = 0;
  ppv = 0LL;
  if ( SHCreateItemFromIDList(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    LOBYTE(v5) = *((_DWORD *)a1 + 2) == 0;
    SetLibraryPinStateOnItem(ppv, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CPinUnpinTask::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTask_Library_SetPinUnpinThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
