/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x1800ABE8C
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800AB7FC (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180072DA0 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegEnumValueW @ 0x1800AC0F0 (RegEnumValueW.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x1800AC9F0 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180100D34 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 */

__int64 __fastcall StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(__int64 a1)
{
  unsigned int v2; // edx
  int v3; // eax
  _DWORD *v4; // rbp
  unsigned int v5; // ecx
  char v6; // si
  WCHAR *v7; // rbp
  unsigned __int64 v8; // rax
  int v9; // r14d
  __int64 v10; // r15
  LSTATUS v11; // eax
  int v12; // edi
  int v13; // eax
  DWORD v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rax
  _BYTE *v18; // rax
  int v19; // eax
  int v20; // [rsp+20h] [rbp-48h]
  const char *lpType; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD Type; // [rsp+70h] [rbp+8h] BYREF
  DWORD cchValueName; // [rsp+78h] [rbp+10h] BYREF

  v2 = **(_DWORD **)(a1 + 24);
  if ( *(_DWORD *)(a1 + 16) < v2 )
    v3 = -1;
  else
    v3 = *(_DWORD *)(a1 + 16) - v2;
  v4 = *(_DWORD **)a1;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 16) >= v2 )
    v5 = v3;
  if ( v4 && v5 >= 0x1C )
  {
    v6 = 0;
    v7 = (WCHAR *)(v4 + 6);
    v8 = ((unsigned __int64)v5 - 24) >> 1;
  }
  else
  {
    v6 = 1;
    v7 = (WCHAR *)&`StateEnumerator<RegValueItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v8) = 256;
  }
  v9 = 0;
  cchValueName = v8;
  if ( !v6 )
    goto LABEL_10;
  while ( 1 )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
LABEL_10:
    v10 = *(_QWORD *)(a1 + 40);
    Type = 0;
    v11 = RegEnumValueW(*(HKEY *)v10, *(_DWORD *)(v10 + 8), v7, &cchValueName, 0LL, &Type, 0LL, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v12 < 0 )
    {
      if ( v12 != -2147024637 && v12 != -2147024662 )
      {
        Logging::LogReadSettingError(v12);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x71,
          (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
          (const char *)(unsigned int)v12,
          v20);
        v19 = CommonHelper::ConvertToStateError(v12, -2147009082);
        v12 = v19;
        if ( v19 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x71,
            (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
            (const char *)(unsigned int)v19);
      }
    }
    else
    {
      v13 = SettingsTypeSystem::StateRegTypeToStateType(Type);
      if ( v13 == 13 )
        v9 = 3;
      else
        v9 = v13 != 39 ? 2 : 0;
      ++*(_DWORD *)(v10 + 8);
      v12 = 0;
    }
    if ( v6 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
    if ( v12 == -2147024637 )
      return 2147942659LL;
    if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147024662 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x13C,
        (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)(unsigned int)v12,
        (int)"itemFetcher",
        lpType);
      return (unsigned int)v12;
    }
    if ( v12 >= 0 )
      break;
    if ( v6 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x166,
               (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
               (const char *)0x54F);
    v6 = 1;
    cchValueName = 256;
    v7 = (WCHAR *)&`StateEnumerator<RegValueItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v9 = 0;
  }
  v14 = 2 * cchValueName + 26;
  **(_DWORD **)(a1 + 24) += v14;
  if ( v6 )
  {
    v18 = *(_BYTE **)(a1 + 32);
    if ( !*v18 )
      *v18 = 1;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 8);
    if ( v15 )
      *(_QWORD *)(v15 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v9;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v16 = *(_QWORD *)a1 + v14;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v16;
  }
  return 0LL;
}
