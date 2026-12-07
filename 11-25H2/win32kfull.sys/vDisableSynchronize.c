/*
 * XREFs of vDisableSynchronize
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepIsLockOwnedByCurrentThread@$00USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vDisableTimers@@YAXK@Z
 */

char __fastcall vDisableSynchronize(__int64 a1)
{
  int v2; // esi
  Gre::Base *v3; // rcx
  int v4; // edi
  signed __int32 IsUserCritSecInShared; // eax
  __int64 v6; // rdx
  _ERESOURCE **v7; // rax
  signed __int32 v8; // ett

  v2 = 0;
  if ( (unsigned int)UserIsUserCritSecIn() )
  {
    v4 = 0;
    IsUserCritSecInShared = UserIsUserCritSecInShared();
    v2 = IsUserCritSecInShared;
  }
  else
  {
    v4 = 1;
    v7 = (_ERESOURCE **)Gre::Base::Globals(v3);
    LOBYTE(IsUserCritSecInShared) = GrepIsLockOwnedByCurrentThread<1,Gre::Base::SESSION_GLOBALS>(v7);
    if ( (_BYTE)IsUserCritSecInShared )
    {
      v2 = 1;
      v4 = 0;
    }
    else
    {
      LOBYTE(IsUserCritSecInShared) = UserEnterUserCritSec();
    }
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x800) != 0 )
  {
    if ( v2 )
    {
      UserPostNKAPC(
        (__int64)KeGetCurrentThread(),
        (__int64)vDisableSynchronizeNKAPCBegin,
        (__int64)vDisableSynchronizeNKAPCBegin,
        (__int64)vDisableSynchronizeNKAPC,
        *(unsigned int *)(a1 + 2112));
    }
    else
    {
      vDisableTimers(*(unsigned int *)(a1 + 2112), v6);
    }
    _m_prefetchw((const void *)(a1 + 40));
    do
    {
      v8 = *(_DWORD *)(a1 + 40);
      IsUserCritSecInShared = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 40), v8 & 0xFFFFF7FF, v8);
    }
    while ( v8 != IsUserCritSecInShared );
  }
  if ( v4 )
  {
    LOBYTE(IsUserCritSecInShared) = UserLeaveUserCritSec();
  }
  return IsUserCritSecInShared;
}
