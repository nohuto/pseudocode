/*
 * XREFs of EtwpObjectTypeRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwQueryObject
 */

void __fastcall EtwpObjectTypeRundown(int *a1, char a2)
{
  unsigned __int16 *Pool2; // rbx
  NTSTATUS Object; // eax
  __int16 v6; // r14
  unsigned __int16 *v7; // rdi
  __int16 v8; // r14
  unsigned int i; // esi
  unsigned int v10; // r8d
  _SLIST_ENTRY *v11; // rdx
  __int64 v12; // rax
  int v13; // ecx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-40h] BYREF
  __int16 v15; // [rsp+38h] [rbp-38h]
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+58h] [rbp-18h]
  int v19; // [rsp+5Ch] [rbp-14h]

  NumberOfBytes = 1024LL;
  Pool2 = 0LL;
  v15 = 0;
  while ( 1 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'twtE');
    if ( !Pool2 )
    {
      break;
    }
    Object = ZwQueryObject(0LL, ObjectTypesInformation, Pool2, NumberOfBytes, (PULONG)&NumberOfBytes);
    if ( Object != STATUS_INFO_LENGTH_MISMATCH )
    {
      if ( Object >= 0 )
      {
        v16.Size = 4;
        v6 = -(a2 != 0);
        v16.Ptr = (ULONGLONG)&NumberOfBytes + 4;
        v16.Reserved = 0;
        v7 = Pool2 + 4;
        v8 = v6 + 4389;
        for ( i = 0;
              i < *(_DWORD *)Pool2;
              v7 = (unsigned __int16 *)((char *)v7 + ((v7[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 104) )
        {
          if ( i )
          {
            v10 = *a1;
            v11 = (_SLIST_ENTRY *)*((_QWORD *)a1 + 170);
            WORD2(NumberOfBytes) = *((unsigned __int8 *)v7 + 90);
            v12 = *((_QWORD *)v7 + 1);
            v13 = *v7 + 2;
            v19 = 0;
            v18 = v13;
            v17 = v12;
            EtwpLogKernelEvent(&v16, v11, v10, 2u, v8, 5249026);
          }
          ++i;
        }
      }
      ExFreePoolWithTag(Pool2, 0);
      return;
    }
  }
}
