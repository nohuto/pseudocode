/*
 * XREFs of DpiKsrCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?DpiKsrCancel@@YAXPEAX@Z
 *     ?DpiKsrFinalize@@YAXPEAU_KSR_FINALIZE_NOTIFICATION_CONTEXT@@@Z
 *     ?DpIterateFdoContexts@@YAXP6AJPEAU_FDO_CONTEXT@@PEAX@Z1@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 *     DxgkStopAdapters
 */

void __fastcall DpiKsrCallback(
        _BYTE *CallbackContext,
        PVOID Argument1,
        struct _KSR_FINALIZE_NOTIFICATION_CONTEXT *Argument2)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int64 v7; // rbx

  if ( (_DWORD)Argument1 )
  {
    v4 = (_DWORD)Argument1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 3;
        if ( v6 )
        {
          if ( v6 == 10 )
          {
            if ( CallbackContext[1481] )
            {
              DxgkStopAdapters();
            }
          }
        }
        else
        {
          DpiKsrFinalize(Argument2);
        }
      }
      else
      {
        if ( !qword_14016C4D0
          || (DpIterateFdoContexts((__int64 (__fastcall *)(__int64 *, void *))DpiKsrRestoreMemoryCallback, 0LL),
              v7 = 1LL,
              *(_BYTE *)(qword_14016C4D0 + 28) = 1,
              !qword_14016C4D0) )
        {
          v7 = 0LL;
        }
        DxgkLogInternalTriageEvent(
          0LL,
          65540LL,
          0xFFFFFFFFLL,
          L"KSR Complete routine has called and the driver iteration was %1",
          v7,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      DpiKsrCancel(CallbackContext);
    }
  }
  else
  {
    CallbackContext[1481] = 1;
    *((_BYTE *)DXGGLOBAL::GetGlobal() + 305636) = 1;
    *((_DWORD *)CallbackContext + 375) = 0;
    DxgkLogInternalTriageEvent(
      0LL,
      65537LL,
      0xFFFFFFFFLL,
      L"KSR Prepare was called - will defer save until all VMs have quiesced",
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
