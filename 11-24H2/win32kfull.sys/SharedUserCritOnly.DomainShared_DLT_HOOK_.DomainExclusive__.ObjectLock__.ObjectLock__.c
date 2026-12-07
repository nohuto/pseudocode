/*
 * XREFs of ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     <none>
 */

__int64 __fastcall SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>(
        __int64 a1)
{
  unsigned int DLT; // eax
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // zf
  int v7; // esi
  __int64 v8; // rdi

  DLT = DLT_HOOK::getDLT();
  *(_QWORD *)a1 = GetDomainLockRef(DLT);
  *(_BYTE *)(a1 + 8) = 0;
  UserSessionState = W32GetUserSessionState();
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 16) = UserSessionState + 43560;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 48) = 0;
  if ( (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v5, v4) + 24) & 0xC) == 4 )
  {
    v6 = *(_BYTE *)(a1 + 40) == 0;
    *(_BYTE *)(a1 + 48) = 1;
    if ( v6 )
    {
      v7 = 0;
      v8 = a1;
      do
      {
        if ( *(_QWORD *)v8 )
        {
          if ( *(_BYTE *)(v8 + 8) )
          {
            tagDomLock::LockExclusive();
          }
          else
          {
            tagDomLock::LockShared();
          }
        }
        ++v7;
        v8 += 16LL;
      }
      while ( !v7 );
      *(_BYTE *)(a1 + 40) = 1;
    }
  }
  return a1;
}
