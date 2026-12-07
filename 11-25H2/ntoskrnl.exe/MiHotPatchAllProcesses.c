/*
 * XREFs of MiHotPatchAllProcesses
 * Callers:
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiHotPatchProcess
 *     PsGetNextProcess
 */

__int64 __fastcall MiHotPatchAllProcesses(unsigned int a1, unsigned int a2, unsigned int a3)
{
  _KPROCESS *i; // rcx
  int v7; // eax
  __int64 *NextProcess; // rax
  _KPROCESS *v9; // rdi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  for ( i = 0LL; ; i = v9 )
  {
    NextProcess = PsGetNextProcess(i);
    v9 = (_KPROCESS *)NextProcess;
    if ( !NextProcess )
    {
      break;
    }
    v7 = *((_DWORD *)NextProcess + 383);
    if ( (v7 & 0x1000) == 0 && (v7 & 1) == 0 && !v9[3].Padding[5] )
    {
      KeStackAttachProcess(v9, &ApcState);
      MiHotPatchProcess((__int64)v9, a1, a2, a3);
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
  }
  return 0LL;
}
