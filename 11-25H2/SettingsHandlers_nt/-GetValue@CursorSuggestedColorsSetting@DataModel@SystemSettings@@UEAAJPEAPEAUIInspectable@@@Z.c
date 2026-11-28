/*
 * XREFs of ?GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800C4680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800C1F4C (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x1800C3728 (-GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ.c)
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
    CursorCustomColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor((SystemSettings::DataModel::CMouseCursorHelper *)&off_18041A9A0);
    *((_DWORD *)this + 60) = CursorCustomColor;
    v8 = (unsigned int *)&unk_1803756E0;
    v9 = 0;
    while ( (__int64)v8 < (__int64)&dword_1803756FC )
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
