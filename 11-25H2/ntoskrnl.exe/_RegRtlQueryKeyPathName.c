/*
 * XREFs of _RegRtlQueryKeyPathName
 * Callers:
 *     _PnpCtxRegQueryKeyPathName
 * Callees:
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlULongSub
 *     ZwClose
 *     ZwQueryObject
 */

__int64 __fastcall RegRtlQueryKeyPathName(__int64 a1, const void **a2, unsigned int *a3)
{
  HANDLE v5; // r14
  __int64 v6; // rcx
  int v7; // ebx
  unsigned __int64 v8; // rdi
  const void **v9; // r13
  HANDLE v10; // rcx
  ULONG v11; // r9d
  NTSTATUS v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // esi
  SIZE_T v15; // rcx
  const void **Pool2; // rsi
  NTSTATUS v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // r14d
  ULONG pulResult; // [rsp+30h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-18h] BYREF
  __int128 v23; // [rsp+40h] [rbp-10h] BYREF
  ULONG ulMinuend; // [rsp+98h] [rbp+48h] BYREF

  Handle = 0LL;
  v23 = 0LL;
  pulResult = 0;
  ulMinuend = 0;
  v5 = (HANDLE)a1;
  if ( !RegRtlIsPredefinedKey(a1) || (v7 = RegRtlOpenPredefinedKey(v6, (__int64)&Handle), v7 >= 0) )
  {
    v8 = 2LL * *a3;
    if ( v8 > 0xFFFFFFFF )
    {
      v7 = -1073741675;
    }
    else
    {
      v9 = (const void **)&v23;
      v10 = v5;
      v11 = 16;
      if ( (unsigned int)v8 >= 0x10 )
      {
        v9 = a2;
        v11 = 2 * *a3;
      }
      if ( Handle )
      {
        v10 = Handle;
      }
      v12 = ZwQueryObject(v10, ObjectNameInformation, v9, v11, &ulMinuend);
      v7 = v12;
      if ( !v12 )
      {
        v13 = *(unsigned __int16 *)v9;
        v14 = v13 + 2;
        *a3 = (v13 + 2) >> 1;
        if ( (unsigned int)v8 >= v13 + 2 )
        {
          memmove(a2, v9[1], v13);
          *((_WORD *)a2 + ((unsigned __int64)v14 >> 1) - 1) = 0;
          goto LABEL_30;
        }
        goto LABEL_17;
      }
      if ( v12 == STATUS_INFO_LENGTH_MISMATCH )
      {
        v7 = RtlULongSub(ulMinuend, 0x10u, &pulResult);
        if ( v7 < 0 )
        {
          goto LABEL_30;
        }
        if ( (unsigned int)v8 < pulResult )
        {
          *a3 = pulResult >> 1;
LABEL_17:
          v7 = -1073741789;
          goto LABEL_30;
        }
        Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_PAGED, v15, 'LGER');
        if ( Pool2 )
        {
          if ( Handle )
          {
            v5 = Handle;
          }
          v17 = ZwQueryObject(v5, ObjectNameInformation, Pool2, ulMinuend, &ulMinuend);
          v7 = v17;
          if ( v17 >= 0 )
          {
            if ( v17 )
            {
              v7 = -1073741595;
            }
            else
            {
              v18 = *(unsigned __int16 *)Pool2;
              v19 = v18 + 2;
              *a3 = (v18 + 2) >> 1;
              if ( (unsigned int)v8 < v18 + 2 )
              {
                v7 = -1073741789;
              }
              else
              {
                memmove(a2, Pool2[1], v18);
                *((_WORD *)a2 + ((unsigned __int64)v19 >> 1) - 1) = 0;
              }
            }
          }
          ExFreePoolWithTag(Pool2, 0);
        }
        else
        {
          v7 = -1073741801;
        }
      }
      else if ( v12 >= 0 )
      {
        v7 = -1073741595;
      }
    }
  }
LABEL_30:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v7;
}
