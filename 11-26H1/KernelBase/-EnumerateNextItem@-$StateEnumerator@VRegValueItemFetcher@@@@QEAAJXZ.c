/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x18006B398
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18006BDC4 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18006A550 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     RegEnumValueW @ 0x18006BA30 (RegEnumValueW.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18006BD98 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180104654 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 */

__int64 __fastcall StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(_QWORD *a1)
{
  unsigned int v2; // ecx
  int v3; // eax
  unsigned int v4; // edx
  WCHAR *v5; // r14
  char v6; // si
  unsigned __int64 v7; // rax
  __int64 v8; // r15
  DWORD v9; // edx
  HKEY v10; // rcx
  LSTATUS v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  int v14; // ebp
  __int64 result; // rax
  DWORD v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rax
  _BYTE *v19; // rax
  int v20; // eax
  const char *lpType; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD cchValueName; // [rsp+70h] [rbp+8h] BYREF
  DWORD Type; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(_DWORD *)a1[3];
  if ( *((_DWORD *)a1 + 4) < v2 )
    v3 = -1;
  else
    v3 = *((_DWORD *)a1 + 4) - v2;
  v4 = 0;
  if ( *((_DWORD *)a1 + 4) >= v2 )
    v4 = v3;
  if ( *a1 && v4 >= 0x1C )
  {
    v5 = (WCHAR *)(*a1 + 24LL);
    v6 = 0;
    v7 = ((unsigned __int64)v4 - 24) >> 1;
  }
  else
  {
    v6 = 1;
    v5 = (WCHAR *)&`StateEnumerator<RegValueItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v7) = 256;
  }
  cchValueName = v7;
  if ( !v6 )
    goto LABEL_10;
  while ( 1 )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
LABEL_10:
    v8 = a1[5];
    v9 = *(_DWORD *)(v8 + 8);
    v10 = *(HKEY *)v8;
    Type = 0;
    v11 = RegEnumValueW(v10, v9, v5, &cchValueName, 0LL, &Type, 0LL, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( (v12 & 0x80000000) != 0 )
    {
      if ( v12 == -2147024637 || v12 == -2147024662 )
      {
        v14 = 0;
      }
      else
      {
        v14 = 0;
        Logging::LogReadSettingError((char *)v12);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x71,
          (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
          (const char *)v12);
        v20 = CommonHelper::ConvertToStateError(v12, -2147009082);
        v12 = v20;
        if ( v20 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x71,
            (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
            (const char *)(unsigned int)v20);
      }
    }
    else
    {
      v13 = SettingsTypeSystem::StateRegTypeToStateType(Type);
      v14 = v13 == 13 ? 3 : v13 != 39 ? 2 : 0;
      ++*(_DWORD *)(v8 + 8);
      v12 = 0;
    }
    if ( v6 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    result = 2147942659LL;
    if ( v12 == -2147024637 )
      break;
    if ( (int)(v12 + 0x80000000) >= 0 && v12 != -2147024662 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x13C,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)v12,
        (__int64)"itemFetcher",
        lpType);
      return v12;
    }
    if ( (v12 & 0x80000000) == 0 )
    {
      v16 = 2 * cchValueName + 26;
      *(_DWORD *)a1[3] += v16;
      if ( v6 )
      {
        v19 = (_BYTE *)a1[4];
        if ( !*v19 )
          *v19 = 1;
      }
      else
      {
        v17 = a1[1];
        if ( v17 )
          *(_QWORD *)(v17 + 16) = *a1;
        *(_DWORD *)*a1 = v14;
        *(_QWORD *)(*a1 + 8LL) = v5;
        *(_QWORD *)(*a1 + 16LL) = 0LL;
        v18 = *a1 + v16;
        a1[1] = *a1;
        *a1 = v18;
      }
      return 0LL;
    }
    if ( v6 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x166,
               (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
               (const char *)0x54F);
    v6 = 1;
    cchValueName = 256;
    v5 = (WCHAR *)&`StateEnumerator<RegValueItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
  }
  return result;
}
