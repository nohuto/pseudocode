/*
 * XREFs of ?GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::GetValue(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        struct IInspectable **a2)
{
  int Int32; // ebx
  __int64 v5; // rdx
  int CursorCustomColor; // eax
  unsigned int *v8; // rcx
  unsigned int v9; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(0, a2);
  if ( Int32 >= 0 )
  {
    CursorCustomColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor((SystemSettings::DataModel::CMouseCursorHelper *)&qword_1803A30C0);
    *((_DWORD *)this + 60) = CursorCustomColor;
    v8 = (unsigned int *)&unk_1802F5AA0;
    v9 = 0;
    while ( (__int64)v8 < (__int64)&dword_1802F5ABC )
    {
      if ( *v8 == CursorCustomColor )
      {
        Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(v9, a2);
        if ( Int32 < 0 )
        {
          v5 = 1682LL;
          goto LABEL_3;
        }
        return 0LL;
      }
      ++v9;
      ++v8;
    }
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(7u, a2);
    if ( Int32 < 0 )
    {
      v5 = 1688LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    v5 = 1674LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)Int32);
    return (unsigned int)Int32;
  }
}
