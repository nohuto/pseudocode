/*
 * XREFs of ?DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ClaimForeground@XamlLauncherState@@UEAAXXZ
 *     ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ?IsFindInStartVisible@XamlLauncherState@@UEAA_NXZ
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall XamlLauncherState::DismissStartAndCortana(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  char result; // al
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  *(_DWORD *)(a1 + 280) = a2;
  if ( XamlLauncherState::IsStartVisible((XamlLauncherState *)a1) )
  {
    v4 = *(_QWORD *)(a1 + 80);
    if ( v4 && ((*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v6) < 0 || v6) )
    {
      return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 144LL))(*(_QWORD *)(a1 + 56));
    }
    if ( a2 == 9 )
    {
      XamlLauncherState::ClaimForeground((XamlLauncherState *)a1);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72), 3LL);
  }
  else
  {
    result = XamlLauncherState::IsFindInStartVisible((XamlLauncherState *)a1);
    if ( !result )
    {
      return result;
    }
  }
  return XamlLauncherState::HideStartAndCortana(a1, a2);
}
