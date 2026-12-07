/*
 * XREFs of ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z
 * Callers:
 *     ?ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ
 *     ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z
 *     ?SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z
 * Callees:
 *     ?_ApplyCustomCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z
 *     ?_ApplySystemCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *a2)
{
  SystemSettings::DataModel::CMouseCursorHelper *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( CompareStringOrdinal(*(LPCWCH *)a2, -1, L"Regular", -1, 1) == 2 )
  {
    v4 = SystemSettings::DataModel::CMouseCursorHelper::_ApplySystemCursorScheme(v3, a2);
    if ( v4 < 0 )
    {
      v5 = 624LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
  }
  else
  {
    v4 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCustomCursorScheme(v3, a2);
    if ( v4 < 0 )
    {
      v5 = 628LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
