/*
 * XREFs of NtUserDwmGetThreadDesktopID
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     Feature_ThreadDesktopIdApi__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall NtUserDwmGetThreadDesktopID(unsigned int a1)
{
  __int64 v2; // rbx
  int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 **v7; // rax
  __int64 *v8; // rcx

  EnterSharedCrit(0LL, 1LL);
  v2 = 0LL;
  if ( !(unsigned int)Feature_ThreadDesktopIdApi__private_IsEnabledDeviceUsageNoInline() )
  {
    v3 = 5023;
LABEL_9:
    UserSetLastError(v3);
    goto LABEL_10;
  }
  if ( !(unsigned int)IsCurrentProcessDwm() )
  {
    v3 = 5;
    goto LABEL_9;
  }
  v4 = PtiFromThreadId(a1);
  if ( !v4 || (v6 = *(_QWORD *)(v4 + 496)) == 0 )
  {
    v3 = 1444;
    goto LABEL_9;
  }
  v7 = *(__int64 ***)(v6 + 8);
  v8 = *v7;
  v2 = **v7;
LABEL_10:
  UserSessionSwitchLeaveCrit(v8, v5);
  return v2;
}
