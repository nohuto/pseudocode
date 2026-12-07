/*
 * XREFs of ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 * Callers:
 *     ?NormalAPCInvalidateCOMPOSITEDWnd@@YAXPEAX00@Z
 *     FlushWEFCOMPOSITEDDCEBounds
 *     InvalidateWEFCOMPOSITEDDCEs
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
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
  HRGN RectRgnIndirect; // rdi
  _BYTE v10[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __m128i v12; // [rsp+30h] [rbp-20h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  v5 = 0;
  v12 = *a2;
  v4 = v12;
  v6 = *(_DWORD *)(v2 + 88);
  v7 = *(_DWORD *)(v2 + 92);
  v12.m128i_i32[2] += v6;
  v12.m128i_i32[3] += v7;
  v12.m128i_i32[1] += v7;
  v12.m128i_i32[0] = v6 + _mm_cvtsi128_si32(v4);
  RectRgnIndirect = (HRGN)GreCreateRectRgnIndirect((__int64)&v12);
  if ( RectRgnIndirect )
  {
    v10[0] = 0;
    v11 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v10);
    xxxInternalInvalidate(a1, RectRgnIndirect, 0x485u);
    if ( v10[0] )
    {
      --*(_DWORD *)(v11 + 28);
    }
    GreDeleteObject((__int64)RectRgnIndirect);
    return 1;
  }
  return v5;
}
