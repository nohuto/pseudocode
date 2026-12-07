/*
 * XREFs of FsRtlpOplockEnqueueRH
 * Callers:
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     FsRtlpOplockDequeueRH
 *     IoSetOplockPrivateFoExt
 */

__int64 __fastcall FsRtlpOplockEnqueueRH(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // r9d
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]
  _QWORD *v10; // [rsp+48h] [rbp-10h]

  v2 = *a1;
  if ( *(__int64 **)(*a1 + 8) != a1 )
  {
    __fastfail(3u);
  }
  *a2 = v2;
  a2[1] = a1;
  *(_QWORD *)(v2 + 8) = a2;
  *a1 = (__int64)a2;
  v4 = a2[3];
  v9 = 0LL;
  v10 = a2;
  memset(v8, 0, sizeof(v8));
  v6 = IoSetOplockPrivateFoExt(v4, (__int64)v8);
  if ( v6 < 0 )
  {
    FsRtlpOplockDequeueRH((__int64)a2, v5);
  }
  return (unsigned int)v6;
}
