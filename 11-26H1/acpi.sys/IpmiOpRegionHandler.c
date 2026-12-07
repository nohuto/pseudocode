/*
 * XREFs of IpmiOpRegionHandler
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

__int64 __fastcall IpmiOpRegionHandler(__int64 a1, UCHAR *a2, _DWORD *a3)
{
  unsigned int *v3; // rdi
  bool v4; // zf
  unsigned int v7; // r15d
  char *Pool2; // rax
  UCHAR *InOutBuffer; // r14
  NTSTATUS v10; // ebx
  UCHAR *v11; // rsi
  unsigned int v12; // eax
  unsigned int *v13; // rax
  __int64 v14; // rcx
  ULONG v15; // eax
  UCHAR *v16; // rax
  unsigned int v17; // ecx
  ULONG OutBufferSize; // [rsp+30h] [rbp-20h] BYREF
  PVOID DataBlockObject; // [rsp+38h] [rbp-18h] BYREF
  UNICODE_STRING InstanceName; // [rsp+40h] [rbp-10h] BYREF
  ULONG InOutBufferSize; // [rsp+90h] [rbp+40h] BYREF
  _DWORD *v23; // [rsp+A0h] [rbp+50h]

  v23 = a3;
  v3 = 0LL;
  InOutBufferSize = 0;
  v4 = *(_BYTE *)(a1 + 9) == 5;
  DataBlockObject = 0LL;
  OutBufferSize = 0;
  InstanceName = 0LL;
  if ( !v4 || *(_BYTE *)(a1 + 10) != 1 )
  {
    v10 = STATUS_UNSUCCESSFUL;
    goto LABEL_28;
  }
  v7 = a2[1] + 8;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'MpcA');
  InOutBuffer = (UCHAR *)Pool2;
  if ( !Pool2 )
  {
    v10 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_28;
  }
  v11 = 0LL;
  *Pool2 = (unsigned __int16)(*(_WORD *)(a1 + 16) + *(_WORD *)(a1 + 24)) >> 8;
  *(_WORD *)(Pool2 + 1) = 0x2000;
  Pool2[3] = *(_BYTE *)(a1 + 16) + *(_BYTE *)(a1 + 24);
  v12 = a2[1];
  *((_DWORD *)InOutBuffer + 1) = v12;
  if ( (_BYTE)v12 )
  {
    memmove(InOutBuffer + 8, a2 + 2, v12);
  }
  if ( *(_BYTE *)(a1 + 8) && *(_BYTE *)(a1 + 8) == 1 )
  {
    v10 = IoWMIOpenBlock(&GUID_IPMI_WMI, 0x11u, &DataBlockObject);
    if ( v10 >= 0 )
    {
      if ( DataBlockObject )
      {
        InOutBufferSize = 0;
        v10 = IoWMIQueryAllData(DataBlockObject, &InOutBufferSize, 0LL);
        if ( v10 == STATUS_BUFFER_TOO_SMALL )
        {
          v13 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, InOutBufferSize, 'MpcA');
          v3 = v13;
          if ( !v13 )
          {
LABEL_13:
            v10 = STATUS_INSUFFICIENT_RESOURCES;
            goto LABEL_25;
          }
          v10 = IoWMIQueryAllData(DataBlockObject, &InOutBufferSize, v13);
          if ( v10 >= 0 )
          {
            v14 = *(unsigned int *)((char *)v3 + v3[14]);
            InstanceName.Buffer = (wchar_t *)((char *)v3 + v14 + 2);
            InstanceName.MaximumLength = *(_WORD *)((char *)v3 + v14);
            InstanceName.Length = InstanceName.MaximumLength;
            OutBufferSize = 0;
            v10 = IoWMIExecuteMethod(DataBlockObject, &InstanceName, 1u, v7, &OutBufferSize, InOutBuffer);
            if ( v10 == STATUS_BUFFER_TOO_SMALL )
            {
              v15 = OutBufferSize;
              if ( v7 <= OutBufferSize )
              {
                InOutBufferSize = OutBufferSize;
              }
              else
              {
                InOutBufferSize = v7;
                v15 = v7;
              }
              v16 = (UCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v15, 'MpcA');
              v11 = v16;
              if ( v16 )
              {
                memmove(v16, InOutBuffer, v7);
                v10 = IoWMIExecuteMethod(DataBlockObject, &InstanceName, 1u, v7, &OutBufferSize, v11);
                if ( v10 >= 0 )
                {
                  *a2 = *v11;
                  v17 = *v23 - 2;
                  if ( *((_DWORD *)v11 + 1) <= v17 )
                  {
                    LOBYTE(v17) = *((_DWORD *)v11 + 1);
                  }
                  a2[1] = v17;
                  memmove(a2 + 2, v11 + 8, (unsigned __int8)v17);
                }
                goto LABEL_25;
              }
              goto LABEL_13;
            }
          }
        }
      }
    }
  }
  else
  {
    v10 = STATUS_UNSUCCESSFUL;
  }
LABEL_25:
  ExFreePoolWithTag(InOutBuffer, 0);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
LABEL_28:
  if ( DataBlockObject )
  {
    ObfDereferenceObject(DataBlockObject);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return (unsigned int)v10;
}
