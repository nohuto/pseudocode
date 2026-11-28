/*
 * XREFs of ?OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800C57A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x1800C3728 (-GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?LoadCustomCursorData@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C51F8 (-LoadCustomCursorData@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C8728 (-_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::OnSingletonInit(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  LPVOID *ppv; // rdi
  __int64 v3; // rcx
  HRESULT Instance; // eax
  unsigned __int32 v5; // esi
  int v7; // eax
  int ActiveCursorScheme; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 256);
  v3 = *((_QWORD *)this + 32);
  *ppv = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  Instance = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, ppv);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)*ppv + 24LL))(*ppv, 1LL);
    ActiveCursorScheme = v7;
    if ( v7 >= 0 )
    {
      ActiveCursorScheme = SystemSettings::DataModel::CMouseCursorHelper::_RetrieveActiveCursorScheme(this);
      if ( ActiveCursorScheme >= 0 )
      {
        ActiveCursorScheme = SystemSettings::DataModel::CMouseCursorHelper::LoadCustomCursorData(this);
        SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor(this);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        (const char *)(unsigned int)v7);
    }
    return (unsigned int)ActiveCursorScheme;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)Instance);
    return v5;
  }
}
