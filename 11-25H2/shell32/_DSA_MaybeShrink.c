/*
 * XREFs of _DSA_MaybeShrink @ 0x1800761C0
 * Callers:
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180075950 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     DSA_DeleteItem @ 0x180076158 (DSA_DeleteItem.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall DSA_MaybeShrink(__int64 a1)
{
  unsigned __int128 v2; // rax
  unsigned int v3; // esi
  unsigned __int64 v4; // rbx
  void *v5; // rbp
  HANDLE ProcessHeap; // rcx

  *(_QWORD *)&v2 = (unsigned int)(*(_DWORD *)(a1 + 24) + *(_DWORD *)a1 - 1) / *(_DWORD *)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 24)
     + *(_DWORD *)a1
     - 1
     - (unsigned int)(*(_DWORD *)(a1 + 24) + *(_DWORD *)a1 - 1) % *(_DWORD *)(a1 + 24);
  if ( (v3 & 0x80000000) == 0 && v3 < *(_DWORD *)(a1 + 16) )
  {
    v4 = *(unsigned int *)(a1 + 20);
    v5 = *(void **)(a1 + 8);
    ProcessHeap = GetProcessHeap();
    v2 = v4 * (unsigned __int128)v3;
    if ( is_mul_ok(v4, v3) )
    {
      if ( v5 )
        *(_QWORD *)&v2 = HeapReAlloc(ProcessHeap, DWORD2(v2), v5, v4 * v3);
      else
        *(_QWORD *)&v2 = HeapAlloc(ProcessHeap, DWORD2(v2), v4 * v3);
      if ( (_QWORD)v2 )
        *(_QWORD *)(a1 + 8) = v2;
    }
    *(_DWORD *)(a1 + 16) = v3;
  }
  return v2;
}
