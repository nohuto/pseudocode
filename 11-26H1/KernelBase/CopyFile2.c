/*
 * XREFs of CopyFile2 @ 0x1800F8230
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 */

HRESULT __stdcall CopyFile2(
        PCWSTR pwszExistingFileName,
        PCWSTR pwszNewFileName,
        COPYFILE2_EXTENDED_PARAMETERS *pExtendedParameters)
{
  DWORD dwSize; // r12d
  DWORD v4; // r13d
  PVOID pvCallbackContext; // r14
  BOOL *pfCancel; // r15
  DWORD dwCopyFlags; // ebx
  HRESULT LastErrorValue; // edi
  HANDLE CurrentTransaction; // rsi
  int v10; // r14d
  HRESULT v11; // ebx
  unsigned __int64 i; // rax
  HANDLE v14; // [rsp+80h] [rbp-68h] BYREF
  PVOID v15; // [rsp+88h] [rbp-60h]
  HANDLE v16; // [rsp+90h] [rbp-58h]
  __int128 v17; // [rsp+98h] [rbp-50h] BYREF
  int v18; // [rsp+F0h] [rbp+8h]
  int v19; // [rsp+F8h] [rbp+10h]
  int v20; // [rsp+100h] [rbp+18h]
  HANDLE hObject; // [rsp+108h] [rbp+20h] BYREF

  v19 = (int)pwszNewFileName;
  v18 = (int)pwszExistingFileName;
  hObject = (HANDLE)-1LL;
  v14 = (HANDLE)-1LL;
  dwSize = 0;
  v17 = 0LL;
  v4 = 0;
  v20 = 0;
  v15 = 0LL;
  if ( pExtendedParameters )
  {
    if ( pExtendedParameters->dwSize == 32 )
    {
      *((_QWORD *)&v17 + 1) = pExtendedParameters->pProgressRoutine;
      pvCallbackContext = pExtendedParameters->pvCallbackContext;
      pfCancel = pExtendedParameters->pfCancel;
      dwCopyFlags = pExtendedParameters->dwCopyFlags;
    }
    else
    {
      if ( pExtendedParameters->dwSize != 112 )
        return -2147024809;
      for ( i = 0LL; i < 6; ++i )
      {
        if ( *((_QWORD *)&pExtendedParameters[2].dwSize + i) )
          return -2147024809;
      }
      *(_QWORD *)&v17 = pExtendedParameters[1].pProgressRoutine;
      *((_QWORD *)&v17 + 1) = pExtendedParameters->pProgressRoutine;
      pvCallbackContext = pExtendedParameters->pvCallbackContext;
      pfCancel = pExtendedParameters->pfCancel;
      dwCopyFlags = pExtendedParameters->dwCopyFlags;
      dwSize = pExtendedParameters[1].dwSize;
      v4 = pExtendedParameters[1].dwCopyFlags;
      v20 = (int)pExtendedParameters[1].pfCancel;
      v15 = pExtendedParameters[1].pvCallbackContext;
    }
  }
  else
  {
    dwCopyFlags = 0;
    LODWORD(pvCallbackContext) = 0;
    pfCancel = 0LL;
  }
  if ( (dwCopyFlags & 0x40000000) != 0 || (dwCopyFlags & 0x4002) != 0 && (dwCopyFlags & 0x8000000) != 0 )
    return -2147024809;
  LastErrorValue = 0;
  CurrentTransaction = RtlGetCurrentTransaction();
  v16 = CurrentTransaction;
  RtlSetCurrentTransaction(0LL);
  v10 = BasepCopyFileExW(
          v18,
          v19,
          (unsigned int)&v17,
          (_DWORD)pvCallbackContext,
          (__int64)pfCancel,
          0LL,
          0LL,
          dwCopyFlags & 0xBEE4F88F,
          dwCopyFlags & 0x13B87F0,
          (__int64)&v14,
          (__int64)&hObject,
          (__int64)CurrentTransaction,
          dwSize,
          v4,
          v20,
          (__int64)v15);
  if ( !v10 )
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
  RtlSetCurrentTransaction(CurrentTransaction);
  if ( hObject != (HANDLE)-1LL )
  {
    CloseHandle(hObject);
    hObject = (HANDLE)-1LL;
  }
  v11 = 0;
  if ( v14 != (HANDLE)-1LL )
    CloseHandle(v14);
  if ( !v10 )
  {
    if ( LastErrorValue <= 0 )
      return LastErrorValue;
    else
      return (unsigned __int16)LastErrorValue | 0x80070000;
  }
  return v11;
}
