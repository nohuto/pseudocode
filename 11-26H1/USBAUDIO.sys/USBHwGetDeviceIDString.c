/*
 * XREFs of USBHwGetDeviceIDString
 * Callers:
 *     USBDeviceStart
 * Callees:
 *     Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RegistryReadPnPKeyValue
 *     USBHwSyncGetStringDescriptor
 */

__int64 __fastcall USBHwGetDeviceIDString(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v7; // rsi
  int StringDescriptor; // edi
  int v9; // ebx
  _BYTE *Pool2; // rax
  _BYTE *v11; // rbp
  unsigned int v12; // ebx
  SIZE_T v13; // rdx
  PVOID v14; // rax
  void *v15; // rsi
  int v17; // [rsp+20h] [rbp-38h]
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  P = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 72) + 32LL);
  *a2 = 0LL;
  *a3 = 0;
  if ( (int)RegistryReadPnPKeyValue(*(_DEVICE_OBJECT **)(a1 + 32), L"IgnoreHwString", (__int64)a3, &P) < 0
    || (StringDescriptor = -1073741822, v9 = *(_DWORD *)P, ExFreePool(P), v9 != 1) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xFFuLL, 'AbxE');
    LODWORD(P) = 0;
    v11 = Pool2;
    if ( Pool2 )
    {
      StringDescriptor = USBHwSyncGetStringDescriptor(a1, *(_BYTE *)(v7 + 15), 0x409u, Pool2, v17, (ULONG *)&P);
      if ( StringDescriptor >= 0 )
      {
        v12 = (_DWORD)P - 2;
        if ( (_DWORD)P != 2 )
        {
          if ( (unsigned int)Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledDeviceUsageNoInline() )
          {
            v13 = v12 + (v12 & 1 | 2);
          }
          else
          {
            v13 = v12 + 2LL;
          }
          v14 = ExAllocatePool2(POOL_FLAG_PAGED, v13, 'AbxE');
          v15 = v14;
          if ( v14 )
          {
            memmove(v14, v11 + 2, v12);
            StringDescriptor = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v15, ExFreePool);
            if ( StringDescriptor < 0 )
            {
              ExFreePool(v15);
            }
            else
            {
              *a2 = v15;
              *a3 = (v12 >> 1) + 1;
            }
          }
          else
          {
            StringDescriptor = -1073741670;
          }
        }
      }
      ExFreePool(v11);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)StringDescriptor;
}
