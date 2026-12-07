/*
 * XREFs of MiEnumerateQuarantinedBadHugeRangePages
 * Callers:
 *     MmEnumerateBadPages
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiEnumerateBadHugeRangePages
 *     MiReleaseSpinLockShared
 */

void __fastcall MiEnumerateQuarantinedBadHugeRangePages(unsigned __int64 a1)
{
  unsigned __int64 v2; // rsi
  ULONG_PTR v3; // rdx
  unsigned __int64 *Pool; // rbx
  KIRQL v5; // al
  unsigned __int8 v6; // bp
  __int64 v7; // rsi
  unsigned __int64 **v8; // rax

  while ( 1 )
  {
    v2 = qword_140E301A8;
    if ( !qword_140E301A8 )
    {
      break;
    }
    if ( (unsigned __int64)qword_140E301A8 > 0x1FFFFFFFFFFFFFFFLL
      || (v3 = 8 * qword_140E301A8 + 32, v3 <= 8 * qword_140E301A8)
      || (Pool = (unsigned __int64 *)MiAllocatePool(0x40uLL, v3, 1631743309)) == 0LL )
    {
      *(_DWORD *)(a1 + 16) = -1073741670;
      return;
    }
    v5 = ExAcquireSpinLockShared(&dword_140E30150);
    v6 = v5;
    if ( v2 >= qword_140E301A8 )
    {
      Pool[3] = (unsigned __int64)(Pool + 4);
      v7 = MiEnumerateBadHugeRangePages(Pool + 4, v2, 1);
      MiReleaseSpinLockShared(&dword_140E30150, v6);
      if ( v7 )
      {
        Pool[2] = v7;
        *(_QWORD *)(a1 + 24) += v7;
        v8 = *(unsigned __int64 ***)(a1 + 8);
        if ( *v8 != (unsigned __int64 *)a1 )
        {
          __fastfail(3u);
        }
        *Pool = a1;
        Pool[1] = (unsigned __int64)v8;
        *v8 = Pool;
        *(_QWORD *)(a1 + 8) = Pool;
      }
      else
      {
        ExFreePoolWithTag(Pool, 0);
      }
      return;
    }
    MiReleaseSpinLockShared(&dword_140E30150, v5);
    ExFreePoolWithTag(Pool, 0);
  }
}
