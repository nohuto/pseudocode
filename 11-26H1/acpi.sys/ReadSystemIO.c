/*
 * XREFs of ReadSystemIO
 * Callers:
 *     DebugInPort
 * Callees:
 *     _guard_dispatch_icall
 *     PrintDebugMessage
 */

__int64 __fastcall ReadSystemIO(unsigned int a1, unsigned int a2, int a3)
{
  unsigned __int32 v3; // r10d
  const void *v4; // rsi
  __int64 i; // rbx
  int v8; // ecx
  unsigned int v9; // eax
  char v10; // r14
  unsigned int v11; // ecx
  unsigned __int8 v12; // al
  unsigned __int16 v14; // ax
  unsigned __int32 v15; // eax
  __int64 v16; // rcx
  void (__fastcall *v17)(__int64, _QWORD, _QWORD, unsigned __int32 *); // rax
  _DEVICE_OBJECT *v18; // rcx
  _IO_WORKITEM *WorkItem; // rdi
  _DWORD *Pool2; // rax
  unsigned __int32 v21; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  v4 = (const void *)a1;
  v21 = 0;
  if ( gpBadIOAddressList )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v8 = *((_DWORD *)gpBadIOAddressList + 6 * i + 1);
      if ( !v8 )
      {
        goto LABEL_13;
      }
      v9 = *((_DWORD *)gpBadIOAddressList + 6 * i);
      if ( (unsigned int)v4 >= v9 && (unsigned int)v4 < v8 + v9 )
      {
        break;
      }
    }
    if ( *((_DWORD *)gpBadIOAddressList + 6 * i + 2) > (unsigned int)gdwHighestOSVerQueried )
    {
      v10 = 1;
      PrintDebugMessage(0x18u, v4, 0LL, 0LL, 0LL);
      v17 = (void (__fastcall *)(__int64, _QWORD, _QWORD, unsigned __int32 *))*((_QWORD *)gpBadIOAddressList + 3 * i + 2);
      if ( v17 )
      {
        v10 = 0;
        LOBYTE(v16) = 1;
        v17(v16, (unsigned int)v4, a2, &v21);
        PrintDebugMessage(0x17u, "read", v4, "Read", (const void *)v21);
      }
    }
    else
    {
      v10 = 0;
      PrintDebugMessage(0x19u, v4, 0LL, 0LL, 0LL);
    }
    if ( RootDeviceExtension && (v18 = *(_DEVICE_OBJECT **)(RootDeviceExtension + 768)) != 0LL )
    {
      WorkItem = IoAllocateWorkItem(v18);
      if ( WorkItem )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'IlmA');
        if ( Pool2 )
        {
          *(_BYTE *)Pool2 = 1;
          Pool2[1] = (_DWORD)v4;
          Pool2[2] = i;
          *((_QWORD *)Pool2 + 2) = WorkItem;
          IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)DelayedLogInErrorLog, DelayedWorkQueue, Pool2);
        }
        else
        {
          PrintDebugMessage(0x14u, 0LL, 0LL, 0LL, 0LL);
          IoFreeWorkItem(WorkItem);
        }
LABEL_12:
        v3 = v21;
        if ( !v10 )
        {
          return a3 & v3;
        }
        goto LABEL_13;
      }
      v11 = 21;
    }
    else
    {
      v11 = 22;
    }
    PrintDebugMessage(v11, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_12;
  }
LABEL_13:
  switch ( a2 )
  {
    case 1u:
      v12 = __inbyte((unsigned __int16)v4);
      v3 = v12;
      break;
    case 2u:
      v14 = __inword((unsigned __int16)v4);
      v3 = v14;
      break;
    case 4u:
      v15 = __indword((unsigned __int16)v4);
      v3 = v15;
      break;
  }
  return a3 & v3;
}
