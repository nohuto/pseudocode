/*
 * XREFs of SepReadSingleCap
 * Callers:
 *     SepReadAndInsertCaps
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlValidSid
 *     ZwQueryValueKey
 */

__int64 __fastcall SepReadSingleCap(HANDLE KeyHandle, int a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  ULONG Length; // ebp
  _DWORD *Pool2; // rdi
  NTSTATUS v8; // ebx
  __int64 v9; // r12
  int v10; // esi
  SIZE_T v11; // rbx
  char *v12; // rax
  char *v13; // rsi
  char *v14; // r13
  unsigned __int64 v15; // r14
  __int16 v16; // ax
  char *v17; // r14
  unsigned int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // r10
  __int64 v21; // rax
  ULONG ResultLength; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v24; // [rsp+80h] [rbp+18h]
  __int64 v25; // [rsp+88h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  ResultLength = 0;
  Length = a2 + 18;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(a2 + 18), 'pSeS');
  if ( Pool2 )
  {
    v8 = ZwQueryValueKey(KeyHandle, &ContainedCapes, KeyValuePartialInformation, Pool2, Length, &ResultLength);
    if ( v8 < 0 )
    {
      goto LABEL_24;
    }
    v9 = (Pool2[2] >> 2) & (unsigned int)-(Pool2[2] != 0);
    v8 = ZwQueryValueKey(KeyHandle, &CapeName, KeyValuePartialInformation, Pool2, Length, &ResultLength);
    if ( v8 < 0 )
    {
      goto LABEL_24;
    }
    v10 = Pool2[2] + ((8 * v9 + 73) & 0xFFFFFFFE);
    v8 = ZwQueryValueKey(KeyHandle, &CapSid, KeyValuePartialInformation, Pool2, Length, &ResultLength);
    if ( v8 < 0 )
    {
      goto LABEL_24;
    }
    v11 = (unsigned int)(v10 + Pool2[2]);
    v12 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'pSeS');
    v13 = v12;
    if ( v12 )
    {
      v14 = &v12[v11];
      v8 = ZwQueryValueKey(KeyHandle, &CapeFlags, KeyValuePartialInformation, Pool2, Length, &ResultLength);
      if ( v8 >= 0 )
      {
        if ( Pool2[2] == 4 )
        {
          *((_DWORD *)v13 + 14) = Pool2[3];
          v8 = ZwQueryValueKey(KeyHandle, &CapeName, KeyValuePartialInformation, Pool2, Length, &ResultLength);
          if ( v8 >= 0 )
          {
            v15 = (unsigned __int64)&v13[8 * (unsigned int)v9 + 73] & 0xFFFFFFFFFFFFFFFEuLL;
            if ( v15 + (unsigned int)Pool2[2] <= (unsigned __int64)v14 )
            {
              v16 = *((_WORD *)Pool2 + 4);
              *((_WORD *)v13 + 21) = v16;
              *((_WORD *)v13 + 20) = v16;
              *((_QWORD *)v13 + 6) = v15;
              memmove(
                (void *)((unsigned __int64)&v13[8 * v9 + 73] & 0xFFFFFFFFFFFFFFFEuLL),
                Pool2 + 3,
                (unsigned int)Pool2[2]);
              v17 = (char *)((unsigned int)Pool2[2] + v15);
              v8 = ZwQueryValueKey(KeyHandle, &CapSid, KeyValuePartialInformation, Pool2, Length, &ResultLength);
              if ( v8 < 0 )
              {
                goto LABEL_24;
              }
              if ( &v17[Pool2[2]] <= v14 )
              {
                *((_QWORD *)v13 + 3) = v17;
                memmove(v17, Pool2 + 3, (unsigned int)Pool2[2]);
                v8 = ZwQueryValueKey(
                       KeyHandle,
                       &ContainedCapes,
                       KeyValuePartialInformation,
                       Pool2,
                       Length,
                       &ResultLength);
                if ( v8 >= 0 )
                {
                  v18 = v24;
                  v19 = 0LL;
                  v20 = v25;
                  *((_DWORD *)v13 + 15) = v9;
                  while ( (unsigned int)v19 < (unsigned int)v9 )
                  {
                    v21 = (unsigned int)Pool2[v19 + 3];
                    if ( (unsigned int)v21 >= v18 )
                    {
                      goto LABEL_13;
                    }
                    *(_QWORD *)&v13[8 * v19 + 64] = v20 + 56 * v21;
                    v19 = (unsigned int)(v19 + 1);
                  }
                  if ( RtlValidSid(*((PSID *)v13 + 3)) )
                  {
                    *a5 = v13;
                  }
                  else
                  {
                    v8 = STATUS_INVALID_SID;
                  }
                }
                goto LABEL_24;
              }
            }
LABEL_13:
            v8 = STATUS_BUFFER_TOO_SMALL;
          }
        }
        else
        {
          v8 = STATUS_INVALID_PARAMETER;
        }
      }
    }
    else
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
    }
LABEL_24:
    ExFreePoolWithTag(Pool2, 'pSeS');
    return (unsigned int)v8;
  }
  return (unsigned int)-1073741670;
}
