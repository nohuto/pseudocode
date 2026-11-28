/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x1800ABC68
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800AB7FC (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     RegEnumKeyExW @ 0x18004A2C0 (RegEnumKeyExW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180072DA0 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180100D34 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 */

__int64 __fastcall StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(__int64 a1)
{
  unsigned int v2; // edx
  int v3; // eax
  _DWORD *v4; // rbp
  unsigned int v5; // ecx
  char v6; // si
  WCHAR *v7; // rbp
  unsigned __int64 v8; // rax
  int v9; // r15d
  __int64 v10; // r14
  LSTATUS v11; // eax
  int v12; // edi
  DWORD v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rax
  _BYTE *v17; // rax
  int v18; // eax
  int v19; // [rsp+20h] [rbp-48h]
  const char *v20; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD cchName; // [rsp+78h] [rbp+10h] BYREF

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
    v7 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v8) = 256;
  }
  v9 = 0;
  cchName = v8;
  if ( !v6 )
    goto LABEL_10;
  while ( 1 )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 48));
LABEL_10:
    v10 = *(_QWORD *)(a1 + 40);
    v11 = RegEnumKeyExW(*(HKEY *)v10, *(_DWORD *)(v10 + 8), v7, &cchName, 0LL, 0LL, 0LL, 0LL);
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
          (void *)0x3D,
          (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
          (const char *)(unsigned int)v12,
          v19);
        v18 = CommonHelper::ConvertToStateError(v12, -2147009083);
        v12 = v18;
        if ( v18 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3D,
            (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
            (const char *)(unsigned int)v18);
      }
    }
    else
    {
      ++*(_DWORD *)(v10 + 8);
      v9 = 1;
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
        v20);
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
    cchName = 256;
    v7 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    v9 = 0;
  }
  v13 = 2 * cchName + 26;
  **(_DWORD **)(a1 + 24) += v13;
  if ( v6 )
  {
    v17 = *(_BYTE **)(a1 + 32);
    if ( !*v17 )
      *v17 = 1;
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 8);
    if ( v14 )
      *(_QWORD *)(v14 + 16) = *(_QWORD *)a1;
    **(_DWORD **)a1 = v9;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) = 0LL;
    v15 = *(_QWORD *)a1 + v13;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)a1 = v15;
  }
  return 0LL;
}
