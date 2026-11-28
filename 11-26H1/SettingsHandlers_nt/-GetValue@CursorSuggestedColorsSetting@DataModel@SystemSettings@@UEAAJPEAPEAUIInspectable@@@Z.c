/*
 * XREFs of ?GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18006E750
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18006CC30 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x18006D948 (-GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ.c)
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
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)Int32);
    return (unsigned int)Int32;
  }
}
