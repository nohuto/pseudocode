/*
 * XREFs of PiNotifyCiDriverBlocked
 * Callers:
 *     PiIsDriverBlocked
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PiNotifyCiDriverBlocked(__int128 *a1, int a2, const void **a3)
{
  unsigned int v6; // ebx
  char *Pool2; // rax
  void *v8; // rdi
  __int128 v10; // xmm0
  ULONG v11; // r8d
  unsigned int updated; // ebx

  v6 = *(unsigned __int16 *)a3 + 22;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v6, '  pP');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v10 = *a1;
  *((_DWORD *)Pool2 + 4) = a2;
  *(_OWORD *)Pool2 = v10;
  *((_WORD *)Pool2 + 10) = *(_WORD *)a3;
  memmove(Pool2 + 22, a3[1], *(unsigned __int16 *)a3);
  v11 = 4096;
  if ( v6 < 0x1000 )
  {
    v11 = v6;
  }
  updated = ZwUpdateWnfStateData(&WNF_CI_BLOCKED_DRIVER, v8, v11, 0LL, 0LL, 0, 0);
  ExFreePoolWithTag(v8, 0);
  return updated;
}
