/*
 * XREFs of MiAddPrivateFixupEntryForSystemImage
 * Callers:
 *     MiGetSystemAddressForImage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiInitializePrivateFixupBitmap
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiAddPrivateFixupEntryForSystemImage(_QWORD *a1, __int64 a2)
{
  RTL_BITMAP *Pool; // rdi
  _QWORD *v6; // rbx
  KIRQL v7; // al
  _QWORD *v8; // rcx

  Pool = (RTL_BITMAP *)MiAllocatePool(
                         0x40uLL,
                         8
                       * (((unsigned __int64)*(unsigned int *)(*a1 + 8LL) >> 6)
                        + ((*(_DWORD *)(*a1 + 8LL) & 0x3F) != 0)
                        + 2LL));
  if ( !Pool )
  {
    return 0LL;
  }
  v6 = (_QWORD *)MiAllocatePool(0x40uLL, 0x38uLL);
  if ( !v6 )
  {
    ExFreePoolWithTag(Pool, 0);
    return 0LL;
  }
  MiInitializePrivateFixupBitmap(Pool, a1, 1);
  v6[5] = Pool;
  v6[6] = a1;
  v6[2] = a2;
  v6[3] = a2 + (unsigned int)((*(_DWORD *)(*a1 + 8LL) << 12) - 1);
  v6[4] = *(_QWORD *)(*a1 + 32LL);
  v7 = ExAcquireSpinLockExclusive(dword_140E2DA9C);
  v8 = (_QWORD *)qword_140E2DA88;
  if ( *(__int64 **)qword_140E2DA88 != &qword_140E2DA80 )
  {
    __fastfail(3u);
  }
  *v6 = &qword_140E2DA80;
  v6[1] = v8;
  *v8 = v6;
  qword_140E2DA88 = (__int64)v6;
  MiReleaseSpinLockExclusive(dword_140E2DA9C, v7);
  return 1LL;
}
