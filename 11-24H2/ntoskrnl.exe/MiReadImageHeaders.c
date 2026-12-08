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

__int64 __fastcall MiReadImageHeaders(struct _FILE_OBJECT *a1, char *a2, struct _MDL *a3, struct _IO_STATUS_BLOCK *a4)
{
  __int64 v5; // r10
  struct _EPROCESS *Process; // rbp
  __int64 v7; // r14
  unsigned __int64 v8; // r14
  NTSTATUS Status; // ebx
  ULONG_PTR Information; // rcx
  struct _MDL *i; // rdi
  struct _EPROCESS *v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r10
  size_t v19; // r8
  char *MappedSystemVa; // rdx
  char *v21; // rcx
  signed __int64 v22; // r9
  _KEVENT Event; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER v24; // [rsp+88h] [rbp+10h] BYREF

  v5 = (__int64)a3->MappedSystemVa & 0xFFF;
  Process = a3->Process;
  v7 = a3->ByteCount + 4095LL;
  a4->Information = 0LL;
  v8 = (unsigned __int64)(v5 + v7) >> 12;
  v24.QuadPart = (_QWORD)Process << 12;
  if ( a2 )
  {
    Status = MiCopyFromDirectMapExtent(a2, (__int64)a3, (ULONG_PTR *)&v24.QuadPart, (__int64)a4);
  }
  else
  {
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, NotificationEvent, 0);
    Status = MiPageRead(a1, a3, &v24, &Event, a4, 2, 0LL);
    if ( Status == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, WrPageIn, 0, 0, 0LL);
      Status = a4->Status;
    }
  }
  if ( Status < 0 )
  {
    dword_140E2D878 = 32;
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
      memset_0((char *)a3->MappedSystemVa + Information, 0, (v8 << 12) - Information);
    }
    for ( i = a3->Next; i; i = i->Next )
    {
      v15 = i->Process;
      v16 = (((__int64)i->MappedSystemVa & 0xFFF) + (unsigned __int64)i->ByteCount + 4095) >> 12;
      if ( Process < (struct _EPROCESS *)((char *)v15 + v16) && (struct _EPROCESS *)((char *)Process + v8) > v15 )
      {
        if ( v15 > Process )
        {
          v22 = (char *)v15 - (char *)Process;
          MappedSystemVa = (char *)i->MappedSystemVa;
          if ( v8 - v22 <= v16 )
          {
            v16 = v8 - v22;
          }
          v19 = v16 << 12;
          v21 = (char *)a3->MappedSystemVa + 4096 * v22;
        }
        else
        {
          v17 = v8;
          v18 = v16 - ((char *)Process - (char *)v15);
          if ( v18 <= v8 )
          {
            v17 = v18;
          }
          v19 = v17 << 12;
          MappedSystemVa = (char *)i->MappedSystemVa + 4096 * ((char *)Process - (char *)v15);
          v21 = (char *)a3->MappedSystemVa;
        }
        memmove(v21, MappedSystemVa, v19);
      }
    }
  }
  return (unsigned int)Status;
}
