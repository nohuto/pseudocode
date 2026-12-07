/*
 * XREFs of ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     xxxHkCallHook
 * Callees:
 *     <none>
 */

__int64 __fastcall SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>(
        __int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi
  __int64 result; // rax

  v1 = a1;
  if ( *(_BYTE *)(a1 + 48) && *(_BYTE *)(a1 + 40) )
  {
    v2 = 0;
    do
    {
      if ( *(_QWORD *)v1 )
      {
        if ( *(_BYTE *)(v1 + 8) )
        {
          result = tagDomLock::LockExclusive();
        }
        else
        {
          result = tagDomLock::LockShared();
        }
      }
      ++v2;
      v1 += 16LL;
    }
    while ( !v2 );
  }
  return result;
}
