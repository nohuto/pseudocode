/*
 * XREFs of RIMGetQDCActivePathsData
 * Callers:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     RIMEnableMonitorMappingForDevice
 *     RIMFindMonitorForDigitizer
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 *     RIMOnDisplayStateChange
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DrvGetDisplayConfigBufferSizesInternal
 *     DrvQueryDisplayConfigInternal
 *     RIMFreeQDCActivePathsData
 *     UserIsConsoleConnection
 */

unsigned int *__fastcall RIMGetQDCActivePathsData(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rbx
  __int64 v5; // rax
  void *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+38h] [rbp-C8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+88h] [rbp-78h]
  int v15; // [rsp+90h] [rbp-70h]
  const wchar_t *v16; // [rsp+98h] [rbp-68h]
  char *v17; // [rsp+A0h] [rbp-60h]
  int v18; // [rsp+A8h] [rbp-58h]
  int *v19; // [rsp+B0h] [rbp-50h]
  int v20; // [rsp+B8h] [rbp-48h]
  __int64 v21; // [rsp+C0h] [rbp-40h]
  int v22; // [rsp+C8h] [rbp-38h]
  const wchar_t *v23; // [rsp+D0h] [rbp-30h]
  char *v24; // [rsp+D8h] [rbp-28h]
  int v25; // [rsp+E0h] [rbp-20h]
  int *v26; // [rsp+E8h] [rbp-18h]
  int v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h]
  int v29; // [rsp+100h] [rbp+0h]
  const wchar_t *v30; // [rsp+108h] [rbp+8h]
  char *v31; // [rsp+110h] [rbp+10h]
  int v32; // [rsp+118h] [rbp+18h]
  int *v33; // [rsp+120h] [rbp+20h]
  int v34; // [rsp+128h] [rbp+28h]
  __int64 v35; // [rsp+130h] [rbp+30h]
  int v36; // [rsp+138h] [rbp+38h]
  __int64 v37; // [rsp+140h] [rbp+40h]
  __int128 v38; // [rsp+148h] [rbp+48h]
  __int128 v39; // [rsp+158h] [rbp+58h]

  v3 = a1;
  *(_OWORD *)a1 = 0LL;
  if ( !UserIsConsoleConnection((__int64)a1, a2, a3) || (int)DrvGetDisplayConfigBufferSizesInternal(0x12u, v3) < 0 )
  {
    goto LABEL_3;
  }
  v5 = *v3;
  if ( !(_DWORD)v5 )
  {
    return v3;
  }
  v6 = (void *)Win32AllocPoolZInitImpl(256LL, 216 * v5, 1836086098LL);
  *((_QWORD *)v3 + 1) = v6;
  if ( v6 && (int)DrvQueryDisplayConfigInternal(0x80000012, v3, v6, 0LL) >= 0 )
  {
    if ( *v3 )
    {
      v11 = 0;
      QueryTable.DefaultLength = 4;
      QueryTable.Flags = 288;
      QueryTable.DefaultType = 67108868;
      v15 = 288;
      QueryTable.Name = L"ScreenPosition.Left";
      v18 = 67108868;
      QueryTable.EntryContext = &v12;
      QueryTable.DefaultData = &v11;
      v16 = L"ScreenPosition.Top";
      v17 = (char *)&v12 + 4;
      v19 = &v11;
      v23 = L"ScreenPosition.Right";
      v24 = (char *)&v12 + 8;
      v26 = &v11;
      v30 = L"ScreenPosition.Bottom";
      v31 = (char *)&v12 + 12;
      v20 = 4;
      v22 = 288;
      v25 = 67108868;
      v27 = 4;
      v29 = 288;
      v32 = 67108868;
      v34 = 4;
      v33 = &v11;
      v12 = 0LL;
      QueryTable.QueryRoutine = 0LL;
      v14 = 0LL;
      v21 = 0LL;
      v28 = 0LL;
      v35 = 0LL;
      v36 = 0;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      if ( RtlQueryRegistryValues(3u, L"GRE_Initialize\\OverrideScreenLayout", &QueryTable, 0LL, 0LL) >= 0
        && (int)v12 < SDWORD2(v12)
        && SDWORD1(v12) < SHIDWORD(v12) )
      {
        v7 = 0;
        if ( *v3 )
        {
          v8 = *((_QWORD *)v3 + 1) + 140LL;
          do
          {
            if ( *(_DWORD *)(v8 - 60) == 0x80000000 && *(_DWORD *)(v8 - 84) && *(_DWORD *)(v8 - 80) )
            {
              *(_QWORD *)v8 = 0LL;
              v9 = DWORD2(v12) - v12;
              *(_DWORD *)(v8 - 52) = DWORD2(v12) - v12;
              *(_DWORD *)(v8 - 84) = v9;
              *(_DWORD *)(v8 + 8) = v9;
              v10 = HIDWORD(v12) - DWORD1(v12);
              *(_DWORD *)(v8 - 48) = HIDWORD(v12) - DWORD1(v12);
              *(_DWORD *)(v8 - 80) = v10;
              *(_DWORD *)(v8 + 12) = v10;
            }
            ++v7;
            v8 += 216LL;
          }
          while ( v7 < *v3 );
        }
      }
    }
  }
  else
  {
LABEL_3:
    RIMFreeQDCActivePathsData((__int64)v3);
    return 0LL;
  }
  return v3;
}
