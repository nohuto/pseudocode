/*
 * XREFs of CommonRestart @ 0x1801B06B0
 * Callers:
 *     ?ShutdownThreadProc@@YAKPEAX@Z @ 0x180291620 (-ShutdownThreadProc@@YAKPEAX@Z.c)
 *     RestartDialogEx @ 0x180291990 (RestartDialogEx.c)
 * Callees:
 *     ?SetPrivilegeAttribute@@YAKPEBGKPEAK@Z @ 0x18021F444 (-SetPrivilegeAttribute@@YAKPEBGKPEAK@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___0 @ 0x18029147C (MessageBoxHelper--ShellMessageBoxTextScaled___0.c)
 */

__int64 __fastcall CommonRestart(__int64 a1, DWORD a2)
{
  __int64 v2; // rbx
  int v4; // esi
  int v5; // edi
  BOOLEAN v6; // al
  unsigned int v7; // r14d
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rcx
  unsigned int v10; // edi
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  v4 = a1;
  v5 = 0;
  if ( (_DWORD)a1 == 1 )
  {
    v6 = IsPwrShutdownAllowed();
    a1 = 8LL;
    if ( v6 )
      v5 = 8;
  }
  v12 = 0;
  v7 = SetPrivilegeAttribute((const unsigned __int16 *)a1, 2u, &v12);
  if ( v4 == 1 )
  {
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 )
    {
      v5 |= 0x400000u;
      NtPowerInformation(SetShutdownSelectedTime, 0LL, 0, 0LL, 0);
    }
  }
  else if ( v4 && (unsigned int)(v4 - 1) > 1 )
  {
    goto LABEL_12;
  }
  if ( GetKeyState(17) < 0 )
    v5 |= 4u;
LABEL_12:
  v10 = ExitWindowsEx(v4 | v5, a2);
  if ( v7 )
  {
    if ( !v10 )
    {
      LOBYTE(v2) = v4 != 1;
      MessageBoxHelper::ShellMessageBoxTextScaled___0(v9, v8, v2 + 33282, (v4 != 1) + 33280LL);
    }
  }
  else
  {
    SetPrivilegeAttribute(v9, v12, 0LL);
  }
  return v10;
}
