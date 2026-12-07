/*
 * XREFs of SleepstudyHelperCreateBlockerFromGuid
 * Callers:
 *     PopPowerRequestStatsCreateSleepstudyBlocker
 *     PopUserShutdownInitializeSleepstudyDiagnostics
 *     SleepstudyHelper_RegisterComponentEx
 * Callees:
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SleepstudyHelperSetBlockerFriendlyName
 *     SSHSupportAllocatePaged
 */

__int64 __fastcall SleepstudyHelperCreateBlockerFromGuid(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        const UNICODE_STRING *a4,
        unsigned int a5,
        __int64 **a6)
{
  unsigned int v6; // ebx
  _DWORD *Paged; // rax
  __int64 *v12; // rdi
  __int128 v13; // xmm1
  int v14; // ebp

  v6 = 0;
  if ( a1
    && a2
    && a3
    && a4
    && a5 <= 8
    && a6
    && (Paged = SSHSupportAllocatePaged(0x60uLL, *(_DWORD *)(a1 + 24)), (v12 = (__int64 *)Paged) != 0LL) )
  {
    *(_QWORD *)Paged = a1;
    Paged[2] = a5;
    *((_OWORD *)Paged + 1) = *a2;
    v13 = *a3;
    *((_BYTE *)Paged + 88) = 1;
    *((_OWORD *)Paged + 2) = v13;
    v14 = SleepstudyHelperSetBlockerFriendlyName((UNICODE_STRING *)Paged, a4);
    if ( v14 < 0 )
    {
      SleepstudyHelperDestroyBlockerBuilder(v12);
      return (unsigned int)v14;
    }
    else
    {
      *a6 = v12;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
