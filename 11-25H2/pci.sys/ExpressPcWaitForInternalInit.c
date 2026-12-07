/*
 * XREFs of ExpressPcWaitForInternalInit
 * Callers:
 *     ExpressPcProcessWorkQueueItem
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ExpressPcWaitForInternalInit(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)(a1 + 8) + 1016LL))(
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1040LL),
    9LL,
    &v3);
  return (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(a1 + 8) + 1024LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1040LL),
           &v3);
}
