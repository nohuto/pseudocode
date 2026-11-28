/*
 * XREFs of IppFillPathRod @ 0x140179778
 * Callers:
 *     Ipv4GetAllPathParameters @ 0x140192E50 (Ipv4GetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x140197690 (Ipv6GetAllPathParameters.c)
 * Callees:
 *     IppFillPathRodUnderLock @ 0x140021210 (IppFillPathRodUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x140096050 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140096100 (RtlReleaseScalableReadLock.c)
 */

void __fastcall IppFillPathRod(size_t Size, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v6; // ebp
  __int64 v7; // rbx
  KIRQL v8; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  v3 = *a2;
  v9 = 0;
  v8 = 0;
  v6 = Size;
  v7 = **(_QWORD **)(v3 + 8);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v7 + 832), &v9, &v8);
  IppFillPathRodUnderLock(v6, (__int64)a2, a3);
  RtlReleaseScalableReadLock(v7 + 832, v9, v8);
}
