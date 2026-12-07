/*
 * XREFs of VmpSecureMemoryForPin
 * Callers:
 *     VmpMergeMemoryRanges
 *     VmpPinMemoryRange
 *     VmpSplitMemoryRange
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     MmSecureVirtualMemoryEx
 */

__int64 __fastcall VmpSecureMemoryForPin(_EX_RUNDOWN_REF *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _EX_RUNDOWN_REF *v4; // rdi
  unsigned int v8; // ebx
  HANDLE v9; // rax

  v4 = a1 + 16;
  v8 = 0;
  if ( ExAcquireRundownProtection_0(a1 + 16) )
  {
    v9 = MmSecureVirtualMemoryEx((PVOID)(a2 << 12), a3 << 12, 1u, 0xAu);
    if ( v9 )
    {
      *a4 = v9;
    }
    else
    {
      v8 = -1073741670;
      ExReleaseRundownProtection_0(v4);
    }
  }
  else
  {
    return (unsigned int)-1073741558;
  }
  return v8;
}
