/*
 * XREFs of ?GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180031B10
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800C1F4C (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeAction::GetProperty(
        SystemSettings::Personalization::ThemeAction *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int Boolean; // eax
  unsigned int v8; // ebx
  const WCHAR *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  const WCHAR *v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  const WCHAR *v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  const WCHAR *v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  int Int32; // eax
  unsigned int v25; // ebx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-28h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-28h]
  BOOL bIgnoreCaseb; // [rsp+20h] [rbp-28h]
  BOOL bIgnoreCasec; // [rsp+20h] [rbp-28h]
  BOOL bIgnoreCased; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v32; // [rsp+60h] [rbp+18h] BYREF
  int v33; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsVisible", -1, 0) == 2 )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
    v8 = Boolean;
    if ( Boolean < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)Boolean,
        bIgnoreCase);
      return v8;
    }
  }
  else
  {
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v10, -1, L"Value", -1, 0) == 2 )
    {
      v11 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ThemeAction *, struct IInspectable **))(*(_QWORD *)this + 224LL))(
              this,
              a3);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCD,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v11,
          bIgnoreCasea);
        return v12;
      }
    }
    else
    {
      v13 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v13, -1, L"IsDeleteEnabled", -1, 0) == 2 )
      {
        v14 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 280), a3);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD1,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
            (const char *)(unsigned int)v14,
            bIgnoreCaseb);
          return v15;
        }
      }
      else
      {
        v16 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v16, -1, L"IsShareEnabled", -1, 0) == 2 )
        {
          v17 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 281), a3);
          v18 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD5,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
              (const char *)(unsigned int)v17,
              bIgnoreCasec);
            return v18;
          }
        }
        else
        {
          v19 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v19, -1, L"SelectedItemIndex", -1, 0) == 2 )
          {
            v33 = -1;
            v32 = -1;
            v20 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)SystemSettings::Personalization::g_themeHelperSingleton
                                                                       + 34)
                                                                    + 88LL))(
                    *((_QWORD *)SystemSettings::Personalization::g_themeHelperSingleton + 34),
                    &v32);
            v21 = v20;
            if ( v20 >= 0 )
            {
              v22 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::ThemeAction *, _QWORD, int *))(*(_QWORD *)this + 232LL))(
                      this,
                      v32,
                      &v33);
              v23 = v22;
              if ( v22 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xDE,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
                  (const char *)(unsigned int)v22,
                  bIgnoreCased);
                return v23;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x30B,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                (const char *)(unsigned int)v20,
                bIgnoreCased);
              if ( v21 != -2147483638 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xE3,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
                  (const char *)v21,
                  bIgnoreCased);
                return v21;
              }
            }
            Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(v33, a3);
            v25 = Int32;
            if ( Int32 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xE6,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
                (const char *)(unsigned int)Int32,
                bIgnoreCased);
              return v25;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
