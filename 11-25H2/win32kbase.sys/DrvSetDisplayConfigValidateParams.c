/*
 * XREFs of DrvSetDisplayConfigValidateParams
 * Callers:
 *     DrvFunctionalizeDisplayConfig
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ?DrvIsPermanentSettingChangesDisabled@@YAHXZ
 *     ?DrvIsTemporarySettingChangeDisabled@@YAHXZ
 *     ?EnforceSDCCloneSourceIndexCoherency@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 *     ?GetTargetVirtualization@@YAJU_LUID@@IPEAE11PEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2PEAW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?IsPathVirtualFlagCloneCompatible@@YAEEE@Z
 *     _stricmp
 *     DispBrokerGetCurrentMode
 *     Gre_Base_Globals
 *     UserIsWddmConnectedSession
 */

__int64 __fastcall DrvSetDisplayConfigValidateParams(
        __int64 a1,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 CurrentProcess; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // [rsp+40h] [rbp-78h]
  int TargetVirtualization; // [rsp+40h] [rbp-78h]
  char *v13; // [rsp+48h] [rbp-70h]
  unsigned __int8 v14[4]; // [rsp+50h] [rbp-68h] BYREF
  unsigned int j; // [rsp+54h] [rbp-64h]
  unsigned __int8 v16; // [rsp+58h] [rbp-60h] BYREF
  char v17; // [rsp+59h] [rbp-5Fh]
  unsigned int k; // [rsp+5Ch] [rbp-5Ch]
  unsigned __int8 v19[4]; // [rsp+60h] [rbp-58h] BYREF
  unsigned int i; // [rsp+64h] [rbp-54h]
  int v21; // [rsp+68h] [rbp-50h]
  int v22; // [rsp+6Ch] [rbp-4Ch]
  BOOL v23; // [rsp+70h] [rbp-48h]
  int v24; // [rsp+74h] [rbp-44h]
  char *Str1; // [rsp+78h] [rbp-40h]
  unsigned __int64 v26; // [rsp+80h] [rbp-38h]
  _QWORD *v27; // [rsp+90h] [rbp-28h]
  unsigned __int64 v28; // [rsp+98h] [rbp-20h]
  unsigned int v29; // [rsp+C0h] [rbp+8h]
  unsigned int v31; // [rsp+D0h] [rbp+18h]
  int v32; // [rsp+D8h] [rbp+20h]

  v32 = a4;
  v31 = a3;
  v29 = a1;
  Str1 = 0LL;
  if ( a5 )
  {
    if ( (a3 & 0x80) != 0 && DrvIsTemporarySettingChangeDisabled() )
    {
      WdLogSingleEntry1(2LL, -1073741790LL);
      WdLogGlobalForLineNumber = 13202;
      return 3221225506LL;
    }
    if ( (v31 & 0x200) != 0 && DrvIsPermanentSettingChangesDisabled() )
    {
      WdLogSingleEntry1(2LL, -1073741790LL);
      WdLogGlobalForLineNumber = 13214;
      return 3221225506LL;
    }
  }
  if ( (v31 & 0xC0000000) != 0 )
  {
    if ( (v31 & 0x80) != 0 )
    {
      if ( v31 == 1073741952 || v31 == -2147483520 )
      {
        CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
        Str1 = (char *)PsGetProcessImageFileName(CurrentProcess);
        if ( *(_DWORD *)(Gre_Base_Globals(v8, v7, v9, v10) + 1260) || Str1 && !stricmp(Str1, "explorer.exe") )
        {
          if ( v29 || a2 )
          {
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 13273;
            return 3221225485LL;
          }
          else
          {
            WdLogSingleEntry1(5LL, v31);
            WdLogGlobalForLineNumber = 13281;
            return 0LL;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v31, -1073741581LL);
          WdLogGlobalForLineNumber = 13262;
          return 3221225715LL;
        }
      }
      else
      {
        WdLogSingleEntry2(2LL, v31, -1073741581LL);
        WdLogGlobalForLineNumber = 13247;
        return 3221225715LL;
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, v31, -1073741581LL);
      WdLogGlobalForLineNumber = 13235;
      return 3221225715LL;
    }
  }
  else if ( (v32 & 1) != 0 )
  {
    if ( (v32 & 0xFFFFFEBF) == 1 && v31 == 2191 && !v29 )
    {
      return 0LL;
    }
    else
    {
      WdLogSingleEntry2(1LL, v31, -1073741581LL);
      WdLogGlobalForLineNumber = 13302;
      return 3221225715LL;
    }
  }
  else
  {
    if ( (v32 & 0x10) != 0 && (unsigned int)DispBrokerGetCurrentMode(a1, (__int64)a2, a3) != 3 && (v32 & 8) == 0 )
    {
      WdLogSingleEntry2(1LL, v31, -1073741581LL);
      WdLogGlobalForLineNumber = 13326;
      return 3221225715LL;
    }
    if ( (v32 & 8) != 0 && v29 != 1 )
    {
      WdLogSingleEntry3(1LL, v29, v31, -1073741581LL);
      WdLogGlobalForLineNumber = 13339;
      return 3221225715LL;
    }
    if ( (v32 & 8) != 0 && (v31 & 0x20) == 0 )
    {
      WdLogSingleEntry2(1LL, v31, -1073741581LL);
      WdLogGlobalForLineNumber = 13351;
      return 3221225715LL;
    }
    if ( !(unsigned int)UserIsWddmConnectedSession(a1, (__int64)a2, a3) && (v31 & 0x88F) != 0x88F )
    {
      WdLogSingleEntry2(2LL, v31, -1073741790LL);
      WdLogGlobalForLineNumber = 13372;
      return 3221225506LL;
    }
    if ( (v31 & 0x10000) != 0 )
    {
      if ( (v31 & 0xC7FC4000) != 0 )
      {
        WdLogSingleEntry2(2LL, v31, -1073741581LL);
        WdLogGlobalForLineNumber = 13383;
        return 3221225715LL;
      }
      if ( (v31 & 0x1F) != 0 || (v31 & 0x200) != 0 )
      {
        WdLogSingleEntry1(2LL, -1073741637LL);
        WdLogGlobalForLineNumber = 13391;
        return 3221225659LL;
      }
    }
    else if ( (v31 & 0xFFFD4000) != 0 )
    {
      WdLogSingleEntry2(2LL, v31, -1073741581LL);
      WdLogGlobalForLineNumber = 13398;
      return 3221225715LL;
    }
    if ( (v31 & 0xC0) == 0 || (v31 & 0xC0) == 0xC0 )
    {
      WdLogSingleEntry2(2LL, v31, -1073741581LL);
      WdLogGlobalForLineNumber = 13407;
      return 3221225715LL;
    }
    if ( (v31 & 0x180) == 0x100 )
    {
      WdLogSingleEntry2(2LL, v31, -1073741581LL);
      WdLogGlobalForLineNumber = 13415;
      return 3221225715LL;
    }
    if ( (v31 & 0x1000) != 0 && (v31 & 0xA0) != 0xA0 )
    {
      WdLogSingleEntry2(2LL, v31, -1073741581LL);
      WdLogGlobalForLineNumber = 13424;
      return 3221225715LL;
    }
    if ( (v31 & 0x2000) != 0 && (v31 & 0x10) == 0 )
    {
      WdLogSingleEntry2(2LL, v31, -1073741581LL);
      WdLogGlobalForLineNumber = 13432;
      return 3221225715LL;
    }
    if ( (v31 & 0x1F) != 0 )
    {
      if ( (v31 & 0x400) != 0 )
      {
        WdLogSingleEntry2(2LL, v31, -1073741581LL);
        WdLogGlobalForLineNumber = 13446;
        return 3221225715LL;
      }
      if ( (v31 & 0x20) != 0 )
      {
        WdLogSingleEntry2(2LL, v31, -1073741581LL);
        WdLogGlobalForLineNumber = 13454;
        return 3221225715LL;
      }
      if ( (v31 & 0x200) != 0 )
      {
        WdLogSingleEntry2(2LL, v31, -1073741581LL);
        WdLogGlobalForLineNumber = 13462;
        return 3221225715LL;
      }
      if ( (v31 & 0x10) != 0 )
      {
        if ( (v31 & 0x800) != 0 )
        {
          WdLogSingleEntry2(2LL, v31, -1073741581LL);
          WdLogGlobalForLineNumber = 13476;
          return 3221225715LL;
        }
        if ( !a2 )
        {
          WdLogSingleEntry2(2LL, v31, -1073741584LL);
          WdLogGlobalForLineNumber = 13484;
          return 3221225712LL;
        }
        if ( !v29 )
        {
          WdLogSingleEntry2(2LL, v31, -1073741585LL);
          WdLogGlobalForLineNumber = 13490;
          return 3221225711LL;
        }
        for ( i = 0; i < v29; ++i )
        {
          v27 = (_QWORD *)((char *)a2 + 216 * i);
          if ( (*v27 & 0x7FF30FFFFFFFFFFFLL) != 0 )
          {
            WdLogSingleEntry1(2LL, i);
            WdLogGlobalForLineNumber = 13501;
            return 3221225714LL;
          }
        }
      }
      else
      {
        if ( a2 )
        {
          WdLogSingleEntry2(2LL, v31, -1073741584LL);
          WdLogGlobalForLineNumber = 13512;
          return 3221225712LL;
        }
        if ( v29 )
        {
          WdLogSingleEntry2(2LL, v31, -1073741585LL);
          WdLogGlobalForLineNumber = 13518;
          return 3221225711LL;
        }
      }
    }
    else
    {
      if ( (v31 & 0x20) == 0 )
      {
        WdLogSingleEntry2(2LL, v31, -1073741581LL);
        WdLogGlobalForLineNumber = 13529;
        return 3221225715LL;
      }
      if ( (v31 & 0x800) != 0 )
      {
        WdLogSingleEntry2(2LL, v31, -1073741581LL);
        WdLogGlobalForLineNumber = 13537;
        return 3221225715LL;
      }
      if ( (v31 & 0x10000) == 0 )
      {
        if ( !a2 )
        {
          WdLogSingleEntry2(2LL, v31, -1073741584LL);
          WdLogGlobalForLineNumber = 13547;
          return 3221225712LL;
        }
        if ( !v29 )
        {
          WdLogSingleEntry2(2LL, v31, -1073741585LL);
          WdLogGlobalForLineNumber = 13553;
          return 3221225711LL;
        }
      }
      if ( v29 )
      {
        v11 = EnforceSDCCloneSourceIndexCoherency(v29, a2);
        if ( v11 < 0 )
        {
          WdLogSingleEntry1(2LL, v11);
          WdLogGlobalForLineNumber = 13563;
          return (unsigned int)v11;
        }
        v17 = 0;
        v26 = (v31 & 0x10000) != 0 ? 0x80ACF19001830F8FuLL : 0x802CF19001830F8FuLL;
        v28 = v26;
        for ( j = 0; j < v29; ++j )
        {
          v13 = (char *)a2 + 216 * j;
          v16 = 0;
          v14[0] = 0;
          v19[0] = 0;
          if ( (~v28 & *(_QWORD *)v13) != 0 )
          {
            WdLogSingleEntry1(2LL, *(_QWORD *)v13);
            WdLogGlobalForLineNumber = 13580;
            return 3221225485LL;
          }
          if ( (*((_QWORD *)v13 + 1) & 0xFFFFFE7FFE7DF470uLL) != 0
            || (*(_QWORD *)v13 & *((_QWORD *)v13 + 1)) != *((_QWORD *)v13 + 1) )
          {
            WdLogSingleEntry2(2LL, *(_QWORD *)v13, *((_QWORD *)v13 + 1));
            WdLogGlobalForLineNumber = 13588;
            return 3221225485LL;
          }
          if ( *(__int64 *)v13 < 0 )
          {
            if ( (*(_QWORD *)v13 & 0x8004700000000000uLL) != 0x8004700000000000uLL )
            {
              WdLogSingleEntry1(2LL, *(_QWORD *)v13);
              WdLogGlobalForLineNumber = 13598;
              return 3221225485LL;
            }
            TargetVirtualization = GetTargetVirtualization(
                                     *(struct _LUID *)(v13 + 16),
                                     *((_DWORD *)v13 + 7),
                                     &v16,
                                     v14,
                                     v19,
                                     0LL,
                                     0LL,
                                     0LL);
            if ( TargetVirtualization < 0 )
            {
              WdLogSingleEntry1(2LL, TargetVirtualization);
              WdLogGlobalForLineNumber = 13614;
              return 3221225712LL;
            }
            if ( (*(_QWORD *)v13 & 0x8000000000000LL) != 0 )
            {
              v23 = v16 == 0;
              v22 = v14[0] ? 0 : 2;
              v24 = v19[0] ? 0 : 4;
              if ( (unsigned __int8)v13[101] != (v24 | v22 | v23) )
              {
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 13625;
                return 3221225485LL;
              }
            }
            if ( (*(_QWORD *)v13 & 0x800LL) != 0 )
            {
              if ( !*((_DWORD *)v13 + 29) && !*((_DWORD *)v13 + 30) )
              {
                v17 = 1;
              }
            }
            else
            {
              v17 = 1;
            }
            for ( k = 0; k < j && (*(__int64 *)v13 >= 0 || *((_DWORD *)a2 + 54 * k + 39) != *((_DWORD *)v13 + 39)); ++k )
            {
              ;
            }
            if ( k < j )
            {
              if ( (*((_QWORD *)a2 + 27 * k) & 0x8000000000000LL) != (*(_QWORD *)v13 & 0x8000000000000LL)
                || (_mm_lfence(), !IsPathVirtualFlagCloneCompatible(*((_BYTE *)a2 + 216 * k + 101), v13[101])) )
              {
                WdLogSingleEntry3(2LL, k, j, -1073741582LL);
                WdLogGlobalForLineNumber = 13664;
                return 3221225714LL;
              }
              if ( v14[0]
                && (*((_DWORD *)a2 + 54 * k + 4) != *((_DWORD *)v13 + 4)
                 || *((_DWORD *)a2 + 54 * k + 5) != *((_DWORD *)v13 + 5)) )
              {
                WdLogSingleEntry3(2LL, k, j, -1073741582LL);
                WdLogGlobalForLineNumber = 13676;
                return 3221225714LL;
              }
            }
            if ( (*(_QWORD *)v13 & 0x100LL) != 0 && (*(_QWORD *)v13 & 0x18000000000LL) != 0 )
            {
              WdLogSingleEntry1(2LL, j);
              WdLogGlobalForLineNumber = 13691;
              return 3221225714LL;
            }
            if ( (*(_QWORD *)v13 & 0x87LL) != 0 )
            {
              if ( (*(_QWORD *)v13 & 4LL) != 0 )
              {
                v21 = *((_DWORD *)v13 + 19);
                if ( v21 != 1 && v21 != 2 && v21 != 3 )
                {
                  WdLogSingleEntry2(2LL, *((int *)v13 + 19), -1073741582LL);
                  WdLogGlobalForLineNumber = 13720;
                  return 3221225714LL;
                }
              }
              if ( (*(_QWORD *)v13 & 2LL) != 0 && (!*((_DWORD *)v13 + 12) || !*((_DWORD *)v13 + 13)) )
              {
                WdLogSingleEntry4(2LL, *((unsigned int *)v13 + 12), *((unsigned int *)v13 + 13), j, -1073741582LL);
                WdLogGlobalForLineNumber = 13730;
                return 3221225714LL;
              }
            }
            if ( (*(_QWORD *)v13 & 0x1000000LL) != 0 )
            {
              if ( !*((_DWORD *)v13 + 49) || !*((_DWORD *)v13 + 50) )
              {
                WdLogSingleEntry4(2LL, *((unsigned int *)v13 + 49), *((unsigned int *)v13 + 50), j, -1073741582LL);
                WdLogGlobalForLineNumber = 13741;
                return 3221225714LL;
              }
              if ( !*((_DWORD *)v13 + 53) )
              {
                WdLogSingleEntry3(2LL, *((unsigned int *)v13 + 53), j, -1073741582LL);
                WdLogGlobalForLineNumber = 13748;
                return 3221225714LL;
              }
            }
            if ( (*(_QWORD *)v13 & 0x800000LL) != 0 && (*(_QWORD *)v13 & 0x1000000000LL) == 0 )
            {
              if ( v16 && v14[0] )
              {
                WdLogSingleEntry2(2LL, j, -1073741584LL);
                WdLogGlobalForLineNumber = 13762;
                return 3221225712LL;
              }
              if ( (*(_QWORD *)v13 & 0x100LL) == 0 )
              {
                WdLogSingleEntry2(2LL, j, -1073741584LL);
                WdLogGlobalForLineNumber = 13770;
                return 3221225712LL;
              }
              if ( *((_DWORD *)v13 + 36) >= *((_DWORD *)v13 + 38) || *((_DWORD *)v13 + 35) >= *((_DWORD *)v13 + 37) )
              {
                WdLogSingleEntry2(2LL, j, -1073741582LL);
                WdLogGlobalForLineNumber = 13779;
                return 3221225714LL;
              }
              if ( *((int *)v13 + 36) < 0
                || *((int *)v13 + 35) < 0
                || *((_DWORD *)v13 + 38) > *((_DWORD *)v13 + 23)
                || *((_DWORD *)v13 + 37) > *((_DWORD *)v13 + 22) )
              {
                WdLogSingleEntry2(2LL, j, -1073741582LL);
                WdLogGlobalForLineNumber = 13790;
                return 3221225714LL;
              }
            }
          }
        }
        if ( !v17 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 13801;
          return 3221225485LL;
        }
      }
    }
    return 0LL;
  }
}
