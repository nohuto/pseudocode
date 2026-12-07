/*
 * XREFs of vEnableSynchronize
 * Callers:
 *     <none>
 * Callees:
 *     UserSetTimer
 */

void __fastcall vEnableSynchronize(__int64 a1)
{
  int v1; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // bp
  int v7; // ecx
  __int64 v8; // rdi
  signed __int32 v9; // ett

  v1 = *(_DWORD *)(a1 + 2112);
  if ( (v1 & 0xC0) != 0 )
  {
    if ( (unsigned int)UserIsUserCritSecIn() )
    {
      v6 = 0;
    }
    else
    {
      v6 = 1;
      UserEnterUserCritSec(v4, v3, v5);
    }
    v8 = *(_QWORD *)(W32GetSessionState(v4, v3) + 96);
    if ( (v1 & 0x80u) != 0 && (*(_QWORD *)(v8 + 4720))++ == -1LL )
    {
      *(_QWORD *)(v8 + 4720) = UserSetTimer(v7);
    }
    if ( (v1 & 0x40) != 0 )
    {
      ++*(_DWORD *)(v8 + 4712);
    }
    _m_prefetchw((const void *)(a1 + 40));
    do
    {
      v9 = *(_DWORD *)(a1 + 40);
    }
    while ( v9 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 40), v9 | 0x800, v9) );
    if ( v6 )
    {
      UserLeaveUserCritSec();
    }
  }
}
