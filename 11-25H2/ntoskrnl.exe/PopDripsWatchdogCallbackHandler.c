/*
 * XREFs of PopDripsWatchdogCallbackHandler
 * Callers:
 *     PopDripsWatchdogCallbackWorker
 * Callees:
 *     PopDeviceConstraintsEnforced
 *     PopDirectedDripsMarkCandidateDevice
 *     PopDirectedDripsNotify
 *     PopDripsWatchdogGetDeviceActiveTime
 *     PopDripsWatchdogInvokeDeviceCallbacks
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxDestroyDripsBlockingDeviceList
 *     PopFxIsDirectedPowerTransitionSupported
 */

void __fastcall PopDripsWatchdogCallbackHandler(
        __int16 a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        char a6)
{
  int v7; // ebp
  bool v8; // bl
  int v10; // ecx
  _OWORD *i; // rdi
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rax
  int v14; // ecx
  _OWORD v15[2]; // [rsp+20h] [rbp-28h] BYREF

  v15[0] = 0LL;
  v7 = a1 & 0x100;
  v8 = 0;
  if ( PopDirectedDripsTimeout && a4 / 0x989680 >= (unsigned int)PopDirectedDripsTimeout || a6 )
  {
    v8 = (word_140E27F58 & 1) == 0 || (a1 & 1) != 0;
  }
  if ( ((a1 & 0x80) != 0 || (a1 & 0x100) != 0 || v8)
    && PopDeviceConstraintsEnforced()
    && (int)PopFxBuildDripsBlockingDeviceList(a3, (__int64 **)v15) >= 0 )
  {
    if ( v8 )
    {
      v10 = 4;
    }
    else
    {
      if ( !v7 )
      {
LABEL_17:
        for ( i = *(_OWORD **)&v15[0]; i != v15; i = *(_OWORD **)i )
        {
          if ( v8
            || v7
            && ((PopDripsWatchdogGetDeviceActiveTime((__int64)(i - 57)),
                 !PopFxIsDirectedPowerTransitionSupported((__int64)(i - 57), 0LL))
              ? (v13 = (unsigned int)PopFxDirectedFxDefaultTimeout)
              : (v13 = *((unsigned int *)i + 11)),
                v12 >= v13) )
          {
            PopDirectedDripsMarkCandidateDevice((__int64)(i - 57));
          }
          else
          {
            PopDripsWatchdogInvokeDeviceCallbacks((__int64)(i - 57), a2);
          }
        }
        if ( v8 )
        {
          v14 = 5;
        }
        else
        {
          if ( !v7 )
          {
LABEL_33:
            PopFxDestroyDripsBlockingDeviceList(v15);
            return;
          }
          v14 = 3;
        }
        PopDirectedDripsNotify(v14, (char *)&a5);
        goto LABEL_33;
      }
      v10 = 2;
    }
    PopDirectedDripsNotify(v10, (char *)&a5);
    goto LABEL_17;
  }
}
