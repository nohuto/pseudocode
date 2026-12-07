/*
 * XREFs of DrvDisplayConfigSetDeviceInfo
 * Callers:
 *     NtUserDisplayConfigSetDeviceInfo
 * Callees:
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GetSetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     _guard_dispatch_icall
 *     DrvDisplayConfigSetScaleFactorOverride
 *     DrvIsWddmDriverPresent
 *     GetPathsModality
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall DrvDisplayConfigSetDeviceInfo(unsigned int *a1, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v4; // edx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 DxgkWin32kInterface; // rax
  unsigned int *v8; // r14
  unsigned int *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rax
  int v41; // eax
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // eax
  __int64 v46; // rcx
  unsigned int v47; // r10d
  char *v48; // rsi
  int PathsModality; // eax
  int v50; // ebx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // r8
  int v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rax
  int v57; // eax
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // eax
  int v61; // eax
  char *v62; // [rsp+90h] [rbp+18h] BYREF

  if ( !(unsigned int)DrvIsWddmDriverPresent((__int64)a1) )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)DispConfigTypes::GetSetterTypeSize((DispConfigTypes *)*a1, v4) != a1[1] )
  {
    return -1073741811LL;
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v6);
  v8 = a1 + 4;
  v9 = a1 + 2;
  result = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, unsigned int *, unsigned int *))(DxgkWin32kInterface + 552))(
             a1 + 2,
             a1[4],
             a1 + 2,
             a1 + 4);
  if ( (int)result < 0 )
  {
    return result;
  }
  v11 = (int)*a1;
  if ( (int)v11 <= -16 )
  {
    switch ( (_DWORD)v11 )
    {
      case 0xFFFFFFF0:
        if ( a1[1] == 68 )
        {
          v30 = DxDdGetDxgkWin32kInterface(v10);
          v31 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v30 + 248))(0LL, a1);
          v14 = v31;
          if ( v31 >= 0 )
          {
            if ( v31 == 259 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v33, v32);
              return 0;
            }
            else if ( v31 == 255 )
            {
              v34 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v33) + 88) + 1768LL);
              if ( v34 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v34 + 1573008));
              }
            }
          }
          else
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v31);
            WdLogGlobalForLineNumber = 18552;
          }
          return v14;
        }
        return -1073741811LL;
      case 0xFFFFFFD5:
        if ( a1[1] == 24 )
        {
          v28 = DxDdGetDxgkWin32kInterface(v10);
          v29 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v28 + 248))(0LL, a1);
          v14 = v29;
          if ( v29 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v29);
            WdLogGlobalForLineNumber = 18624;
          }
          return v14;
        }
        return -1073741811LL;
      case 0xFFFFFFD7:
        if ( a1[1] == 24 )
        {
          v26 = DxDdGetDxgkWin32kInterface(v10);
          v27 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v26 + 248))(0LL, a1);
          v14 = v27;
          if ( v27 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v27);
            WdLogGlobalForLineNumber = 18766;
          }
          return v14;
        }
        return -1073741811LL;
      case 0xFFFFFFD8:
        if ( a1[1] == 24 )
        {
          v24 = DxDdGetDxgkWin32kInterface(v10);
          v25 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v24 + 248))(0LL, a1);
          v14 = v25;
          if ( v25 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v25);
            WdLogGlobalForLineNumber = 18748;
          }
          return v14;
        }
        return -1073741811LL;
      case 0xFFFFFFDA:
        if ( a1[1] == 28 )
        {
          v22 = DxDdGetDxgkWin32kInterface(v10);
          v23 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v22 + 248))(0LL, a1);
          v14 = v23;
          if ( v23 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v23);
            WdLogGlobalForLineNumber = 18730;
          }
          return v14;
        }
        return -1073741811LL;
      case 0xFFFFFFDD:
        if ( a1[1] >= 0x18 )
        {
          v20 = DxDdGetDxgkWin32kInterface(v10);
          v21 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v20 + 248))(0LL, a1);
          v14 = v21;
          if ( v21 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v21);
            WdLogGlobalForLineNumber = 18712;
          }
          return v14;
        }
        break;
      case 0xFFFFFFE5:
        if ( a1[1] >= 0x18 )
        {
          v19 = DxDdGetDxgkWin32kInterface(v10);
          v14 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v19 + 248))(0LL, a1);
          if ( v14 == -1073741802 )
          {
            v14 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
          }
          if ( (v14 & 0x80000000) != 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, (int)v14);
            WdLogGlobalForLineNumber = 18694;
          }
          return v14;
        }
        break;
      default:
        switch ( (_DWORD)v11 )
        {
          case 0xFFFFFFE9:
            if ( a1[1] == 48 )
            {
              v17 = DxDdGetDxgkWin32kInterface(v10);
              v18 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v17 + 248))(0LL, a1);
              v14 = v18;
              if ( v18 < 0 )
              {
                WdLogSingleEntry2(3LL, (__int64)a1, v18);
                WdLogGlobalForLineNumber = 18642;
              }
              return v14;
            }
            break;
          case 0xFFFFFFED:
            if ( a1[1] == 24 )
            {
              v15 = DxDdGetDxgkWin32kInterface(v10);
              v16 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v15 + 248))(0LL, a1);
              v14 = v16;
              if ( v16 < 0 )
              {
                WdLogSingleEntry2(3LL, (__int64)a1, v16);
                WdLogGlobalForLineNumber = 18607;
              }
              return v14;
            }
            break;
          case 0xFFFFFFEE:
            if ( a1[1] == 28 )
            {
              v12 = DxDdGetDxgkWin32kInterface(v10);
              v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v12 + 248))(0LL, a1);
              v14 = v13;
              if ( v13 < 0 )
              {
                WdLogSingleEntry2(3LL, (__int64)a1, v13);
                WdLogGlobalForLineNumber = 18590;
              }
              return v14;
            }
            return -1073741811LL;
          default:
            goto LABEL_62;
        }
        return -1073741811LL;
    }
    return 3221225507LL;
  }
  if ( (_DWORD)v11 == -6 )
  {
    if ( a1[1] == 28 )
    {
      v59 = DxDdGetDxgkWin32kInterface(v10);
      v60 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v59 + 248))(0LL, a1);
      v14 = v60;
      if ( v60 >= 0 )
      {
        if ( a1[6] )
        {
          v61 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 4u, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
          v14 = v61;
          if ( v61 < 0 )
          {
            WdLogSingleEntry1(3LL, v61);
            WdLogGlobalForLineNumber = 18496;
          }
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v60);
        WdLogGlobalForLineNumber = 18476;
      }
      return v14;
    }
    return -1073741811LL;
  }
  if ( (_DWORD)v11 == -4 )
  {
    if ( a1[1] == 24 )
    {
      return (unsigned int)DrvDisplayConfigSetScaleFactorOverride(a1, 0LL);
    }
    return -1073741811LL;
  }
  if ( (_DWORD)v11 != 5 )
  {
    if ( (_DWORD)v11 != 8 )
    {
      if ( (_DWORD)v11 != 10 )
      {
        if ( (_DWORD)v11 == 13 )
        {
          if ( a1[1] == 312 )
          {
            v35 = DxDdGetDxgkWin32kInterface(v10);
            v36 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v35 + 248))(0LL, a1);
            v14 = v36;
            if ( v36 < 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)a1, v36);
              WdLogGlobalForLineNumber = 18659;
            }
            return v14;
          }
          return -1073741811LL;
        }
        if ( (_DWORD)v11 != 16 && (_DWORD)v11 != 17 )
        {
LABEL_62:
          v14 = -1073741811;
          WdLogSingleEntry5(2LL, -1073741811LL, (int)*a1, (int)a1[3], *v9, *v8);
          WdLogGlobalForLineNumber = 18779;
          return v14;
        }
      }
      v37 = DxDdGetDxgkWin32kInterface(v10);
      v38 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v37 + 248))(0LL, a1);
      v14 = v38;
      if ( v38 >= 0 )
      {
        if ( v38 != 255 )
        {
          v39 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
          v14 = v39;
          if ( v39 < 0 )
          {
            WdLogSingleEntry1(3LL, v39);
            WdLogGlobalForLineNumber = 18532;
          }
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v38);
        WdLogGlobalForLineNumber = 18511;
      }
      return v14;
    }
    if ( a1[1] == 24 )
    {
      v40 = DxDdGetDxgkWin32kInterface(v10);
      v41 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v40 + 248))(0LL, a1);
      v14 = v41;
      if ( v41 >= 0 )
      {
        v42 = xxxUserSetDisplayConfig(0, 0LL, 0x98Fu, 0, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
        v14 = v42;
        if ( v42 < 0 )
        {
          WdLogSingleEntry1(3LL, v42);
          WdLogGlobalForLineNumber = 18454;
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v41);
        WdLogGlobalForLineNumber = 18435;
      }
      return v14;
    }
    return -1073741811LL;
  }
  if ( a1[1] != 24 )
  {
    return -1073741811LL;
  }
  WdLogSingleEntry5(4LL, v11, (int)a1[3], *v9, *v8, a1[5] & 1);
  WdLogGlobalForLineNumber = 18314;
  v44 = DxDdGetDxgkWin32kInterface(v43);
  v45 = (*(__int64 (**)(void))(v44 + 272))();
  v47 = a1[5];
  v14 = v45;
  if ( v45 < 0 )
  {
    WdLogSingleEntry5(2LL, v45, (int)a1[3], *v9, *v8, v47 & 1);
    WdLogGlobalForLineNumber = 18324;
    return v14;
  }
  v62 = 0LL;
  v48 = 0LL;
  if ( (v47 & 1) == 0 )
  {
LABEL_87:
    v52 = DxDdGetDxgkWin32kInterface(v46);
    v53 = (a1[5] & 1) == 0;
    LODWORD(v53) = v53 | 0x80000000;
    v54 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v52 + 224))(*(_QWORD *)v9, *v8, v53, 0LL);
    v14 = v54;
    if ( v54 >= 0 )
    {
      if ( v48 )
      {
        v56 = DxDdGetDxgkWin32kInterface(v55);
        v57 = (*(__int64 (__fastcall **)(__int64, char *))(v56 + 176))(0x40000000LL, v48);
        if ( v57 < 0 )
        {
          WdLogSingleEntry5(2LL, v57, (int)a1[3], *v9, *v8, a1[5] & 1);
          WdLogGlobalForLineNumber = 18397;
        }
      }
    }
    else
    {
      WdLogSingleEntry5(2LL, v54, (int)a1[3], *v9, *v8, a1[5] & 1);
      WdLogGlobalForLineNumber = 18378;
    }
    v58 = DxDdGetDxgkWin32kInterface(v55);
    if ( (*(int (**)(void))(v58 + 280))() < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 18403;
    }
    FreePathsModality(v48);
    return v14;
  }
  PathsModality = GetPathsModality(v46, &v62, 64LL, 0);
  v50 = PathsModality;
  if ( PathsModality >= 0
    || (WdLogSingleEntry5(2LL, PathsModality, (int)a1[3], *v9, *v8, a1[5] & 1),
        WdLogGlobalForLineNumber = 18342,
        v50 != -1073741801) )
  {
    v48 = v62;
    goto LABEL_87;
  }
  v51 = DxDdGetDxgkWin32kInterface(v46);
  if ( (*(int (**)(void))(v51 + 280))() < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 18347;
  }
  return 3221225495LL;
}
