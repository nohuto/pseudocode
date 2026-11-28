/*
 * XREFs of ?GetValue@?$CDwordRangeSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C450
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18002D9A0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDwordRangeSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
        _QWORD *a1,
        SystemSettings::DataModel *a2,
        unsigned __int16 *a3)
{
  bool IsHstringEqual; // al
  const unsigned __int16 *v7; // r8
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // ecx
  int UInt32; // eax
  const char *v13; // r9
  unsigned int v14; // ebx
  __int64 result; // rax
  const unsigned __int16 *v16; // r8
  int v17; // eax
  unsigned int v18; // ebx
  const unsigned __int16 *v19; // r8
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, L"Value", a3);
  try
  {
    if ( IsHstringEqual )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 264LL))(a1);
      v9 = a1[11];
      v10 = *(_DWORD *)(v9 + 28);
      if ( v8 >= v10 )
        v10 = v8;
      v11 = *(_DWORD *)(v9 + 24);
      if ( v10 <= v11 )
        v11 = v10;
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v11, (struct IInspectable **)a3);
      v14 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA67,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)UInt32);
        return v14;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364D20, v7) )
    {
      v17 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
              *(_DWORD *)(a1[11] + 24LL),
              (struct IInspectable **)a3);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA6B,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v17);
        return v18;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364D58, v16) )
    {
      v20 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
              *(_DWORD *)(a1[11] + 28LL),
              (struct IInspectable **)a3);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA6F,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v20);
        return v21;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364D38, v19) )
    {
      v22 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
              *(_DWORD *)(a1[11] + 32LL),
              (struct IInspectable **)a3);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA73,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v22);
        return v23;
      }
    }
    else
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD *, SystemSettings::DataModel *, unsigned __int16 *))(*a1 + 240LL))(
              a1,
              a2,
              a3);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA77,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v24);
        return v25;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA7C,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v13);
  }
  return result;
}
