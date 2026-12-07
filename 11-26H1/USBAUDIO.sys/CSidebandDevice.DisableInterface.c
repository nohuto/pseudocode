/*
 * XREFs of ?DisableInterface@CSidebandDevice@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSidebandDevice::DisableInterface(UNICODE_STRING *this)
{
  UNICODE_STRING *v1; // rdi
  unsigned __int32 v2; // ebx

  v1 = this + 3;
  v2 = 0;
  if ( this[3].Length )
  {
    v2 = IoSetDeviceInterfaceState(this + 3, 0);
    RtlFreeUnicodeString(v1);
  }
  return v2;
}
