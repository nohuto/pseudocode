/*
 * XREFs of KeSecureThread
 * Callers:
 *     PspCreateSecureThread
 * Callees:
 *     VslCreateSecureThread
 */

__int64 __fastcall KeSecureThread(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return VslCreateSecureThread(*(_QWORD *)(a1 + 544), a1, a2, a3, a4, a5, (_DWORD *)(a1 + 796));
}
