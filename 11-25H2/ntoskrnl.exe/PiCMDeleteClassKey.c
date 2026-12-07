/*
 * XREFs of PiCMDeleteClassKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmDeleteInstallerClass
 *     _CmDeleteInterfaceClass
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBasicResultData
 *     PiControlFreeUserModeCallersBuffer
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 */

__int64 __fastcall PiCMDeleteClassKey(
        unsigned __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int a4,
        int a5,
        PVOID **P)
{
  PVOID **v6; // r15
  int v9; // edi
  int v10; // eax
  int v11; // edi
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+50h] [rbp-10h]

  v6 = P;
  P = 0LL;
  v15 = 0LL;
  *(_DWORD *)v6 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v9 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v13);
  if ( v9 >= 0 )
  {
    if ( PiAuDoesClientHaveAccess(2u) )
    {
      if ( (_QWORD)v14
        && !HIDWORD(v14)
        && a3
        && a4 >= 8
        && (v11 = DWORD2(v13), (unsigned int)(DWORD2(v13) - 2) <= 1)
        && (unsigned int)(DWORD1(v13) - 1) <= 1 )
      {
        v10 = PiPnpRtlBeginOperation((__int64 **)&P);
        if ( v10 >= 0 )
        {
          if ( v11 == 3 )
          {
            v10 = CmDeleteInterfaceClass(*(_QWORD **)&PiPnpRtlCtx, (WCHAR *)v14, 0);
          }
          else
          {
            v10 = CmDeleteInstallerClass(*(_QWORD **)&PiPnpRtlCtx, (WCHAR *)v14, 0);
          }
        }
      }
      else
      {
        v10 = -1073741811;
      }
    }
    else
    {
      v10 = -1073741790;
    }
    v9 = PiCMReturnBasicResultData(v10, v15, a3, a4, v6);
  }
  if ( (_QWORD)v14 )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)v14);
  }
  if ( P )
  {
    PiPnpRtlEndOperation(P);
  }
  return (unsigned int)v9;
}
