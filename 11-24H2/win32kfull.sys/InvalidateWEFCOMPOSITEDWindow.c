/*
 * XREFs of ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 * Callers:
 *     ?NormalAPCInvalidateCOMPOSITEDWnd@@YAXPEAX00@Z
 *     FlushWEFCOMPOSITEDDCEBounds
 *     InvalidateWEFCOMPOSITEDDCEs
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     __security_check_cookie
 *     xxxInternalInvalidate
 */

__int64 __fastcall InvalidateWEFCOMPOSITEDWindow(struct tagWND *a1, __m128i *a2)
{
  __int64 v2; // rax
  __m128i v4; // xmm0
  unsigned int v5; // ebx
  int v6; // ecx
  int v7; // edx
  AtomicExecutionCheck *v8; // rcx
  HRGN RectRgnIndirect; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __m128i v14; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v5 = 0;
  v14 = *a2;
  v4 = v14;
  v6 = *(_DWORD *)(v2 + 88);
  v7 = *(_DWORD *)(v2 + 92);
  v14.m128i_i32[2] += v6;
  v14.m128i_i32[3] += v7;
  v14.m128i_i32[1] += v7;
  v14.m128i_i32[0] = v6 + _mm_cvtsi128_si32(v4);
  RectRgnIndirect = (HRGN)GreCreateRectRgnIndirect((__int64)&v14);
  if ( RectRgnIndirect )
  {
    AtomicExecutionCheck::EnforceConsistency(v8);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v11, v10);
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    xxxInternalInvalidate(a1, RectRgnIndirect, 0x485u);
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
    GreDeleteObject((__int64)RectRgnIndirect);
    return 1;
  }
  return v5;
}
