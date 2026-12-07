/*
 * XREFs of RetrieveCalibrationData
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadLinearityData@@YAHPEAUtagHID_POINTER_DEVICE_INFO@@U_UNICODE_STRING@@PEAX@Z
 *     GetPointerDeviceKey
 */

NTSTATUS __fastcall RetrieveCalibrationData(
        struct tagHID_POINTER_DEVICE_INFO *a1,
        struct _UNICODE_STRING *a2,
        __int64 a3)
{
  struct _UNICODE_STRING v3; // xmm0
  NTSTATUS result; // eax
  struct _UNICODE_STRING v7; // [rsp+20h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  v3 = *a2;
  Handle = 0LL;
  v7 = v3;
  result = GetPointerDeviceKey(&v7, &Handle, a3);
  if ( result )
  {
    v7 = *a2;
    ReadLinearityData(a1, (__m128i *)&v7, Handle);
    return ZwClose(Handle);
  }
  return result;
}
