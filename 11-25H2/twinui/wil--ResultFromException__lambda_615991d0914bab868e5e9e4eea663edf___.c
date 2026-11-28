/*
 * XREFs of wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___ @ 0x180345B08
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run @ 0x180346A50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___--Run.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___(__int64 **a1)
{
  __int64 v1; // rbx
  void (__fastcall *v2)(__int64, __int64, _QWORD); // rsi
  unsigned int v3; // edi
  __int64 (__fastcall ***v4)(_QWORD); // rcx
  __int64 v5; // rax
  wil *v6; // rcx
  __int64 result; // rax

  v1 = **a1;
  v2 = *(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v1 + 24LL);
  v3 = *(unsigned __int8 *)a1[2];
  v4 = (__int64 (__fastcall ***)(_QWORD))*a1[1];
  try
  {
    v5 = (**v4)(v4);
    v2(v1, v5, v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v6);
  }
  return result;
}
