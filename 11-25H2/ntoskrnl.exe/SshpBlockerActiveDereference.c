/*
 * XREFs of SshpBlockerActiveDereference
 * Callers:
 *     SleepstudyHelperBlockerActiveDereference
 *     SshpDereferenceBlocker
 * Callees:
 *     SshpIterateParentBlockers
 */

__int64 __fastcall SshpBlockerActiveDereference(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  if ( *(_DWORD *)(a1 + 20) < (int)a2 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v2 = 0;
    v4[0] = 1LL;
    v6 = 0;
    v4[1] = a1;
    v5 = a2;
    SshpIterateParentBlockers((PKSPIN_LOCK)a1, a2, (__int64)v4);
  }
  return v2;
}
