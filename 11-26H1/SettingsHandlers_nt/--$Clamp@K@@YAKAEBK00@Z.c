/*
 * XREFs of ??$Clamp@K@@YAKAEBK00@Z @ 0x1801DAC58
 * Callers:
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x1801DB4C4 (-GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Clamp<unsigned long>(unsigned int *a1, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v4; // edx

  result = *a2;
  v4 = *a1;
  if ( *a1 >= (unsigned int)result )
  {
    result = v4;
    if ( v4 > *a3 )
      return *a3;
  }
  return result;
}
