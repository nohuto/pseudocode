/*
 * XREFs of _InitThreadCoreMessagingIocp2
 * Callers:
 *     NtUserInitThreadCoreMessagingIocp
 *     NtUserInitThreadCoreMessagingIocp2
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall InitThreadCoreMessagingIocp2(__int64 a1, unsigned int *a2)
{
  __int64 v4; // rbp
  struct tagTHREADINFO *v5; // rsi
  unsigned int i; // ebx
  __int64 v7; // rax
  int v9; // ecx
  _QWORD v10[2]; // [rsp+20h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  v5 = PtiCurrent(a1, (__int64)a2);
  if ( v5 != *(struct tagTHREADINFO **)(a1 + 16) )
  {
    v9 = 5;
LABEL_12:
    UserSetLastError(v9);
    return v4;
  }
  if ( !a2 )
  {
LABEL_16:
    v9 = 87;
    goto LABEL_12;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
    {
      v9 = 1247;
      goto LABEL_12;
    }
    v7 = *((_QWORD *)v5 + i + 219);
    if ( !v7 )
    {
      break;
    }
    if ( a1 == v7 )
    {
      goto LABEL_16;
    }
  }
  if ( *((_QWORD *)v5 + 218)
    || (memset(&ObjectAttributes.Length + 1, 0, 20),
        memset(&ObjectAttributes.Attributes + 1, 0, 20),
        ObjectAttributes.Length = 48,
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE,
        ZwAllocateReserveObject((PHANDLE)v5 + 218, &ObjectAttributes, MemoryReserveIoCompletion) >= 0) )
  {
    v4 = *((_QWORD *)v5 + 215);
    if ( v4 )
    {
      v10[0] = (char *)v5 + 8 * i + 1752;
      v10[1] = a1;
      HMAssignmentLock((__int64)v10, 0LL);
      *(_DWORD *)(a1 + 384) |= 0x40u;
      *a2 = i;
    }
  }
  else
  {
    UserSetLastError(14);
    *((_QWORD *)v5 + 218) = 0LL;
  }
  return v4;
}
