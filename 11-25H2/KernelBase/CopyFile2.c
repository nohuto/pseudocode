/*
 * XREFs of CopyFile2 @ 0x1800CE4B0
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     BasepCopyFileExW @ 0x1800CED40 (BasepCopyFileExW.c)
 */

HRESULT __stdcall CopyFile2(
        PCWSTR pwszExistingFileName,
        PCWSTR pwszNewFileName,
        COPYFILE2_EXTENDED_PARAMETERS *pExtendedParameters)
{
  HRESULT v3; // ebx
  HRESULT LastErrorValue; // esi
  DWORD v5; // edi
  DWORD dwSize; // r13d
  BOOL *v7; // r15
  PVOID v8; // r12
  HANDLE TransactionHandle; // r14
  int v10; // edi
  unsigned __int64 v12; // rax
  COPYFILE2_EXTENDED_PARAMETERS *v13; // rcx
  __int64 v14; // [rsp+38h] [rbp-B0h]
  HANDLE hObject; // [rsp+80h] [rbp-68h] BYREF
  HANDLE v16; // [rsp+88h] [rbp-60h] BYREF
  __int64 pvCallbackContext; // [rsp+90h] [rbp-58h]
  HANDLE v18; // [rsp+98h] [rbp-50h]
  int v19[18]; // [rsp+A0h] [rbp-48h] BYREF
  int v20; // [rsp+F0h] [rbp+8h]
  int v21; // [rsp+F8h] [rbp+10h]
  int pfCancel; // [rsp+100h] [rbp+18h]
  DWORD dwCopyFlags; // [rsp+108h] [rbp+20h]

  v21 = (int)pwszNewFileName;
  v20 = (int)pwszExistingFileName;
  v3 = 0;
  hObject = (HANDLE)-1LL;
  v16 = (HANDLE)-1LL;
  LastErrorValue = 0;
  v5 = 0;
  dwSize = 0;
  v7 = 0LL;
  *(_OWORD *)v19 = 0LL;
  LODWORD(v8) = 0;
  dwCopyFlags = 0;
  pfCancel = 0;
  pvCallbackContext = 0LL;
  if ( pExtendedParameters )
  {
    if ( pExtendedParameters->dwSize == 32 )
    {
      *(_QWORD *)&v19[2] = pExtendedParameters->pProgressRoutine;
    }
    else
    {
      if ( pExtendedParameters->dwSize != 112 )
        return -2147024809;
      v12 = 0LL;
      v13 = pExtendedParameters + 2;
      while ( v12 < 6 )
      {
        if ( *(_QWORD *)&v13->dwSize )
          return -2147024809;
        ++v12;
        v13 = (COPYFILE2_EXTENDED_PARAMETERS *)((char *)v13 + 8);
      }
      *(_QWORD *)v19 = pExtendedParameters[1].pProgressRoutine;
      *(_QWORD *)&v19[2] = pExtendedParameters->pProgressRoutine;
      dwSize = pExtendedParameters[1].dwSize;
      dwCopyFlags = pExtendedParameters[1].dwCopyFlags;
      pfCancel = (int)pExtendedParameters[1].pfCancel;
      pvCallbackContext = (__int64)pExtendedParameters[1].pvCallbackContext;
    }
    v5 = pExtendedParameters->dwCopyFlags;
    v7 = pExtendedParameters->pfCancel;
    v8 = pExtendedParameters->pvCallbackContext;
  }
  if ( (v5 & 0x40000000) != 0 || (v5 & 0x4002) != 0 && (v5 & 0x8000000) != 0 )
    return -2147024809;
  TransactionHandle = RtlGetCurrentTransaction();
  v18 = TransactionHandle;
  RtlSetCurrentTransaction(0LL);
  LODWORD(v14) = v5 & 0xBEE4F88F;
  v10 = BasepCopyFileExW(
          v20,
          v21,
          (int)v19,
          (int)v8,
          (__int64)v7,
          0LL,
          0LL,
          v14,
          v5 & 0x13B87F0,
          (__int64)&v16,
          (__int64)&hObject,
          TransactionHandle,
          dwSize,
          dwCopyFlags,
          pfCancel,
          pvCallbackContext);
  if ( !v10 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    v10 = 0;
  }
  RtlSetCurrentTransaction(TransactionHandle);
  if ( hObject != (HANDLE)-1LL )
  {
    CloseHandle(hObject);
    hObject = (HANDLE)-1LL;
  }
  if ( v16 != (HANDLE)-1LL )
    CloseHandle(v16);
  if ( !v10 )
  {
    if ( LastErrorValue <= 0 )
      return LastErrorValue;
    else
      return (unsigned __int16)LastErrorValue | 0x80070000;
  }
  return v3;
}
