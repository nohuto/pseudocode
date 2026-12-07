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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 **v11; // rax
  __int64 *v12; // rcx

  EnterSharedCrit(0LL, 1LL);
  v6 = 0LL;
  if ( !(unsigned int)Feature_ThreadDesktopIdApi__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = 5023;
LABEL_9:
    UserSetLastError(v7);
    goto LABEL_10;
  }
  if ( !(unsigned int)IsCurrentProcessDwm(v3, v2, v4, v5) )
  {
    v7 = 5;
    goto LABEL_9;
  }
  v8 = PtiFromThreadId(a1);
  if ( !v8 || (v10 = *(_QWORD *)(v8 + 496)) == 0 )
  {
    v7 = 1444;
    goto LABEL_9;
  }
  v11 = *(__int64 ***)(v10 + 8);
  v12 = *v11;
  v6 = **v11;
LABEL_10:
  UserSessionSwitchLeaveCrit(v12, v9);
  return v6;
}
