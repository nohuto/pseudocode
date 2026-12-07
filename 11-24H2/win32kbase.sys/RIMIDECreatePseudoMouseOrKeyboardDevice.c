/*
 * XREFs of RIMIDECreatePseudoMouseOrKeyboardDevice
 * Callers:
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectCreateKernelHandle
 *     RIMAddInjectionDeviceOfType
 *     rimFindReferencedRimObj
 *     RIMIDECreateDeviceInstancePath
 *     rimInputTypeFromDeviceTypeAndUsages
 */

__int64 __fastcall RIMIDECreatePseudoMouseOrKeyboardDevice(unsigned int a1, __int64 *a2)
{
  int ReferencedRimObj; // ebx
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  struct _UNICODE_STRING v14; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v15[9]; // [rsp+60h] [rbp-A0h] BYREF
  char v16; // [rsp+F0h] [rbp-10h] BYREF

  if ( a1 >= 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1025);
  }
  *(_QWORD *)&v14.Length = 0x1000000LL;
  v14.Buffer = (PWCH)&v16;
  Handle = (HANDLE)-1LL;
  v13 = -1LL;
  memset(v15, 0, sizeof(v15));
  Object = 0LL;
  ReferencedRimObj = RIMIDECreateDeviceInstancePath(a1, 0LL, 0LL, &v14);
  if ( ReferencedRimObj >= 0 )
  {
    v5 = rimInputTypeFromDeviceTypeAndUsages(a1, 0, 0);
    if ( v5 - 1 > 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1039);
    }
    ReferencedRimObj = rimFindReferencedRimObj(v5, 0LL, 0, &Object);
    if ( ReferencedRimObj >= 0 )
    {
      ReferencedRimObj = RawInputManagerObjectCreateKernelHandle(Object, 3u, 0, 0, &Handle);
      if ( ReferencedRimObj >= 0 )
      {
        LODWORD(v15[1]) &= ~1u;
        *((_QWORD *)&v15[5] + 1) = 0LL;
        LODWORD(v15[6]) = 0;
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
        if ( CurrentProcessWin32Process )
        {
          v8 = -*(_QWORD *)CurrentProcessWin32Process;
          CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        }
        *(_QWORD *)((char *)&v15[6] + 4) = *(_QWORD *)(CurrentProcessWin32Process + 296);
        HIDWORD(v15[6]) = *(_DWORD *)(CurrentProcessWin32Process + 304);
        v9 = PsGetCurrentProcessWin32Process(v8);
        if ( v9 )
        {
          v9 &= -(__int64)(*(_QWORD *)v9 != 0LL);
        }
        LODWORD(v15[7]) = *(_DWORD *)(v9 + 12) & 0x80000000;
        ReferencedRimObj = RIMAddInjectionDeviceOfType((char *)Handle, &v14, a1, v15, 0, (ULONG64)&v13);
        if ( ReferencedRimObj >= 0 )
        {
          *a2 = v13;
        }
        ZwClose(Handle);
      }
      ObfDereferenceObject(Object);
    }
  }
  return (unsigned int)ReferencedRimObj;
}
