/*
 * XREFs of HalpDmaInsertDeviceObjectByToken
 * Callers:
 *     HalpDmaCheckAdapterToken
 *     HalpDmaLinkDeviceObjectByToken
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall HalpDmaInsertDeviceObjectByToken(__int64 a1, __int64 a2, char a3)
{
  unsigned int v4; // ebx
  KIRQL v7; // bp
  __int64 *i; // rax
  _QWORD *Pool2; // rax
  _QWORD *v10; // rcx

  v4 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(&HalpDmaPdoListLock);
  for ( i = (__int64 *)HalpDmaPdoList; i != &HalpDmaPdoList; i = (__int64 *)*i )
  {
    if ( i[2] == a1 )
    {
      if ( !i[3] )
      {
        i[3] = a2;
      }
      goto LABEL_12;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x28uLL, 'DlaH');
  if ( Pool2 )
  {
    Pool2[2] = a1;
    Pool2[3] = a2;
    *((_BYTE *)Pool2 + 32) = a3;
    v10 = (_QWORD *)qword_140FC4218;
    if ( *(__int64 **)qword_140FC4218 != &HalpDmaPdoList )
    {
      __fastfail(3u);
    }
    *Pool2 = &HalpDmaPdoList;
    Pool2[1] = v10;
    *v10 = Pool2;
    qword_140FC4218 = (__int64)Pool2;
  }
  else
  {
    v4 = -1073741670;
  }
LABEL_12:
  KeReleaseSpinLock(&HalpDmaPdoListLock, v7);
  return v4;
}
