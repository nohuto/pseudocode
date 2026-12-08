/*
 * XREFs of WriteSystemIO
 * Callers:
 *     DebugOutPort
 * Callees:
 *     _guard_dispatch_icall
 *     PrintDebugMessage
 */

void __fastcall WriteSystemIO(unsigned int a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // r10d
  const void *v4; // rsi
  __int64 i; // rbx
  int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // r15d
  unsigned int v10; // r15d
  char v11; // bp
  unsigned int v12; // ecx
  void (__fastcall *v13)(_QWORD, _QWORD, _QWORD, unsigned int *); // rax
  _DEVICE_OBJECT *v14; // rcx
  _IO_WORKITEM *WorkItem; // rdi
  _DWORD *Pool2; // rax
  unsigned int v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = a3;
  v3 = a3;
  v4 = (const void *)a1;
  if ( gpBadIOAddressList )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v7 = *((_DWORD *)gpBadIOAddressList + 6 * i + 1);
      if ( !v7 )
      {
        goto LABEL_7;
      }
      v8 = *((_DWORD *)gpBadIOAddressList + 6 * i);
      if ( a1 >= v8 && a1 < v7 + v8 )
      {
        break;
      }
    }
    if ( *((_DWORD *)gpBadIOAddressList + 6 * i + 2) > (unsigned int)gdwHighestOSVerQueried )
    {
      v11 = 1;
      PrintDebugMessage(0x18u, (const void *)a1, 0LL, 0LL, 0LL);
      v13 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned int *))*((_QWORD *)gpBadIOAddressList + 3 * i + 2);
      if ( v13 )
      {
        v11 = 0;
        v13(0LL, (unsigned int)v4, a2, &v17);
        PrintDebugMessage(0x17u, "write", v4, "Wrote", (const void *)v17);
      }
    }
    else
    {
      v11 = 0;
      PrintDebugMessage(0x19u, (const void *)a1, 0LL, 0LL, 0LL);
    }
    if ( RootDeviceExtension && (v14 = *(_DEVICE_OBJECT **)(RootDeviceExtension + 768)) != 0LL )
    {
      WorkItem = IoAllocateWorkItem(v14);
      if ( WorkItem )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'IlmA');
        if ( Pool2 )
        {
          *(_BYTE *)Pool2 = 0;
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
        goto LABEL_16;
      }
      v12 = 21;
    }
    else
    {
      v12 = 22;
    }
    PrintDebugMessage(v12, 0LL, 0LL, 0LL, 0LL);
LABEL_16:
    if ( !v11 )
    {
      return;
    }
    v3 = v17;
  }
LABEL_7:
  v9 = a2 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        __outdword((unsigned __int16)v4, v3);
      }
    }
    else
    {
      __outword((unsigned __int16)v4, v3);
    }
  }
  else
  {
    __outbyte((unsigned __int16)v4, v3);
  }
}
