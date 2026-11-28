/*
 * XREFs of SendSetFeatureControlRequestForFunctionSuspend @ 0x140001960
 * Callers:
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1400024C4 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     InitializeFunctionSuspendControlRequest @ 0x140001B2C (InitializeFunctionSuspendControlRequest.c)
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcAcquireRemoveLock @ 0x140007120 (UsbcAcquireRemoveLock.c)
 *     SetCompletionRoutine @ 0x1400072A4 (SetCompletionRoutine.c)
 */

int __fastcall SendSetFeatureControlRequestForFunctionSuspend(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  int v8; // edx
  char v9; // di
  __int64 v10; // r15
  _IRP *v11; // r14
  int v12; // edx
  int v13; // r9d
  _UNKNOWN **v14; // rax

  v9 = 0;
  if ( (int)UsbcAcquireRemoveLock(a1, 1380341586LL, SendSetFeatureControlRequestForFunctionSuspend) >= 0 )
  {
    v10 = a2[48];
    v11 = *(_IRP **)(v10 + 72);
    InitializeFunctionSuspendControlRequest(a1, a2, a4);
    SetCompletionRoutine(a2[49], *(_QWORD *)(a1 + 32), v11, &CompletionForSuspendControlRequest, a2);
    if ( a4 )
    {
      if ( a4 != 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v12) = 4;
          WPP_RECORDER_SF_qq(
            a2[49],
            v12,
            3,
            93,
            (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
            a2[28],
            (char)v11);
        }
        goto LABEL_8;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_7:
        v9 = 1;
LABEL_8:
        *(_BYTE *)(v10 + 59) = v9;
        *(_BYTE *)(v10 + 58) = 1;
        *(_QWORD *)(v10 + 96) = a3;
        *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
        LODWORD(v14) = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v11);
        return (int)v14;
      }
      v13 = 92;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_7;
      v13 = 91;
    }
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_qq(
      a2[49],
      v12,
      3,
      v13,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      a2[28],
      (char)v11);
    goto LABEL_7;
  }
  v14 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    LODWORD(v14) = WPP_RECORDER_SF_(
                     *(_QWORD *)(a1 + 1376),
                     v8,
                     8,
                     90,
                     (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids);
  }
  return (int)v14;
}
