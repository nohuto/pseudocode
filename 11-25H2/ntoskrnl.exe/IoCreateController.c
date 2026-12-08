/*
 * XREFs of IoCreateController
 * Callers:
 *     DifIoCreateControllerWrapper
 * Callees:
 *     KeInitializeDeviceQueue
 *     memset_0
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 */

PCONTROLLER_OBJECT __stdcall IoCreateController(ULONG Size)
{
  _CONTROLLER_OBJECT *v1; // rbx
  __int64 v2; // rdi
  int v4; // [rsp+20h] [rbp-60h]
  _QWORD v5[3]; // [rsp+50h] [rbp-30h] BYREF
  int v6; // [rsp+68h] [rbp-18h]
  int v7; // [rsp+6Ch] [rbp-14h]
  __int128 v8; // [rsp+70h] [rbp-10h]
  PVOID Object; // [rsp+98h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+20h] BYREF

  v1 = 0LL;
  v2 = Size;
  v5[0] = 48LL;
  v7 = 0;
  v6 = IopCaseInsensitive != 0 ? 576 : 512;
  Object = 0LL;
  Handle = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  v8 = 0LL;
  if ( (int)ObCreateObjectEx(0, (POBJECT_TYPE)IoControllerObjectType, (__int64)v5, 0, v4, Size + 72, 0, 0, &Object, 0LL) >= 0
    && (int)ObInsertObjectEx(Object, 0LL, 3, 1, 0, (__int64)&Object, (__int64)&Handle) >= 0 )
  {
    ObCloseHandle(Handle, 0);
    memset_0(Object, 0, v2 + 72);
    *(_WORD *)Object = 2;
    *((_WORD *)Object + 1) = v2 + 72;
    *((_QWORD *)Object + 1) = (char *)Object + 72;
    KeInitializeDeviceQueue((PKDEVICE_QUEUE)((char *)Object + 16));
    return (PCONTROLLER_OBJECT)Object;
  }
  return v1;
}
