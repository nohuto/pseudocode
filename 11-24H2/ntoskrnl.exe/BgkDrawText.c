/*
 * XREFs of BgkDrawText
 * Callers:
 *     NtDrawText
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 *     BgpTxtDisplayString
 */

__int64 __fastcall BgkDrawText(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  _DWORD *v6; // [rsp+20h] [rbp-18h]

  if ( !byte_140E65F74 || !byte_140E65F7C )
  {
    return 3221225473LL;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    BgpFwAcquireLock();
    if ( (dword_140EF05F0 & 1) == 0 || (dword_140EF05F0 & 0x100) != 0 )
    {
      v2 = -1073741823;
    }
    else if ( qword_140EF06A0 && qword_140EF06B8 )
    {
      v2 = BgpTxtDisplayString(qword_140EF06B8, a1, v3, v4, v6);
    }
    else
    {
      v2 = -1073741670;
    }
    BgpFwReleaseLock();
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v2;
}
