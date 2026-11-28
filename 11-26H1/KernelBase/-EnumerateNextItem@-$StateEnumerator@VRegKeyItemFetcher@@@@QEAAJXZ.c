/*
 * XREFs of ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x18006C568
 * Callers:
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18006BDC4 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18006A550 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     RegEnumKeyExW @ 0x18006CD80 (RegEnumKeyExW.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180104654 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 */

__int64 __fastcall StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(_QWORD *a1)
{
  unsigned int v2; // ecx
  int v3; // eax
  unsigned int v4; // edx
  WCHAR *v5; // rbp
  char v6; // si
  unsigned __int64 v7; // rax
  __int64 v8; // r14
  LSTATUS v9; // eax
  unsigned int v10; // edi
  int v11; // r14d
  __int64 result; // rax
  DWORD v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rax
  _BYTE *v16; // rax
  int v17; // eax
  const char *lpClass; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD cchName; // [rsp+80h] [rbp+8h] BYREF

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
    v5 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
    LODWORD(v7) = 256;
  }
  cchName = v7;
  if ( !v6 )
    goto LABEL_10;
  while ( 1 )
  {
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
LABEL_10:
    v8 = a1[5];
    v9 = RegEnumKeyExW(*(HKEY *)v8, *(_DWORD *)(v8 + 8), v5, &cchName, 0LL, 0LL, 0LL, 0LL);
    v10 = v9;
    if ( v9 > 0 )
      v10 = (unsigned __int16)v9 | 0x80070000;
    if ( (v10 & 0x80000000) != 0 )
    {
      if ( v10 == -2147024637 || v10 == -2147024662 )
      {
        v11 = 0;
      }
      else
      {
        v11 = 0;
        Logging::LogReadSettingError((char *)v10);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3D,
          (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
          (const char *)v10);
        v17 = CommonHelper::ConvertToStateError(v10, -2147009083);
        v10 = v17;
        if ( v17 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3D,
            (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
            (const char *)(unsigned int)v17);
      }
    }
    else
    {
      ++*(_DWORD *)(v8 + 8);
      v10 = 0;
      v11 = 1;
    }
    if ( v6 )
      RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 6));
    result = 2147942659LL;
    if ( v10 == -2147024637 )
      break;
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024662 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x13C,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)v10,
        (__int64)"itemFetcher",
        lpClass);
      return v10;
    }
    if ( (v10 & 0x80000000) == 0 )
    {
      v13 = 2 * cchName + 26;
      *(_DWORD *)a1[3] += v13;
      if ( v6 )
      {
        v16 = (_BYTE *)a1[4];
        if ( !*v16 )
          *v16 = 1;
      }
      else
      {
        v14 = a1[1];
        if ( v14 )
          *(_QWORD *)(v14 + 16) = *a1;
        *(_DWORD *)*a1 = v11;
        *(_QWORD *)(*a1 + 8LL) = v5;
        *(_QWORD *)(*a1 + 16LL) = 0LL;
        v15 = *a1 + v13;
        a1[1] = *a1;
        *a1 = v15;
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
    cchName = 256;
    v5 = (WCHAR *)&`StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem'::`2'::tempNameBuffer;
  }
  return result;
}
