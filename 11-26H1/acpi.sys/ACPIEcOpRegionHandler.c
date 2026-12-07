/*
 * XREFs of ACPIEcOpRegionHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIEcLogAction
 *     ACPIEcServiceDevice
 *     memset
 */

__int64 __fastcall ACPIEcOpRegionHandler(
        int a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        void *a5,
        __int64 a6,
        void (__fastcall *a7)(__int64),
        __int64 a8)
{
  size_t v8; // rsi
  char v10; // bl
  KSPIN_LOCK *v11; // rbp
  KIRQL v12; // r14
  _QWORD *Pool2; // rax
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rbx

  v8 = a4;
  v10 = a3;
  if ( a3 > 0xFF || a3 + a4 > 0x100 )
  {
    goto LABEL_11;
  }
  v11 = (KSPIN_LOCK *)(a6 + 88);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a6 + 88));
  if ( *(_BYTE *)(a6 + 121) > 1u
    || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'EpcA'), (v14 = Pool2) == 0LL) )
  {
    KeReleaseSpinLock(v11, v12);
LABEL_11:
    memset(a5, 255, v8);
    a7(a8);
    return 259LL;
  }
  *((_BYTE *)Pool2 + 17) = v10;
  *((_WORD *)Pool2 + 9) = v8;
  *((_BYTE *)Pool2 + 16) = (a1 != 0) + 0x80;
  Pool2[4] = a7;
  Pool2[5] = a8;
  Pool2[3] = a5;
  v15 = *(_QWORD **)(a6 + 480);
  if ( *v15 != a6 + 472 )
  {
    __fastfail(3u);
  }
  *v14 = a6 + 472;
  v14[1] = v15;
  *v15 = v14;
  *(_QWORD *)(a6 + 480) = v14;
  v16 = *(_QWORD *)(a6 + 488);
  ACPIEcLogAction(a6, 0x90u, v16 == 0, 0LL);
  KeReleaseSpinLock(v11, v12);
  if ( !v16 )
  {
    ACPIEcServiceDevice(a6);
  }
  return 259LL;
}
