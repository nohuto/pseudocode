/*
 * XREFs of wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___ @ 0x1803467F0
 * Callers:
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803472C8 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  wil *v4; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL);
  try
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    v4 = *(wil **)a1;
    **(_DWORD **)a1 = v3;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
