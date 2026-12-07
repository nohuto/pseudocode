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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _DWORD *v8; // [rsp+20h] [rbp-18h]

  if ( !byte_140E66078 || !byte_140E66081 )
  {
    return 3221225473LL;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    BgpFwAcquireLock();
    if ( (dword_140EF0630 & 1) == 0 || (dword_140EF0630 & 0x100) != 0 )
    {
      v2 = -1073741823;
    }
    else if ( qword_140EF06E0 && (v4 = qword_140EF06F8) != 0 )
    {
      v2 = BgpTxtDisplayString(qword_140EF06F8, a1, v5, v6, v8);
    }
    else
    {
      v2 = -1073741670;
    }
    BgpFwReleaseLock(v4, v3);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v2;
}
