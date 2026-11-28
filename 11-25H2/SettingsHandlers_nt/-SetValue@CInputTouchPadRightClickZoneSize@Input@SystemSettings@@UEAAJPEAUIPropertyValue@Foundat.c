/*
 * XREFs of ?SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18021BC80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x18021B018 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ @ 0x18021C788 (-_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18022023C (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?SetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z @ 0x1802206D8 (-SetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z @ 0x1802207A8 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAME.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneSize::SetValue(
        SystemSettings::Input::CInputTouchPadRightClickZoneSize *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // ebx
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  int inited; // edi
  __int64 v7; // rax
  unsigned int v8; // edi
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v10; // rax
  SystemSettings::Input::CInputTouchPadSingleton *v11; // rcx
  int v12; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v19; // [rsp+50h] [rbp+8h] BYREF
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  v4 = (*((_BYTE *)this + 360) != 0) + 4;
  inited = SystemSettings::Input::CInputTouchPadRightClickZoneSize::_InitPossibleValues(this);
  if ( inited < 0 )
    goto LABEL_21;
  v7 = *(_QWORD *)a2;
  string = 0LL;
  inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v7 + 152))(a2, &string);
  if ( inited < 0 )
    goto LABEL_21;
  v8 = 0;
  while ( 1 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v8 + 30), -1, StringRawBuffer, -1, 0) == 2 )
      break;
    if ( ++v8 >= 4 )
      goto LABEL_8;
  }
  v4 = v8;
LABEL_8:
  if ( *((_BYTE *)this + 360) && v4 == 5 )
  {
    v10 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(*((LPCWCH *)this + 42), -1, v10, -1, 0) == 2 )
    {
      v11 = (SystemSettings::Input::CInputTouchPadSingleton *)*((unsigned int *)this + 92);
      dword_180420808 = *((_DWORD *)this + 91);
      dword_18042080C = (int)v11;
      v12 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
              v11,
              (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1804207E4);
      v14 = v12;
      if ( v12 >= 0 )
      {
        v12 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v13);
        v14 = v12;
        if ( v12 >= 0 )
        {
          v14 = 0;
          goto LABEL_17;
        }
        v15 = 251LL;
      }
      else
      {
        v15 = 250LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)(unsigned int)v12);
LABEL_17:
      v19 = 21;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v16, &v19);
      return v14;
    }
  }
  else if ( v4 < 4 )
  {
    inited = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadRightClickZoneSize(v5, v4);
    goto LABEL_21;
  }
  inited = -2147467259;
LABEL_21:
  v19 = 21;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    (__int64)v5,
    &v19);
  return (unsigned int)inited;
}
