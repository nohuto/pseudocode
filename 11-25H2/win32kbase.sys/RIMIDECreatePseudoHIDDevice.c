/*
 * XREFs of RIMIDECreatePseudoHIDDevice
 * Callers:
 *     RIMIDE_CreateGenericHidDevice
 *     RIMIDE_InitializeDeviceInjection
 *     RIMIDE_InitializePointerDeviceInjection
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     memset
 *     RawInputManagerObjectCreateKernelHandle
 *     RIMAddInjectionDeviceOfType
 *     rimFindReferencedRimObj
 *     RIMIDECreateDeviceInstancePath
 *     rimInputTypeFromDeviceTypeAndUsages
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RIMIDECreatePseudoHIDDevice(
        unsigned __int16 a1,
        unsigned __int16 a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        PHIDP_DEVICE_DESC DeviceDescription,
        int a7,
        char a8,
        int a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v14; // rcx
  int ReferencedRimObj; // esi
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int16 v18; // r8
  char v19; // bl
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v26; // rdx
  char v27; // r15
  char v28; // r12
  __int64 v29; // rbx
  __int64 v30; // rax
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  __int64 v32; // rdx
  char v33; // r14
  __int64 UserSessionState; // rax
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  struct _UNICODE_STRING v39; // [rsp+68h] [rbp-98h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h]
  _OWORD v41[9]; // [rsp+80h] [rbp-80h] BYREF
  char v42; // [rsp+110h] [rbp+10h] BYREF

  v40 = a10;
  Handle = 0LL;
  v39.Buffer = (PWCH)&v42;
  *(_QWORD *)&v39.Length = 0x1000000LL;
  memset(v41, 0, sizeof(v41));
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v14, &PseudoDevCreationStart, &W32kControlGuid);
  }
  ReferencedRimObj = RIMIDECreateDeviceInstancePath(2LL, a1, a2, &v39);
  if ( ReferencedRimObj < 0 )
  {
    HidP_FreeCollectionDescription(DeviceDescription);
  }
  else
  {
    Object = 0LL;
    v16 = rimInputTypeFromDeviceTypeAndUsages(2, a1, a2);
    v19 = 0;
    ReferencedRimObj = rimFindReferencedRimObj(v16, v17, v18, &Object);
    if ( ReferencedRimObj < 0 )
    {
      HidP_FreeCollectionDescription(DeviceDescription);
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
      {
        v19 = WPP_GLOBAL_Control->Level >= 2u;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v33,
          *(void **)(UserSessionState + 20520),
          2u,
          1u,
          0x15u,
          (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
      }
    }
    else
    {
      ReferencedRimObj = RawInputManagerObjectCreateKernelHandle(Object, 3u, 0, 0, &Handle);
      if ( ReferencedRimObj >= 0 )
      {
        v20 = *(_OWORD *)&DeviceDescription->ReportIDs;
        *(_OWORD *)((char *)&v41[1] + 8) = *(_OWORD *)&DeviceDescription->CollectionDesc;
        *((_QWORD *)&v41[5] + 1) = a5;
        v21 = *(_OWORD *)&DeviceDescription->Dbg.ErrorCode;
        *(_OWORD *)((char *)&v41[2] + 8) = v20;
        LODWORD(v41[6]) = a3;
        v22 = *(_OWORD *)&DeviceDescription->Dbg.Args[3];
        *(_OWORD *)((char *)&v41[3] + 8) = v21;
        *(_OWORD *)((char *)&v41[4] + 8) = v22;
        v23 = *((_QWORD *)PtiCurrent() + 58);
        *(_QWORD *)((char *)&v41[6] + 4) = *(_QWORD *)(v23 + 296);
        HIDWORD(v41[6]) = *(_DWORD *)(v23 + 304);
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v24);
        if ( CurrentProcessWin32Process )
        {
          CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        }
        LODWORD(v41[7]) = *(_DWORD *)(CurrentProcessWin32Process + 12) & 0x80000000;
        *(_QWORD *)((char *)&v41[7] + 4) = a4;
        HIDWORD(v41[0]) = a7;
        DWORD2(v41[8]) = 1;
        LODWORD(v41[1]) = a8 & 1 | v41[1] & 0xFFFFFFFE;
        *(_QWORD *)&v41[8] = v40;
        ReferencedRimObj = RIMAddInjectionDeviceOfType((char *)Handle, &v39, 2, v41, 0, (ULONG64)a11);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v27 = 0;
        }
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v29 = *a11;
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
          WPP_RECORDER_AND_TRACE_SF_qd(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            *(void **)(v30 + 20520),
            4u,
            1u,
            0x14u,
            (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
            v29,
            ReferencedRimObj);
        }
        if ( DWORD2(v41[8]) == 1 )
        {
          HidP_FreeCollectionDescription(DeviceDescription);
        }
        ZwClose(Handle);
      }
      ObfDereferenceObject(Object);
    }
    if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer((__int64)v31, &PseudoDevCreationStop, &W32kControlGuid);
    }
  }
  return (unsigned int)ReferencedRimObj;
}
