/*
 * XREFs of USBCntrlGetDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     Feature_4068732218__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     USBHwSyncGetStringDescriptor
 */

__int64 __fastcall USBCntrlGetDescriptor(_IRP *a1, __int64 a2, _WORD *a3)
{
  PKSFILTER FilterFromIrp; // rax
  unsigned int StringDescriptor; // ebx
  unsigned __int64 Length; // rdi
  PKSDEVICE Device; // rax
  __int64 v10; // r13
  __int64 v11; // r8
  unsigned __int8 *Pool2; // rsi
  USHORT v13; // r8
  UCHAR v14; // dl
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v16; // rcx
  unsigned int v17; // ecx
  size_t v18; // r8
  bool v19; // cf
  unsigned __int16 *v20; // rdx
  __int64 v21; // rax
  int v23; // [rsp+20h] [rbp-38h]
  ULONG v24; // [rsp+60h] [rbp+8h] BYREF

  FilterFromIrp = KsGetFilterFromIrp(a1);
  StringDescriptor = -1073741811;
  Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  a1->IoStatus.Information = 0LL;
  if ( !FilterFromIrp )
  {
    return StringDescriptor;
  }
  Device = KsGetDevice(FilterFromIrp);
  v10 = (__int64)Device;
  if ( !Device )
  {
    return StringDescriptor;
  }
  v11 = *((_QWORD *)Device->Context + 9);
  switch ( *(_DWORD *)(a2 + 24) )
  {
    case 1:
      a1->IoStatus.Information = 18LL;
      if ( (_DWORD)Length )
      {
        if ( (unsigned int)Length >= 0x12 )
        {
          v21 = *(_QWORD *)(v11 + 32);
          *(_OWORD *)a3 = *(_OWORD *)v21;
          a3[8] = *(_WORD *)(v21 + 16);
          return 0;
        }
        return (unsigned int)-1073741789;
      }
      return (unsigned int)-2147483643;
    case 2:
      a1->IoStatus.Information = *(unsigned __int16 *)(*(_QWORD *)(v11 + 40) + 2LL);
      if ( (_DWORD)Length )
      {
        v20 = *(unsigned __int16 **)(v11 + 40);
        if ( (unsigned int)Length >= v20[1] )
        {
          memmove(a3, v20, v20[1]);
          return 0;
        }
        return (unsigned int)-1073741789;
      }
      return (unsigned int)-2147483643;
    case 3:
      Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xFFuLL, 'AbxE');
      StringDescriptor = -1073741670;
      if ( Pool2 )
      {
        v13 = *(_WORD *)(a2 + 32);
        v14 = *(_BYTE *)(a2 + 28);
        v24 = 0;
        StringDescriptor = USBHwSyncGetStringDescriptor(v10, v14, v13, Pool2, v23, &v24);
        if ( (StringDescriptor & 0x80000000) == 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_4068732218__private_IsEnabledDeviceUsageNoInline();
          v16 = *Pool2;
          if ( IsEnabledDeviceUsageNoInline )
          {
            v17 = v16 - 2;
            v18 = v17;
            a1->IoStatus.Information = v17;
            if ( (_DWORD)Length )
            {
              v19 = (unsigned int)Length < v17;
              goto LABEL_14;
            }
          }
          else
          {
            a1->IoStatus.Information = v16 + 2;
            if ( (_DWORD)Length )
            {
              v18 = *Pool2;
              v19 = Length < v18 + 2;
LABEL_14:
              if ( v19 )
              {
                StringDescriptor = -1073741789;
              }
              else
              {
                memmove(a3, Pool2 + 2, v18);
              }
              goto LABEL_17;
            }
          }
          StringDescriptor = -2147483643;
        }
LABEL_17:
        ExFreePool(Pool2);
      }
      break;
  }
  return StringDescriptor;
}
