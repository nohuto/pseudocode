/*
 * XREFs of MiReadImageHeaders
 * Callers:
 *     MiCreateImageFileMap
 * Callees:
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     MiCopyFromDirectMapExtent
 *     MiIsRetryIoStatus
 *     MiPageRead
 */

__int64 __fastcall MiReadImageHeaders(struct _FILE_OBJECT *a1, char *a2, __int64 a3, struct _IO_STATUS_BLOCK *a4)
{
  __int64 v5; // r10
  unsigned __int64 v6; // rbp
  __int64 v7; // r14
  unsigned __int64 v8; // r14
  NTSTATUS Status; // ebx
  ULONG_PTR Information; // rcx
  __int64 **i; // rdi
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r10
  size_t v19; // r8
  __int64 *v20; // rdx
  void *v21; // rcx
  unsigned __int64 v22; // r9
  _KEVENT Event; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER v24; // [rsp+88h] [rbp+10h] BYREF

  v5 = *(_DWORD *)(a3 + 24) & 0xFFF;
  v6 = *(_QWORD *)(a3 + 16);
  v7 = *(unsigned int *)(a3 + 40) + 4095LL;
  a4->Information = 0LL;
  v8 = (unsigned __int64)(v5 + v7) >> 12;
  v24.QuadPart = v6 << 12;
  if ( a2 )
  {
    Status = MiCopyFromDirectMapExtent(a2, a3, (ULONG_PTR *)&v24.QuadPart, (__int64)a4);
  }
  else
  {
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, NotificationEvent, 0);
    Status = MiPageRead(a1, (struct _MDL *)a3, &v24, &Event, a4, 2, 0LL);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, WrPageIn, 0, 0, 0LL);
      Status = a4->Status;
    }
  }
  if ( Status < 0 )
  {
    dword_140E2D978 = 32;
    if ( !MiIsRetryIoStatus(Status, 0LL) && Status != STATUS_FILE_LOCK_CONFLICT && Status != STATUS_FILE_IS_OFFLINE )
    {
      return (unsigned int)-1073741792;
    }
  }
  else
  {
    Information = a4->Information;
    if ( Information != v8 << 12 )
    {
      memset_0((void *)(*(_QWORD *)(a3 + 24) + Information), 0, (v8 << 12) - Information);
    }
    for ( i = *(__int64 ***)a3; i; i = (__int64 **)*i )
    {
      v15 = (unsigned __int64)i[2];
      v16 = (((_DWORD)i[3] & 0xFFF) + (unsigned __int64)*((unsigned int *)i + 10) + 4095) >> 12;
      if ( v6 < v16 + v15 && v8 + v6 > v15 )
      {
        if ( v15 > v6 )
        {
          v22 = v15 - v6;
          v20 = i[3];
          if ( v8 - v22 <= v16 )
          {
            v16 = v8 - v22;
          }
          v19 = v16 << 12;
          v21 = (void *)(*(_QWORD *)(a3 + 24) + (v22 << 12));
        }
        else
        {
          v17 = v8;
          v18 = v16 - (v6 - v15);
          if ( v18 <= v8 )
          {
            v17 = v18;
          }
          v19 = v17 << 12;
          v20 = &i[3][512 * (v6 - v15)];
          v21 = *(void **)(a3 + 24);
        }
        memmove(v21, v20, v19);
      }
    }
  }
  return (unsigned int)Status;
}
