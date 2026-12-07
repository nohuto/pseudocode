/*
 * XREFs of ApiSetEditionWindowLayoutCompleteForDCompk
 * Callers:
 *     ?Close@CLayoutSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_CLOSEMETHOD_PARAMETERS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall ApiSetEditionWindowLayoutCompleteForDCompk(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int (__fastcall *v12)(__int64); // rax

  v2 = 0;
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
    && (v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v4, v3, v5, v6) + 48) + 7480LL)) != 0LL
    && v7() >= 0 )
  {
    v12 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48)
                                                 + 7488LL);
    if ( v12 )
    {
      return v12(a1);
    }
  }
  else
  {
    UserSetLastError(50);
  }
  return v2;
}
