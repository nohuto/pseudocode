/*
 * XREFs of ?SetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800C7400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x1800C64E4 (-SetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::SetValue(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v2; // rax
  SystemSettings::DataModel::CMouseCursorHelper *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  unsigned int v8; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v10 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v2 + 96))(a2, &v10);
  if ( v5 < 0 )
  {
    v6 = 1696LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( v10 >= 7 )
    v8 = *((_DWORD *)this + 61);
  else
    v8 = dword_1803756E0[v10];
  *((_DWORD *)this + 60) = v8;
  v5 = SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomColor(v4, v8, 0);
  if ( v5 < 0 )
  {
    v6 = 1707LL;
    goto LABEL_3;
  }
  return 0LL;
}
