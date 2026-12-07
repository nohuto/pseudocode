/*
 * XREFs of ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     FindTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MNFreePopup
 *     safe_cast_fnid_to_PMENUWND
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxMNDestroyHandler(struct tagMENUWND *a1)
{
  __int64 v2; // rcx
  struct tagWND *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8[2]; // [rsp+58h] [rbp+17h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp+27h] BYREF
  ULONG_PTR v10[2]; // [rsp+78h] [rbp+37h] BYREF
  __int64 v11[2]; // [rsp+88h] [rbp+47h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v8, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(v8, *((_QWORD *)a1 + 1));
  if ( *(_QWORD *)v8[0] )
  {
    if ( *(_QWORD *)(*(_QWORD *)v8[0] + 24LL) )
    {
      v2 = *(_QWORD *)v8[0];
      if ( *(_QWORD *)(*(_QWORD *)v8[0] + 16LL) )
      {
        v3 = *(struct tagWND **)(v2 + 16);
      }
      else
      {
        v3 = *(struct tagWND **)(v2 + 24);
      }
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v3);
      xxxSendTransformableMessageTimeout(v3, 0x1E4u, 0, 0, 0LL, 1, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v4);
    }
    if ( *(_QWORD *)(*(_QWORD *)v8[0] + 40LL)
      && *(int *)(*(_QWORD *)v8[0] + 80LL) >= 0
      && *(_DWORD *)(*(_QWORD *)v8[0] + 80LL) < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8[0] + 40LL) + 40LL)
                                                          + 44LL) )
    {
      *(_DWORD *)(*(_QWORD *)(96LL * *(int *)(*(_QWORD *)v8[0] + 80LL)
                            + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8[0] + 40LL) + 88LL))
                + 4LL) &= ~0x80u;
    }
    if ( (**(_DWORD **)v8[0] & 0x2000) != 0 )
    {
      FindTimer(*(_QWORD *)(*(_QWORD *)v8[0] + 16LL), 65534LL, 0, 1, 0LL);
    }
    if ( (**(_DWORD **)v8[0] & 0x4000) != 0 )
    {
      FindTimer(*(_QWORD *)(*(_QWORD *)v8[0] + 16LL), 0xFFFFLL, 0, 1, 0LL);
    }
    if ( (**(_DWORD **)v8[0] & 0x200000) != 0 && *(_QWORD *)(*(_QWORD *)v8[0] + 8LL) )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v10, *(_QWORD *)(*(_QWORD *)v8[0] + 8LL));
      xxxSendTransformableMessageTimeout(*(struct tagWND **)(*(_QWORD *)v8[0] + 8LL), 0x125u, 0, 0, 0LL, 1, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v10, v5);
    }
    **(_DWORD **)v8[0] |= 0x8000u;
    if ( *(_QWORD *)(*(_QWORD *)v8[0] + 16LL) )
    {
      v6 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v8[0] + 16LL));
      v7 = v6;
      if ( v6 )
      {
        *(_QWORD *)(v6 + 8) = 0LL;
        if ( *(_QWORD *)(v6 + 16) && *(_QWORD *)(v6 + 16) != *(_QWORD *)v8[0] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1259);
        }
        *(_QWORD *)(v7 + 16) = *(_QWORD *)v8[0];
      }
    }
    if ( (**(_DWORD **)v8[0] & 0x10000) != 0 )
    {
      **(_DWORD **)(*(_QWORD *)v8[0] + 64LL) |= 0x20000u;
    }
    else
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v11, *(_QWORD *)v8[0]);
      MNFreePopup(v11);
    }
  }
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v8);
}
