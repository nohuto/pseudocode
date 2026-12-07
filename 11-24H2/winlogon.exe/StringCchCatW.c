/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     Attach
 *     GetUserStateKeyName
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rax
  char *v10; // r8
  unsigned __int16 v11; // dx
  unsigned __int16 *v12; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return 2147942487LL;
  }
  v4 = a2;
  v5 = a1;
  while ( *v5 )
  {
    ++v5;
    if ( !--v4 )
    {
      v6 = -2147024809;
      v7 = 0LL;
      v4 = a2;
      goto LABEL_7;
    }
  }
  v6 = 0;
  v7 = a2 - v4;
LABEL_7:
  if ( v6 < 0 )
  {
    return (unsigned int)v6;
  }
  v8 = &a1[v7];
  if ( v4 )
  {
    v9 = v4 + v7 - a2 + 2147483646;
    v10 = (char *)(a3 - (char *)v8);
    do
    {
      if ( !v9 )
      {
        break;
      }
      v11 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v10);
      if ( !v11 )
      {
        break;
      }
      *v8 = v11;
      --v9;
      ++v8;
      --v4;
    }
    while ( v4 );
  }
  v12 = v8 - 1;
  if ( v4 )
  {
    v12 = v8;
  }
  *v12 = 0;
  result = 2147942522LL;
  if ( v4 )
  {
    return 0LL;
  }
  return result;
}
