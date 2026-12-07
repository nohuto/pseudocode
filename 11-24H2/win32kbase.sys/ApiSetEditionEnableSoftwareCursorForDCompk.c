/*
 * XREFs of ApiSetEditionEnableSoftwareCursorForDCompk
 * Callers:
 *     ?Initialize@CSoftwareCursorScopeMarshaler@DirectComposition@@UEAAJXZ
 *     ?ReleaseAllReferences@CSoftwareCursorScopeMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline
 */

__int64 (*__fastcall ApiSetEditionEnableSoftwareCursorForDCompk(unsigned int a1))(void)
{
  __int64 (*result)(void); // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  result = (__int64 (*)(void))Feature_CompositionMagnifier_Iter2__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v4, v3, v5, v6) + 48) + 7464LL);
    if ( result )
    {
      result = (__int64 (*)(void))result();
      if ( (int)result >= 0 )
      {
        result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 7472LL);
        if ( result )
        {
          return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD))result)(a1);
        }
      }
    }
  }
  return result;
}
