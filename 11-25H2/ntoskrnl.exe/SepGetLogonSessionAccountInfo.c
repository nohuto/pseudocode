/*
 * XREFs of SepGetLogonSessionAccountInfo
 * Callers:
 *     AdtpBuildLogonIdStrings
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 */

__int64 __fastcall SepGetLogonSessionAccountInfo(_DWORD *a1, UNICODE_STRING *a2, PUNICODE_STRING a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  struct _KTHREAD *CurrentThread; // rax
  int v10; // edi
  __int64 v11; // rbx
  _ERESOURCE *v12; // r13
  __int64 *i; // rbx
  PVOID v14; // rsi
  wchar_t *v15; // rax
  wchar_t *Pool2; // rax
  __int64 v17; // rbp
  wchar_t *Buffer; // rcx
  wchar_t *v20; // rcx

  v4 = 1529154084 * *a1;
  CurrentThread = KeGetCurrentThread();
  v10 = 0;
  --CurrentThread->KernelApcDisable;
  v4 >>= 28;
  v11 = v4;
  v12 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (v4 & 3));
  ExAcquireResourceSharedLite(v12, 1u);
  for ( i = *(__int64 **)(SepLogonSessions + 8 * v11); ; i = (__int64 *)*i )
  {
    if ( !i )
    {
      v10 = -1073741729;
      goto LABEL_14;
    }
    if ( *a1 == *((_DWORD *)i + 2) && a1[1] == *((_DWORD *)i + 3) )
    {
      break;
    }
  }
  v14 = 0LL;
  *a2 = *((UNICODE_STRING *)i + 4);
  *a3 = *((PUNICODE_STRING)i + 5);
  a2->Buffer = 0LL;
  a3->Buffer = 0LL;
  if ( i[9]
    && (v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned __int16 *)i + 33), 'kAeS'),
        (a2->Buffer = v15) == 0LL) )
  {
    v10 = -1073741670;
  }
  else if ( i[11] )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned __int16 *)i + 41), 'kAeS');
    a3->Buffer = Pool2;
    if ( !Pool2 )
    {
      v10 = -1073741670;
    }
  }
  v17 = i[7];
  if ( v10 < 0 )
  {
    goto LABEL_20;
  }
  if ( a4 )
  {
    if ( v17 )
    {
      v14 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * *(unsigned __int8 *)(**(_QWORD **)(v17 + 152) + 1LL) + 8, 'iSeS');
      if ( !v14 )
      {
        v10 = -1073741670;
LABEL_20:
        Buffer = a2->Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
        }
        v20 = a3->Buffer;
        if ( v20 )
        {
          ExFreePoolWithTag(v20, 0);
        }
        goto LABEL_14;
      }
    }
  }
  memmove(a2->Buffer, (const void *)i[9], *((unsigned __int16 *)i + 33));
  memmove(a3->Buffer, (const void *)i[11], *((unsigned __int16 *)i + 41));
  if ( v14 )
  {
    memmove(v14, **(const void ***)(v17 + 152), 4LL * *(unsigned __int8 *)(**(_QWORD **)(v17 + 152) + 1LL) + 8);
    *a4 = v14;
  }
LABEL_14:
  ExReleaseResourceLite(v12);
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}
