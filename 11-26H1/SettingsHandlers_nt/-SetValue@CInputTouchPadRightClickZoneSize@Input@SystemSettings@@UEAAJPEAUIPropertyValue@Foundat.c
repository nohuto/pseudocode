/*
 * XREFs of ?SetValue@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C0470
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x1801BF988 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ @ 0x1801C0F50 (-_InitPossibleValues@CInputTouchPadRightClickZoneSize@Input@SystemSettings@@AEAAJXZ.c)
 *     ?SetTouchPadRightClickZoneCustomSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJII@Z @ 0x1801C6278 (-SetTouchPadRightClickZoneCustomSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJII@Z.c)
 *     ?SetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z @ 0x1801C62DC (-SetTouchPadRightClickZoneSize@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadRightClickZoneSize::SetValue(
        SystemSettings::Input::CInputTouchPadRightClickZoneSize *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // ebx
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  int inited; // edi
  __int64 v7; // rax
  unsigned int i; // edi
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  v4 = (*((_BYTE *)this + 360) != 0) + 4;
  inited = SystemSettings::Input::CInputTouchPadRightClickZoneSize::_InitPossibleValues(this);
  if ( inited < 0 )
    goto LABEL_15;
  v7 = *(_QWORD *)a2;
  string = 0LL;
  inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v7 + 152))(a2, &string);
  if ( inited < 0 )
    goto LABEL_15;
  for ( i = 0; i < 4; ++i )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 30), -1, StringRawBuffer, -1, 0) == 2 )
    {
      v4 = i;
      break;
    }
  }
  if ( *((_BYTE *)this + 360) && v4 == 5 )
  {
    v10 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(*((LPCWCH *)this + 42), -1, v10, -1, 0) == 2 )
    {
      v11 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadRightClickZoneCustomSize(
              v5,
              *((_DWORD *)this + 91),
              *((_DWORD *)this + 92));
      v15 = 21;
      v12 = v11;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v13, &v15);
      return v12;
    }
  }
  else if ( v4 < 4 )
  {
    inited = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadRightClickZoneSize(v5, v4);
    goto LABEL_15;
  }
  inited = -2147467259;
LABEL_15:
  v15 = 21;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    (__int64)v5,
    &v15);
  return (unsigned int)inited;
}
