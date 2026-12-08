/*
 * XREFs of IopReferenceDriverObjectByName
 * Callers:
 *     IopInitializeSystemDrivers
 *     PiGetDefaultMessageString
 *     PipCallDriverAddDeviceQueryRoutine
 * Callees:
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PsGetCurrentSilo
 *     ZwClose
 */

PVOID __fastcall IopReferenceDriverObjectByName(UNICODE_STRING *a1)
{
  struct _OBJECT_TYPE *v1; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS v3; // ebx
  _DWORD v5[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-28h]
  UNICODE_STRING *v7; // [rsp+50h] [rbp-20h]
  int v8; // [rsp+58h] [rbp-18h]
  int v9; // [rsp+5Ch] [rbp-14h]
  __int128 v10; // [rsp+60h] [rbp-10h]
  HANDLE Handle; // [rsp+80h] [rbp+10h] BYREF
  PVOID Object; // [rsp+88h] [rbp+18h] BYREF

  v5[1] = 0;
  v9 = 0;
  Handle = 0LL;
  if ( !a1->Length )
  {
    return 0LL;
  }
  v1 = IoDriverObjectType;
  v10 = 0LL;
  v5[0] = 48;
  v6 = 0LL;
  v8 = 576;
  v7 = a1;
  CurrentSilo = PsGetCurrentSilo();
  if ( (int)ObOpenObjectByNameEx((__int64)v5, v1, 0, 0LL, 128, 0LL, CurrentSilo, &Handle) < 0 )
  {
    return 0LL;
  }
  Object = 0LL;
  v3 = ObReferenceObjectByHandle(Handle, 0, IoDriverObjectType, 0, &Object, 0LL);
  ZwClose(Handle);
  if ( v3 >= 0 )
  {
    return Object;
  }
  else
  {
    return 0LL;
  }
}
