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
  NTSTATUS v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  int CurrentWin32kSessionId; // eax
  PVOID v12; // rsi
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v17; // [rsp+48h] [rbp-B8h] BYREF
  void *v18; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v19; // [rsp+58h] [rbp-A8h] BYREF
  struct _OBJECT_ATTRIBUTES v20; // [rsp+68h] [rbp-98h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v21; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v22[256]; // [rsp+B0h] [rbp-50h] BYREF

  Handle = 0LL;
  v5 = a3;
  v6 = 1;
  LOBYTE(a3) = 1;
  LODWORD(Object) = a4 | 0x81;
  v8 = ObOpenObjectByName((__int64)a1, (__int64)ExDesktopObjectType, a3, 0LL, (__int64)Object, 0LL, (__int64)&Handle);
  if ( v8 < 0 )
  {
    if ( !(unsigned int)IsCurrentProcessDwm() )
    {
      goto LABEL_7;
    }
    v18 = 0LL;
    v17 = 0LL;
    *(_QWORD *)&v21.Length = 0LL;
    *(_DWORD *)&v21.ContextTrackingMode = 0;
    memset(&v20, 0, sizeof(v20));
    v19 = 0LL;
    v8 = ProbeAndDeepCaptureWinStaDesktopObjectAttributes(
           0,
           a1,
           (unsigned __int16 (*)[256])v22,
           &v20,
           &v21,
           &v18,
           &v19,
           (unsigned __int16 **)&v17);
    if ( v8 < 0 )
    {
      goto LABEL_7;
    }
    LODWORD(Objecta) = 193;
    v8 = ObOpenObjectByName(
           (__int64)&v20,
           (__int64)ExDesktopObjectType,
           0LL,
           0LL,
           (__int64)Objecta,
           0LL,
           (__int64)&Handle);
    if ( v18 )
    {
      LOBYTE(v9) = 1;
      SeReleaseSecurityDescriptor((__int64)v18, v9, 0LL);
      v18 = 0LL;
    }
    Win32FreePool(v17);
    v6 = 0;
    if ( v8 < 0 )
    {
LABEL_7:
      SetLastNtError(v8);
      return (unsigned int)v8;
    }
  }
  v17 = 0LL;
  v10 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, v6, &v17, 0LL);
  v8 = v10;
  if ( v10 < 0 )
  {
    SetLastNtError(v10);
LABEL_12:
    CloseProtectedHandle(Handle, v6);
    return (unsigned int)v8;
  }
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  v12 = v17;
  if ( *(_DWORD *)v17 != CurrentWin32kSessionId )
  {
    v8 = STATUS_INVALID_HANDLE;
    SetLastNtError(STATUS_INVALID_HANDLE);
    ObfDereferenceObject(v12);
    goto LABEL_12;
  }
  v8 = OpenDesktopCompletion((__int64)v17, (__int64)Handle, v5);
  if ( v8 < 0 )
  {
    CloseProtectedHandle(Handle, v6);
    Handle = 0LL;
  }
  ObfDereferenceObject(v12);
  if ( v8 >= 0 )
  {
    if ( (unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
    {
      v8 = 0;
      *a5 = Handle;
    }
    else
    {
      CloseProtectedHandle(Handle, v6);
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v8;
}
