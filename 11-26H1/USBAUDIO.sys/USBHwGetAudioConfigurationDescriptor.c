/*
 * XREFs of USBHwGetAudioConfigurationDescriptor
 * Callers:
 *     USBDeviceStart
 * Callees:
 *     USBHwGetDescriptor
 */

__int64 __fastcall USBHwGetAudioConfigurationDescriptor(__int64 a1, __int64 a2, unsigned __int16 **a3)
{
  int Descriptor; // edi
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v7; // rsi
  int v8; // ebp
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbx
  unsigned __int16 v13; // ax
  ULONG v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = 9;
  Descriptor = -1073741670;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 9uLL, 'AbxE');
  v7 = Pool2;
  if ( Pool2 )
  {
    Descriptor = USBHwGetDescriptor(a1, 2u, 0, 0, &v14, Pool2);
    if ( Descriptor >= 0 )
    {
      v8 = v7[1];
      if ( (unsigned __int16)v8 >= 9u )
      {
        v14 = v7[1];
        Descriptor = -1073741670;
        ExFreePool(v7);
        v11 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v8 + 2), 'AbxE');
        v12 = v11;
        if ( !v11 )
        {
          return (unsigned int)Descriptor;
        }
        Descriptor = USBHwGetDescriptor(a1, 2u, 0, 0, &v14, v11);
        if ( Descriptor >= 0 )
        {
          v13 = v12[1];
          if ( v13 <= (unsigned __int16)v8 && v13 >= 9u )
          {
            *a3 = v12;
            return (unsigned int)Descriptor;
          }
          Descriptor = -1073741668;
        }
        v9 = v12;
        goto LABEL_6;
      }
      Descriptor = -1073741668;
    }
    v9 = v7;
LABEL_6:
    ExFreePool(v9);
  }
  return (unsigned int)Descriptor;
}
