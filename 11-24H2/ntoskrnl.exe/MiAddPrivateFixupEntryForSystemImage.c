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
                        + 2LL),
                         1767075149);
  if ( !Pool )
  {
    return 0LL;
  }
  v6 = MiAllocatePool(0x40uLL, 0x38uLL, 1766222157);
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
  v7 = ExAcquireSpinLockExclusive(dword_140E2D99C);
  v8 = (_QWORD *)qword_140E2D988;
  if ( *(__int64 **)qword_140E2D988 != &qword_140E2D980 )
  {
    __fastfail(3u);
  }
  *v6 = &qword_140E2D980;
  v6[1] = v8;
  *v8 = v6;
  qword_140E2D988 = (__int64)v6;
  MiReleaseSpinLockExclusive(dword_140E2D99C, v7);
  return 1LL;
}
