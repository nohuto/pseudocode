/*
 * XREFs of CcCopyBytesToUserBuffer
 * Callers:
 *     CcMapAndCopyFromCache
 * Callees:
 *     CcCopyReadExceptionFilter
 *     CcLockSystemCacheBuffer
 *     FsRtlIsNtstatusExpected
 *     HviCopyMemory
 *     IoFreeMdl
 *     memmove
 *     MmUnlockPages
 */

__int64 __fastcall CcCopyBytesToUserBuffer(char *a1, char *a2, ULONG a3, char a4)
{
  unsigned int v5; // ebx
  unsigned int v7; // edi
  struct _MDL *v8; // r12
  char *v9; // rdx
  unsigned int v11; // r13d
  __int64 v12; // rsi
  char *v13; // rax
  struct _MDL *v14; // [rsp+38h] [rbp-40h] BYREF
  char *v15; // [rsp+40h] [rbp-38h]
  char *v16; // [rsp+80h] [rbp+8h]
  unsigned int v17; // [rsp+98h] [rbp+20h] BYREF

  v16 = a1;
  v5 = a3;
  v7 = 0;
  v8 = 0LL;
  v14 = 0LL;
  v9 = 0LL;
  v15 = 0LL;
  v17 = 0;
  if ( a4 )
  {
    v9 = (char *)CcLockSystemCacheBuffer(a2, &v14, a3, IoReadAccess, (int *)&v17);
    v15 = v9;
    v8 = v14;
    if ( !v9 )
    {
      v7 = v17;
      goto LABEL_3;
    }
    a1 = v16;
  }
  while ( v5 )
  {
    if ( v5 >= 0x40000 )
    {
      v11 = 0x40000;
    }
    else
    {
      v11 = v5;
    }
    if ( a4 )
    {
      HviCopyMemory((__int64)a1, (__int64)v9, v11);
      v12 = v11;
    }
    else
    {
      v12 = v11;
      memmove(a1, a2, v11);
    }
    v5 -= v11;
    a1 = &v16[v12];
    v16 += v12;
    v13 = &v15[v12];
    if ( !a4 )
    {
      v13 = v15;
    }
    v9 = v13;
    v15 = v13;
    if ( !a4 )
    {
      a2 += v12;
    }
  }
LABEL_3:
  if ( v8 )
  {
    MmUnlockPages(v8);
    IoFreeMdl(v8);
  }
  return v7;
}
