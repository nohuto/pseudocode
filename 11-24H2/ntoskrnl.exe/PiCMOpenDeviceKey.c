/*
 * XREFs of PiCMOpenDeviceKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmOpenDeviceRegKey
 *     ExFreePoolWithTag
 *     ObCloseHandle
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureRegistryInputData
 *     PiCMConvertDeviceKeyType
 *     PiCMDuplicateRegistryHandle
 *     PiCMReturnHandleResultData
 *     ZwClose
 */

__int64 __fastcall PiCMOpenDeviceKey(_DWORD *a1, unsigned int a2, _OWORD *a3, unsigned int a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // r13
  KPROCESSOR_MODE PreviousMode; // r12
  int v10; // edi
  int v11; // ebx
  ACCESS_MASK v12; // edi
  __int64 v13; // rdx
  HANDLE v14; // rsi
  unsigned int v16; // [rsp+20h] [rbp-60h]
  HANDLE Handle; // [rsp+40h] [rbp-40h] BYREF
  HANDLE v18; // [rsp+48h] [rbp-38h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-20h]
  __int128 v21; // [rsp+70h] [rbp-10h]

  Handle = 0LL;
  v6 = a6;
  v18 = 0LL;
  LODWORD(a6) = 0;
  *v6 = 0;
  v19 = 0LL;
  *(_OWORD *)P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v21 = 0LL;
  v10 = PiCMCaptureRegistryInputData(a1, a2, a5, (__int64)&v19);
  if ( v10 < 0 )
  {
    goto LABEL_15;
  }
  if ( P[0] && DWORD2(v19) == 1 && a3 && a4 >= 0x10 )
  {
    v11 = PiCMConvertDeviceKeyType(SWORD2(v19), (int *)&a6);
    if ( v11 >= 0 )
    {
      v12 = HIDWORD(P[1]);
      v11 = CmOpenDeviceRegKey(
              *(_QWORD **)&PiPnpRtlCtx,
              (unsigned __int16 *)P[0],
              (int)a6,
              SDWORD1(v21),
              SHIDWORD(P[1]),
              0,
              (__int64)&Handle,
              0LL);
      if ( v11 != -1073741772 )
      {
        goto LABEL_8;
      }
      if ( (_DWORD)v21 == 1 )
      {
        if ( PiAuDoesClientHaveAccess(2u) )
        {
          v11 = CmOpenDeviceRegKey(
                  *(_QWORD **)&PiPnpRtlCtx,
                  (unsigned __int16 *)P[0],
                  (int)a6,
                  SDWORD1(v21),
                  v12,
                  1,
                  (__int64)&Handle,
                  0LL);
LABEL_8:
          if ( v11 >= 0 )
          {
            v11 = PiCMDuplicateRegistryHandle(Handle, v13, v12, PreviousMode, &v18);
          }
          goto LABEL_11;
        }
        v11 = -1073741790;
      }
    }
  }
  else
  {
    v11 = -1073741811;
  }
LABEL_11:
  v16 = a4;
  v14 = v18;
  v10 = PiCMReturnHandleResultData(v11, (__int64)v18, SDWORD2(v21), a3, v16, v6);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( (v10 < 0 || v11 < 0) && v14 )
  {
    ObCloseHandle(v14, PreviousMode);
  }
LABEL_15:
  if ( P[0] && KeGetCurrentThread()->PreviousMode )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  return (unsigned int)v10;
}
