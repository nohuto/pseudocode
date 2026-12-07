/*
 * XREFs of ?LkdForAtomAdditionFailure@@YAXPEAXJ@Z
 * Callers:
 *     UserAddAtomEx
 *     UserAddAtomToAtomTable
 *     UserAddAtomToAtomTableEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall LkdForAtomAdditionFailure(void *a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 UserSessionState; // rbx
  __int64 v6; // [rsp+40h] [rbp-28h]

  v2 = a2;
  if ( a1 == *(void **)(W32GetUserSessionState(a1, a2) + 42576) )
  {
    v3 = *((_QWORD *)PtiCurrent() + 66);
    *(_QWORD *)(v3 + 224) |= 0x800uLL;
    UserSessionState = W32GetUserSessionState(v3, v4);
    if ( !*(_BYTE *)(UserSessionState + 43440) )
    {
      LODWORD(v6) = 0;
      DbgkWerCaptureLiveKernelDump(
        (__int64)L"win32kbase.sys",
        400LL,
        21LL,
        v2,
        0LL,
        (__int64)KeGetCurrentThread(),
        0LL,
        0LL,
        v6);
      *(_BYTE *)(UserSessionState + 43440) = 1;
    }
  }
}
