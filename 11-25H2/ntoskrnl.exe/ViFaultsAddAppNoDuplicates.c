/*
 * XREFs of ViFaultsAddAppNoDuplicates
 * Callers:
 *     VfFaultsAddAllApps
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memmove
 *     RtlInitUnicodeString
 *     RtlUpcaseUnicodeString
 *     ViFaultsIsAppTarget
 */

__int64 __fastcall ViFaultsAddAppNoDuplicates(void *Src, __int64 a2)
{
  size_t v2; // rdi
  unsigned int v4; // ebp
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v6; // rsi
  KIRQL v7; // bl
  UNICODE_STRING **v8; // rax

  v2 = 2 * a2;
  v4 = 0;
  Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * a2 + 34, 'AFfV');
  v6 = Pool2;
  if ( Pool2 )
  {
    memmove(&Pool2[2], Src, v2);
    *(unsigned __int16 *)((char *)&v6[2].Length + v2) = 0;
    RtlInitUnicodeString(v6 + 1, &v6[2].Length);
    RtlUpcaseUnicodeString(v6 + 1, v6 + 1, 0);
    v7 = KeAcquireSpinLockRaiseToDpc(&ViFaultInjectionLock);
    if ( (unsigned int)ViFaultsIsAppTarget((__int64)&v6[1]) )
    {
      ExFreePoolWithTag(v6, 0);
    }
    else
    {
      v8 = (UNICODE_STRING **)qword_140F048C8;
      if ( *(PVOID **)qword_140F048C8 != &ViFaultApplicationsList )
      {
        __fastfail(3u);
      }
      *(_QWORD *)&v6->Length = &ViFaultApplicationsList;
      v6->Buffer = (wchar_t *)v8;
      *v8 = v6;
      qword_140F048C8 = (__int64)v6;
    }
    KeReleaseSpinLock(&ViFaultInjectionLock, v7);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
