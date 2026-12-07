/*
 * XREFs of _OpenDesktop
 * Callers:
 *     NtUserOpenDesktop
 *     xxxResolveDesktop
 *     xxxResolveDesktopForWOW
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?ProbeAndDeepCaptureWinStaDesktopObjectAttributes@@YAJHPEAU_OBJECT_ATTRIBUTES@@AEAY0BAA@GAEAU1@AEAU_SECURITY_QUALITY_OF_SERVICE@@AEAPEAXAEAU_UNICODE_STRING@@AEAPEAG@Z
 *     __security_check_cookie
 *     CloseProtectedHandle
 *     OpenDesktopCompletion
 *     SetLastNtError
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall OpenDesktop(struct _OBJECT_ATTRIBUTES *a1, __int64 a2, __int64 a3, int a4, HANDLE *a5)
{
  char v5; // r15
  KPROCESSOR_MODE v6; // di
  __int64 v8; // rdx
  __int64 v9; // rcx
  NTSTATUS v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  int CurrentWin32kSessionId; // eax
  PVOID v16; // rsi
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v21; // [rsp+48h] [rbp-B8h] BYREF
  void *v22; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v23; // [rsp+58h] [rbp-A8h] BYREF
  struct _OBJECT_ATTRIBUTES v24; // [rsp+68h] [rbp-98h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v25; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v26[256]; // [rsp+B0h] [rbp-50h] BYREF

  Handle = 0LL;
  v5 = a3;
  v6 = 1;
  LOBYTE(a3) = 1;
  LODWORD(Object) = a4 | 0x81;
  v10 = ObOpenObjectByName((__int64)a1, (__int64)ExDesktopObjectType, a3, 0LL, (__int64)Object, 0LL, (__int64)&Handle);
  if ( v10 < 0 )
  {
    if ( !(unsigned int)IsCurrentProcessDwm(v9, v8, v11, v12) )
    {
      goto LABEL_7;
    }
    v22 = 0LL;
    v21 = 0LL;
    *(_QWORD *)&v25.Length = 0LL;
    *(_DWORD *)&v25.ContextTrackingMode = 0;
    memset(&v24, 0, sizeof(v24));
    v23 = 0LL;
    v10 = ProbeAndDeepCaptureWinStaDesktopObjectAttributes(
            0,
            a1,
            (unsigned __int16 (*)[256])v26,
            &v24,
            &v25,
            &v22,
            &v23,
            (unsigned __int16 **)&v21);
    if ( v10 < 0 )
    {
      goto LABEL_7;
    }
    LODWORD(Objecta) = 193;
    v10 = ObOpenObjectByName(
            (__int64)&v24,
            (__int64)ExDesktopObjectType,
            0LL,
            0LL,
            (__int64)Objecta,
            0LL,
            (__int64)&Handle);
    if ( v22 )
    {
      LOBYTE(v13) = 1;
      SeReleaseSecurityDescriptor((__int64)v22, v13, 0LL);
      v22 = 0LL;
    }
    Win32FreePool(v21);
    v6 = 0;
    if ( v10 < 0 )
    {
LABEL_7:
      SetLastNtError(v10);
      return (unsigned int)v10;
    }
  }
  v21 = 0LL;
  v14 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, v6, &v21, 0LL);
  v10 = v14;
  if ( v14 < 0 )
  {
    SetLastNtError(v14);
LABEL_12:
    CloseProtectedHandle(Handle, v6);
    return (unsigned int)v10;
  }
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  v16 = v21;
  if ( *(_DWORD *)v21 != CurrentWin32kSessionId )
  {
    v10 = STATUS_INVALID_HANDLE;
    SetLastNtError(STATUS_INVALID_HANDLE);
    ObfDereferenceObject(v16);
    goto LABEL_12;
  }
  v10 = OpenDesktopCompletion((__int64)v21, (__int64)Handle, v5);
  if ( v10 < 0 )
  {
    CloseProtectedHandle(Handle, v6);
    Handle = 0LL;
  }
  ObfDereferenceObject(v16);
  if ( v10 >= 0 )
  {
    if ( (unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
    {
      v10 = 0;
      *a5 = Handle;
    }
    else
    {
      CloseProtectedHandle(Handle, v6);
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v10;
}
