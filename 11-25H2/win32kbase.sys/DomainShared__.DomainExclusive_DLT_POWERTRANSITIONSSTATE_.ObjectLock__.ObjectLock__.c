/*
 * XREFs of ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_POWERTRANSITIONSSTATE@@@?$DomainShared@$$V@@QEAA@XZ
 * Callers:
 *     ?SetInputModeWithCrit@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     UserPowerInfoCallout
 * Callees:
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 */

__int64 __fastcall DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::ObjectLock<>(
        __int64 a1,
        __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // esi
  PERESOURCE *v9; // rcx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_BYTE *)(a1 + 8) = 1;
  *(_QWORD *)a1 = UserSessionState + 43552;
  v6 = W32GetUserSessionState(v5, v4);
  *(_BYTE *)(a1 + 24) = 0;
  v7 = a1;
  *(_QWORD *)(a1 + 16) = v6 + 43560;
  *(_QWORD *)(a1 + 32) = 0LL;
  v8 = 0;
  *(_BYTE *)(a1 + 40) = 0;
  do
  {
    v9 = *(PERESOURCE **)v7;
    if ( *(_QWORD *)v7 )
    {
      if ( *(_BYTE *)(v7 + 8) )
      {
        tagDomLock::LockExclusive(v9);
      }
      else
      {
        ExEnterCriticalRegionAndAcquireResourceShared(*v9);
      }
    }
    ++v8;
    v7 += 16LL;
  }
  while ( !v8 );
  result = a1;
  *(_BYTE *)(a1 + 40) = 1;
  return result;
}
