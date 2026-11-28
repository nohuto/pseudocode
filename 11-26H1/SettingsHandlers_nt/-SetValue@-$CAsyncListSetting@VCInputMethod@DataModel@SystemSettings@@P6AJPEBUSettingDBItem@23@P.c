/*
 * XREFs of ?SetValue@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@P6AJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800C9860
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetDisplayString@CInputMethod@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C8E70 (-GetDisplayString@CInputMethod@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
        __int64 a1,
        HSTRING a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  HSTRING *v5; // r8
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rbx
  HRESULT DisplayString; // eax
  unsigned __int32 v9; // esi
  const char *v10; // r9
  __int64 result; // rax
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v13; // r8
  int v14; // eax
  unsigned int v15; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v17; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+50h] [rbp+18h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
  v18 = v4;
  v6 = *(_QWORD *)(a1 + 280);
  v7 = 0LL;
  try
  {
    while ( v7 < v6 )
    {
      v17 = 0LL;
      DisplayString = SystemSettings::DataModel::CInputMethod::GetDisplayString(
                        *(SystemSettings::DataModel::CInputMethod **)(*(_QWORD *)(a1 + 272) + 8 * v7),
                        &v17,
                        v5);
      v9 = DisplayString;
      if ( DisplayString < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB7A,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)DisplayString);
        Windows::Internal::String::~String(&v17);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
        return v9;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)v17, StringRawBuffer, v13) )
      {
        *(_QWORD *)(a1 + 264) = v7;
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 312LL))(
                a1,
                *(_QWORD *)(*(_QWORD *)(a1 + 272) + 8 * v7));
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB7F,
            (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
            (const char *)(unsigned int)v14);
          Windows::Internal::String::~String(&v17);
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
          return v15;
        }
      }
      Windows::Internal::String::~String(&v17);
      ++v7;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB85,
                           (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v10);
  }
  return result;
}
