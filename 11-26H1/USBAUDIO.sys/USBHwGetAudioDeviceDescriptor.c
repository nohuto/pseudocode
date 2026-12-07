/*
 * XREFs of USBHwGetAudioDeviceDescriptor
 * Callers:
 *     USBDeviceStart
 * Callees:
 *     USBHwGetDescriptor
 */

__int64 __fastcall USBHwGetAudioDeviceDescriptor(__int64 a1, _QWORD *a2)
{
  int Descriptor; // edi
  PVOID Pool2; // rax
  void *v6; // rbx
  ULONG v8; // [rsp+70h] [rbp+18h] BYREF

  Descriptor = -1073741670;
  v8 = 18;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x12uLL, 'AbxE');
  v6 = Pool2;
  if ( Pool2 )
  {
    Descriptor = USBHwGetDescriptor(a1, 1u, 0, 0, &v8, Pool2);
    if ( Descriptor < 0 )
    {
      ExFreePool(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  return (unsigned int)Descriptor;
}
