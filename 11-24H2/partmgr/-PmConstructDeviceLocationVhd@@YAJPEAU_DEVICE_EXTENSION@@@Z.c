/*
 * XREFs of ?PmConstructDeviceLocationVhd@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140021F10
 * Callers:
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029204 (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmSendDeviceControl @ 0x140029614 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmConstructDeviceLocationVhd(struct _DEVICE_EXTENSION *a1)
{
  ULONG i; // esi
  WCHAR *Pool2; // rax
  WCHAR *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi

  for ( i = 64; ; i += 64 )
  {
    Pool2 = (WCHAR *)ExAllocatePool2(66LL, i, 1112108368LL);
    v4 = Pool2;
    if ( !Pool2 )
      break;
    v5 = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x2D5928u, 0LL, 0, Pool2, i, 0);
    v6 = v5;
    if ( v5 >= 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)a1 + 28, v4);
      return v6;
    }
    if ( v5 != -1073741789 )
    {
      ExFreePoolWithTag(v4, 0);
      return v6;
    }
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)-1073741670;
}
