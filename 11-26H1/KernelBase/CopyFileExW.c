/*
 * XREFs of CopyFileExW @ 0x1800F8970
 * Callers:
 *     CopyFileW @ 0x1800F8920 (CopyFileW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 */

BOOL __stdcall CopyFileExW(
        LPCWSTR lpExistingFileName,
        LPCWSTR lpNewFileName,
        LPPROGRESS_ROUTINE lpProgressRoutine,
        LPVOID lpData,
        LPBOOL pbCancel,
        DWORD dwCopyFlags)
{
  int v6; // esi
  int v8; // r15d
  int v9; // r12d
  HANDLE CurrentTransaction; // rbx
  int v11; // edi
  DWORD v13; // [rsp+38h] [rbp-B0h]
  HANDLE hObject; // [rsp+80h] [rbp-68h] BYREF
  HANDLE v15[2]; // [rsp+88h] [rbp-60h] BYREF
  __int128 v16; // [rsp+98h] [rbp-50h] BYREF

  v6 = (int)lpData;
  v8 = (int)lpNewFileName;
  v9 = (int)lpExistingFileName;
  hObject = (HANDLE)-1LL;
  v15[0] = (HANDLE)-1LL;
  v16 = 0LL;
  if ( (dwCopyFlags & 0xE91B4770) != 0 )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    CurrentTransaction = RtlGetCurrentTransaction();
    v15[1] = CurrentTransaction;
    RtlSetCurrentTransaction(0LL);
    v16 = (unsigned __int64)lpProgressRoutine;
    v13 = dwCopyFlags & 0x16E4B88F;
    v11 = BasepCopyFileExW(
            v9,
            v8,
            (unsigned int)&v16,
            v6,
            (__int64)pbCancel,
            0LL,
            0LL,
            v13,
            0,
            (__int64)v15,
            (__int64)&hObject,
            (__int64)CurrentTransaction,
            0,
            0,
            0,
            0LL);
    RtlSetCurrentTransaction(CurrentTransaction);
    if ( hObject != (HANDLE)-1LL )
      CloseHandle(hObject);
    if ( v15[0] != (HANDLE)-1LL )
      CloseHandle(v15[0]);
    return v11;
  }
}
