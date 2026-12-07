/*
 * XREFs of PiCMOpenDeviceInterfaceKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmOpenDeviceInterfaceRegKey
 *     ObCloseHandle
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureRegistryInputData
 *     PiCMDuplicateRegistryHandle
 *     PiCMReturnHandleResultData
 *     PiControlFreeUserModeCallersBuffer
 *     ZwClose
 */

__int64 __fastcall PiCMOpenDeviceInterfaceKey(
        _DWORD *a1,
        unsigned int a2,
        _OWORD *a3,
        unsigned int a4,
        int a5,
        _DWORD *Handle)
{
  _DWORD *v6; // r13
  KPROCESSOR_MODE PreviousMode; // r12
  int v10; // edi
  __int64 v11; // r9
  ACCESS_MASK v12; // edi
  __int64 v13; // rdx
  int v14; // ebx
  HANDLE v15; // rsi
  __int64 v17; // r9
  unsigned int v18; // [rsp+20h] [rbp-60h]
  HANDLE v19; // [rsp+40h] [rbp-40h] BYREF
  __int128 v20; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+58h] [rbp-28h]
  __int128 v22; // [rsp+68h] [rbp-18h]

  v6 = Handle;
  Handle = 0LL;
  v19 = 0LL;
  *v6 = 0;
  v20 = 0LL;
  v21 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v22 = 0LL;
  v10 = PiCMCaptureRegistryInputData(a1, a2, a5, (__int64)&v20);
  if ( v10 < 0 )
  {
    goto LABEL_14;
  }
  if ( (_QWORD)v21 && *(_QWORD *)((char *)&v20 + 4) == 0x400000000LL && !DWORD1(v22) && a3 && a4 >= 0x10 )
  {
    v12 = HIDWORD(v21);
    v14 = CmOpenDeviceInterfaceRegKey(
            *(_QWORD **)&PiPnpRtlCtx,
            (const WCHAR *)v21,
            50,
            v11,
            HIDWORD(v21),
            0,
            (HANDLE *)&Handle,
            0LL);
    if ( v14 != -1073741772 )
    {
      goto LABEL_8;
    }
    if ( (_DWORD)v22 == 1 )
    {
      if ( PiAuDoesClientHaveAccess(2u) )
      {
        v14 = CmOpenDeviceInterfaceRegKey(
                *(_QWORD **)&PiPnpRtlCtx,
                (const WCHAR *)v21,
                50,
                v17,
                v12,
                1,
                (HANDLE *)&Handle,
                0LL);
LABEL_8:
        if ( v14 >= 0 )
        {
          v14 = PiCMDuplicateRegistryHandle(Handle, v13, v12, PreviousMode, &v19);
        }
        goto LABEL_10;
      }
      v14 = -1073741790;
    }
  }
  else
  {
    v14 = -1073741811;
  }
LABEL_10:
  v18 = a4;
  v15 = v19;
  v10 = PiCMReturnHandleResultData(v14, (__int64)v19, SDWORD2(v22), a3, v18, v6);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( (v10 < 0 || v14 < 0) && v15 )
  {
    ObCloseHandle(v15, PreviousMode);
  }
LABEL_14:
  if ( (_QWORD)v21 )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)v21);
  }
  return (unsigned int)v10;
}
