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

__int64 __fastcall DrvDisplayConfigSetDeviceInfo(
        unsigned int *a1,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2,
        __int64 a3,
        __int64 a4)
{
  enum DISPLAYCONFIG_DEVICE_INFO_TYPE v6; // edx
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 DxgkWin32kInterface; // rax
  unsigned int *v10; // r14
  unsigned int *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // eax
  __int64 v43; // rax
  int v44; // eax
  int v45; // eax
  __int64 v46; // rax
  int v47; // eax
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rcx
  unsigned int v53; // r10d
  char *v54; // rsi
  int PathsModality; // eax
  int v56; // ebx
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // r8
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rax
  int v63; // eax
  __int64 v64; // rax
  __int64 v65; // rax
  int v66; // eax
  int v67; // eax
  char *v68; // [rsp+90h] [rbp+18h] BYREF

  if ( !(unsigned int)DrvIsWddmDriverPresent((__int64)a1, (__int64)a2, a3, a4) )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)DispConfigTypes::GetSetterTypeSize((DispConfigTypes *)*a1, v6) != a1[1] )
  {
    return -1073741811LL;
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v8);
  v10 = a1 + 4;
  v11 = a1 + 2;
  result = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, unsigned int *, unsigned int *))(DxgkWin32kInterface + 552))(
             a1 + 2,
             a1[4],
             a1 + 2,
             a1 + 4);
  if ( (int)result < 0 )
  {
    return result;
  }
  v15 = (int)*a1;
  if ( (int)v15 <= -16 )
  {
    switch ( (_DWORD)v15 )
    {
      case 0xFFFFFFF0:
        if ( a1[1] == 68 )
        {
          v34 = DxDdGetDxgkWin32kInterface(v12);
          v35 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v34 + 248))(0LL, a1);
          v18 = v35;
          if ( v35 >= 0 )
          {
            if ( v35 == 259 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v37, v36, v38);
              return 0;
            }
            else if ( v35 == 255 )
            {
              v40 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v37, v36, v38, v39) + 88) + 1768LL);
              if ( v40 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v40 + 1573008));
              }
            }
          }
          else
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v35);
            WdLogGlobalForLineNumber = 18552;
          }
          return v18;
        }
        return -1073741811LL;
      case 0xFFFFFFD5:
        if ( a1[1] == 24 )
        {
          v32 = DxDdGetDxgkWin32kInterface(v12);
          v33 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v32 + 248))(0LL, a1);
          v18 = v33;
          if ( v33 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v33);
            WdLogGlobalForLineNumber = 18624;
          }
          return v18;
        }
        return -1073741811LL;
      case 0xFFFFFFD7:
        if ( a1[1] == 24 )
        {
          v30 = DxDdGetDxgkWin32kInterface(v12);
          v31 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v30 + 248))(0LL, a1);
          v18 = v31;
          if ( v31 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v31);
            WdLogGlobalForLineNumber = 18766;
          }
          return v18;
        }
        return -1073741811LL;
      case 0xFFFFFFD8:
        if ( a1[1] == 24 )
        {
          v28 = DxDdGetDxgkWin32kInterface(v12);
          v29 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v28 + 248))(0LL, a1);
          v18 = v29;
          if ( v29 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v29);
            WdLogGlobalForLineNumber = 18748;
          }
          return v18;
        }
        return -1073741811LL;
      case 0xFFFFFFDA:
        if ( a1[1] == 28 )
        {
          v26 = DxDdGetDxgkWin32kInterface(v12);
          v27 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v26 + 248))(0LL, a1);
          v18 = v27;
          if ( v27 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v27);
            WdLogGlobalForLineNumber = 18730;
          }
          return v18;
        }
        return -1073741811LL;
      case 0xFFFFFFDD:
        if ( a1[1] >= 0x18 )
        {
          v24 = DxDdGetDxgkWin32kInterface(v12);
          v25 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v24 + 248))(0LL, a1);
          v18 = v25;
          if ( v25 < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, v25);
            WdLogGlobalForLineNumber = 18712;
          }
          return v18;
        }
        break;
      case 0xFFFFFFE5:
        if ( a1[1] >= 0x18 )
        {
          v23 = DxDdGetDxgkWin32kInterface(v12);
          v18 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v23 + 248))(0LL, a1);
          if ( v18 == -1073741802 )
          {
            v18 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
          }
          if ( (v18 & 0x80000000) != 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)a1, (int)v18);
            WdLogGlobalForLineNumber = 18694;
          }
          return v18;
        }
        break;
      default:
        switch ( (_DWORD)v15 )
        {
          case 0xFFFFFFE9:
            if ( a1[1] == 48 )
            {
              v21 = DxDdGetDxgkWin32kInterface(v12);
              v22 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v21 + 248))(0LL, a1);
              v18 = v22;
              if ( v22 < 0 )
              {
                WdLogSingleEntry2(3LL, (__int64)a1, v22);
                WdLogGlobalForLineNumber = 18642;
              }
              return v18;
            }
            break;
          case 0xFFFFFFED:
            if ( a1[1] == 24 )
            {
              v19 = DxDdGetDxgkWin32kInterface(v12);
              v20 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v19 + 248))(0LL, a1);
              v18 = v20;
              if ( v20 < 0 )
              {
                WdLogSingleEntry2(3LL, (__int64)a1, v20);
                WdLogGlobalForLineNumber = 18607;
              }
              return v18;
            }
            break;
          case 0xFFFFFFEE:
            if ( a1[1] == 28 )
            {
              v16 = DxDdGetDxgkWin32kInterface(v12);
              v17 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v16 + 248))(0LL, a1);
              v18 = v17;
              if ( v17 < 0 )
              {
                WdLogSingleEntry2(3LL, (__int64)a1, v17);
                WdLogGlobalForLineNumber = 18590;
              }
              return v18;
            }
            return -1073741811LL;
          default:
            goto LABEL_62;
        }
        return -1073741811LL;
    }
    return 3221225507LL;
  }
  if ( (_DWORD)v15 == -6 )
  {
    if ( a1[1] == 28 )
    {
      v65 = DxDdGetDxgkWin32kInterface(v12);
      v66 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v65 + 248))(0LL, a1);
      v18 = v66;
      if ( v66 >= 0 )
      {
        if ( a1[6] )
        {
          v67 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 4u, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
          v18 = v67;
          if ( v67 < 0 )
          {
            WdLogSingleEntry1(3LL, v67);
            WdLogGlobalForLineNumber = 18496;
          }
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v66);
        WdLogGlobalForLineNumber = 18476;
      }
      return v18;
    }
    return -1073741811LL;
  }
  if ( (_DWORD)v15 == -4 )
  {
    if ( a1[1] == 24 )
    {
      return (unsigned int)DrvDisplayConfigSetScaleFactorOverride(a1, 0LL, v13, v14);
    }
    return -1073741811LL;
  }
  if ( (_DWORD)v15 != 5 )
  {
    if ( (_DWORD)v15 != 8 )
    {
      if ( (_DWORD)v15 != 10 )
      {
        if ( (_DWORD)v15 == 13 )
        {
          if ( a1[1] == 312 )
          {
            v41 = DxDdGetDxgkWin32kInterface(v12);
            v42 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v41 + 248))(0LL, a1);
            v18 = v42;
            if ( v42 < 0 )
            {
              WdLogSingleEntry2(3LL, (__int64)a1, v42);
              WdLogGlobalForLineNumber = 18659;
            }
            return v18;
          }
          return -1073741811LL;
        }
        if ( (_DWORD)v15 != 16 && (_DWORD)v15 != 17 )
        {
LABEL_62:
          v18 = -1073741811;
          WdLogSingleEntry5(2LL, -1073741811LL, (int)*a1, (int)a1[3], *v11, *v10);
          WdLogGlobalForLineNumber = 18779;
          return v18;
        }
      }
      v43 = DxDdGetDxgkWin32kInterface(v12);
      v44 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v43 + 248))(0LL, a1);
      v18 = v44;
      if ( v44 >= 0 )
      {
        if ( v44 != 255 )
        {
          v45 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
          v18 = v45;
          if ( v45 < 0 )
          {
            WdLogSingleEntry1(3LL, v45);
            WdLogGlobalForLineNumber = 18532;
          }
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v44);
        WdLogGlobalForLineNumber = 18511;
      }
      return v18;
    }
    if ( a1[1] == 24 )
    {
      v46 = DxDdGetDxgkWin32kInterface(v12);
      v47 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(v46 + 248))(0LL, a1);
      v18 = v47;
      if ( v47 >= 0 )
      {
        v48 = xxxUserSetDisplayConfig(0, 0LL, 0x98Fu, 0, 0LL, 1, 0LL, 0LL, 0LL, a2, 0LL);
        v18 = v48;
        if ( v48 < 0 )
        {
          WdLogSingleEntry1(3LL, v48);
          WdLogGlobalForLineNumber = 18454;
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v47);
        WdLogGlobalForLineNumber = 18435;
      }
      return v18;
    }
    return -1073741811LL;
  }
  if ( a1[1] != 24 )
  {
    return -1073741811LL;
  }
  WdLogSingleEntry5(4LL, v15, (int)a1[3], *v11, *v10, a1[5] & 1);
  WdLogGlobalForLineNumber = 18314;
  v50 = DxDdGetDxgkWin32kInterface(v49);
  v51 = (*(__int64 (**)(void))(v50 + 272))();
  v53 = a1[5];
  v18 = v51;
  if ( v51 < 0 )
  {
    WdLogSingleEntry5(2LL, v51, (int)a1[3], *v11, *v10, v53 & 1);
    WdLogGlobalForLineNumber = 18324;
    return v18;
  }
  v68 = 0LL;
  v54 = 0LL;
  if ( (v53 & 1) == 0 )
  {
LABEL_87:
    v58 = DxDdGetDxgkWin32kInterface(v52);
    v59 = (a1[5] & 1) == 0;
    LODWORD(v59) = v59 | 0x80000000;
    v60 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v58 + 224))(*(_QWORD *)v11, *v10, v59, 0LL);
    v18 = v60;
    if ( v60 >= 0 )
    {
      if ( v54 )
      {
        v62 = DxDdGetDxgkWin32kInterface(v61);
        v63 = (*(__int64 (__fastcall **)(__int64, char *))(v62 + 176))(0x40000000LL, v54);
        if ( v63 < 0 )
        {
          WdLogSingleEntry5(2LL, v63, (int)a1[3], *v11, *v10, a1[5] & 1);
          WdLogGlobalForLineNumber = 18397;
        }
      }
    }
    else
    {
      WdLogSingleEntry5(2LL, v60, (int)a1[3], *v11, *v10, a1[5] & 1);
      WdLogGlobalForLineNumber = 18378;
    }
    v64 = DxDdGetDxgkWin32kInterface(v61);
    if ( (*(int (**)(void))(v64 + 280))() < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 18403;
    }
    FreePathsModality(v54);
    return v18;
  }
  PathsModality = GetPathsModality(v52, &v68, 64LL, 0);
  v56 = PathsModality;
  if ( PathsModality >= 0
    || (WdLogSingleEntry5(2LL, PathsModality, (int)a1[3], *v11, *v10, a1[5] & 1),
        WdLogGlobalForLineNumber = 18342,
        v56 != -1073741801) )
  {
    v54 = v68;
    goto LABEL_87;
  }
  v57 = DxDdGetDxgkWin32kInterface(v52);
  if ( (*(int (**)(void))(v57 + 280))() < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 18347;
  }
  return 3221225495LL;
}
