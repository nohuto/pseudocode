/*
 * XREFs of IopAdjustFileObjectKeepAliveCount
 * Callers:
 *     IoIncrementKeepAliveCount
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetSetSpecificExtension
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall IopAdjustFileObjectKeepAliveCount(PFILE_OBJECT a1, __int64 a2, int a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *Pool2; // rbx
  _QWORD *v6; // rsi
  __int64 result; // rax
  unsigned int v11; // edi
  __int64 v12; // r14
  KIRQL v13; // al
  __int64 v14; // rcx
  KIRQL v15; // r9
  __int64 *i; // r8
  int v17; // eax
  int v18; // edx
  _QWORD *FileObjectExtension; // r14
  _DWORD *v20; // rax
  bool v21; // al
  __int64 v22; // [rsp+30h] [rbp-38h] BYREF

  v22 = 0LL;
  Pool2 = 0LL;
  v6 = 0LL;
  if ( a3 )
  {
    result = IopGetSetSpecificExtension(a1, 1, 0x20u, 1, &v22, 0LL);
    v11 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'aKoI');
    if ( Pool2 )
    {
      v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'aKoI');
      if ( !v6 )
      {
        ExFreePoolWithTag(Pool2, 0);
        Pool2 = 0LL;
      }
    }
    v12 = v22;
  }
  else
  {
    FileObjectExtension = a1->FileObjectExtension;
    v11 = 0;
    if ( !FileObjectExtension )
    {
      return 3221225485LL;
    }
    v12 = FileObjectExtension[2];
    if ( !v12 )
    {
      return 3221225485LL;
    }
  }
  v13 = KeAcquireSpinLockRaiseToDpc(&a1->IrpListLock);
  v14 = *(_QWORD *)(v12 + 24);
  v15 = v13;
  if ( v14 )
  {
    for ( i = *(__int64 **)(v12 + 24); i; i = (__int64 *)*i )
    {
      if ( i[1] == a2 )
      {
        v17 = *((_DWORD *)i + 4);
        v18 = v17 + 1;
        if ( !a3 )
        {
          v18 = v17 - 1;
        }
        *((_DWORD *)i + 4) = v18;
        *a5 = i[3];
        *a4 = v18;
        goto LABEL_12;
      }
    }
  }
  if ( a3 )
  {
    if ( Pool2 )
    {
      *Pool2 = v14;
      *(_QWORD *)(v12 + 24) = Pool2;
      *((_DWORD *)Pool2 + 4) = 1;
      Pool2[1] = a2;
      Pool2[3] = v6;
      v6[3] = a2;
      v6[5] = a1;
      v21 = 0;
      if ( (a1->Flags & 0x20000000) != 0 )
      {
        v20 = a1->FileObjectExtension;
        if ( !v20 || (*v20 & 8) == 0 )
        {
          v21 = 1;
        }
      }
      *((_BYTE *)v6 + 18) = v21;
      Pool2 = 0LL;
      *a5 = v6;
      v6 = 0LL;
      *a4 = 1;
    }
    else
    {
      v11 = -1073741670;
    }
  }
  else
  {
    v11 = -1073741811;
  }
LABEL_12:
  KeReleaseSpinLock(&a1->IrpListLock, v15);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v11;
}
