/*
 * XREFs of wistd::__function::__func__lambda_5ef82f1341bec660ac8d1a696de4a81a__bool___cdecl(unsigned_short_const__)_::operator() @ 0x180309850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall wistd::__function::__func__lambda_5ef82f1341bec660ac8d1a696de4a81a__bool___cdecl_unsigned_short_const____::operator()(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  char v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *a2;
  v5 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(v2 + 216) + 232LL))(
    *(_QWORD *)(v2 + 216),
    v3,
    0LL,
    &v5);
  return v5;
}
