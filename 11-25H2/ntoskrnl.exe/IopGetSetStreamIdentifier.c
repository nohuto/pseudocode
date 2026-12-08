/*
 * XREFs of IopGetSetStreamIdentifier
 * Callers:
 *     IoAllocateSfioStreamIdentifier
 * Callees:
 *     ExAllocatePool2
 *     IopGetSetSpecificExtension
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall IopGetSetStreamIdentifier(PFILE_OBJECT a1, unsigned int a2, __int64 a3, _QWORD *a4, char a5)
{
  unsigned int v5; // ebx
  __int64 v7; // r12
  __int64 result; // rax
  _QWORD *v11; // rdi
  KSPIN_LOCK *p_IrpListLock; // rbp
  KIRQL v13; // al
  _QWORD *v14; // rdx
  _QWORD *Pool2; // rsi
  KIRQL v16; // al
  _QWORD *v17; // rcx
  _QWORD *v18; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v19; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  v7 = a2;
  v18 = 0LL;
  result = IopGetSetSpecificExtension(a1, 4, 0x10u, a5, &v18, &v19);
  if ( (int)result < 0 )
  {
    goto LABEL_8;
  }
  v11 = v18;
  if ( !v18 )
  {
LABEL_7:
    result = 0LL;
LABEL_8:
    *a4 = 0LL;
    return result;
  }
  p_IrpListLock = &a1->IrpListLock;
  v13 = KeAcquireSpinLockRaiseToDpc(p_IrpListLock);
  v14 = (_QWORD *)*v11;
  if ( !*v11 )
  {
    v11[1] = v11;
    v14 = v11;
    *v11 = v11;
  }
  while ( v14 != v11 )
  {
    if ( v14[3] == a3 )
    {
      if ( a5 )
      {
        *a4 = 0LL;
        v5 = -1073741791;
      }
      else
      {
        *a4 = v14[2];
      }
      KeReleaseSpinLock(p_IrpListLock, v13);
      return v5;
    }
    v14 = (_QWORD *)*v14;
  }
  KeReleaseSpinLock(p_IrpListLock, v13);
  if ( !a5 )
  {
    goto LABEL_7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 + 32, 'tSoI');
  if ( !Pool2 )
  {
    result = 3221225626LL;
    goto LABEL_8;
  }
  v16 = KeAcquireSpinLockRaiseToDpc(p_IrpListLock);
  v17 = (_QWORD *)v11[1];
  if ( (_QWORD *)*v17 != v11 )
  {
    __fastfail(3u);
  }
  Pool2[1] = v17;
  *Pool2 = v11;
  *v17 = Pool2;
  v11[1] = Pool2;
  Pool2[2] = Pool2 + 4;
  Pool2[3] = a3;
  *a4 = Pool2 + 4;
  KeReleaseSpinLock(p_IrpListLock, v16);
  return 0LL;
}
