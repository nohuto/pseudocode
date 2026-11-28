/*
 * XREFs of ?ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z @ 0x140063F70
 * Callers:
 *     ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x140063EE0 (-EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFveAutoPtr::ValidateLockoutState(CFveAutoPtr *this, int *a2)
{
  unsigned int v4; // eax
  int v5; // [rsp+20h] [rbp-28h]

  *a2 = 0;
  if ( !*(_DWORD *)this )
    return 21LL;
  if ( *((_DWORD *)this + 1) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 48LL))(
           *((_QWORD *)this + 16),
           *((_QWORD *)this + 15));
    if ( v4 )
    {
      v5 = 1067;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v4,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v5,
        L"EasValidateDeviceLockoutState",
        &pPassword);
      *a2 = 1;
    }
  }
  return 0LL;
}
