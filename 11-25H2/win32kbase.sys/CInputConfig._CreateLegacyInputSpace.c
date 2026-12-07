/*
 * XREFs of ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 * Callers:
 *     ?_EnsureInputSpace@CInputConfig@@AEAAXXZ
 *     ?zzzOnDisplayStateChange@CInputConfig@@QEAAXXZ
 * Callees:
 *     ??0CInputSpace@@QEAA@_N@Z
 *     ??0CInputSpaceRegion@@QEAA@XZ
 *     ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 *     ?_FindRegionForDisplay@CInputConfig@@AEAA_NAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@AEBUCInputSpace@@AEBUtagQDC_DATA@@PEAPEAUCInputSpaceRegion@@@Z
 *     ?AddRegion@CInputSpace@@QEAAJAEBUCInputSpaceRegion@@PEAPEAU2@@Z
 *     ?DisplayPath@InputConfig@InputTraceLogging@@SAXAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 *     ?FreeRegions@CInputSpace@@QEAAXXZ
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     ?MapToDisplayPath@CInputSpaceRegion@@QEAAXAEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@@Z
 *     __security_check_cookie
 *     DrvGetWDDMAdapterInfo
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMFreeQDCActivePathsData
 *     RIMGetQDCActivePathsData
 */

__int64 __fastcall CInputConfig::_CreateLegacyInputSpace(CInputConfig *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  __int64 i; // rbx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int16 v13; // ax
  __int64 v14; // rcx
  int v15; // esi
  unsigned int j; // ebx
  const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v17; // rsi
  CInputConfig *v18; // rcx
  struct CInputSpaceRegion *v19; // rcx
  _OWORD *v20; // r8
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int64 v30; // rax
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  struct CInputSpaceRegion *v35[3]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v36[3]; // [rsp+50h] [rbp-B8h] BYREF
  BOOL v37; // [rsp+68h] [rbp-A0h]
  __int16 v38; // [rsp+6Ch] [rbp-9Ch]
  __int16 v39; // [rsp+6Eh] [rbp-9Ah]
  __int64 v40; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v41[172]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v42; // [rsp+328h] [rbp+220h] BYREF
  int v43; // [rsp+330h] [rbp+228h]

  if ( !CInputConfig::LockExclusivelyHeld((__int64)this, a2) )
  {
    LODWORD(v35[0]) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 502);
  }
  CInputSpace::CInputSpace((CInputSpace *)&v42, 1);
  v42 = 0xFFFFFFFE00000000uLL;
  *(_OWORD *)&v35[1] = 0LL;
  v43 = 0;
  v5 = RIMGetQDCActivePathsData((unsigned int *)&v35[1], v3, v4);
  v8 = *(_QWORD **)(W32GetUserSessionState(v7, v6) + 44480);
  if ( *(_DWORD *)*v8 )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, *v8) + 44480) + 112LL); i; i = *(_QWORD *)(i + 56) )
    {
      v10 = *(_QWORD *)(i + 40);
      if ( (*(_DWORD *)(v10 + 24) & 1) != 0 )
      {
        CInputSpaceRegion::CInputSpaceRegion((CInputSpaceRegion *)&v36[1]);
        *(_OWORD *)&v36[1] = *(_OWORD *)(v10 + 28);
        v37 = i == *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11) + 44480) + 104LL);
        v13 = *(_WORD *)(i + 72);
        v38 = *(_WORD *)(*(_QWORD *)(i + 40) + 60LL);
        v14 = *(_QWORD *)(i + 88);
        v39 = v13;
        DrvGetWDDMAdapterInfo(v14, 1, &v40, v41);
        v15 = CInputSpace::AddRegion((CInputSpace *)&v42, (const struct CInputSpaceRegion *)&v36[1], 0LL);
        if ( v15 < 0 )
        {
          goto LABEL_20;
        }
      }
    }
  }
  if ( v5 )
  {
    for ( j = 0; j < *v5; ++j )
    {
      v17 = (const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)(*((_QWORD *)v5 + 1) + 216LL * j);
      InputTraceLogging::InputConfig::DisplayPath(v17);
      v35[0] = 0LL;
      if ( CInputConfig::_FindRegionForDisplay(
             v18,
             v17,
             (const struct CInputSpace *)&v42,
             (const struct tagQDC_DATA *)v5,
             v35) )
      {
        v19 = v35[0];
        if ( *((_BYTE *)v35[0] + 488) )
        {
          v20 = &v36[1];
          v21 = 5LL;
          do
          {
            v22 = *(_OWORD *)v19;
            v23 = *((_OWORD *)v19 + 1);
            v19 = (struct CInputSpaceRegion *)((char *)v19 + 128);
            *v20 = v22;
            v24 = *((_OWORD *)v19 - 6);
            v20[1] = v23;
            v25 = *((_OWORD *)v19 - 5);
            v20[2] = v24;
            v26 = *((_OWORD *)v19 - 4);
            v20[3] = v25;
            v27 = *((_OWORD *)v19 - 3);
            v20[4] = v26;
            v28 = *((_OWORD *)v19 - 2);
            v20[5] = v27;
            v29 = *((_OWORD *)v19 - 1);
            v20[6] = v28;
            v20 += 8;
            *(v20 - 1) = v29;
            --v21;
          }
          while ( v21 );
          v30 = *((_QWORD *)v19 + 8);
          v31 = *((_OWORD *)v19 + 1);
          *v20 = *(_OWORD *)v19;
          v32 = *((_OWORD *)v19 + 2);
          v20[1] = v31;
          v33 = *((_OWORD *)v19 + 3);
          v20[2] = v32;
          v20[3] = v33;
          *((_QWORD *)v20 + 8) = v30;
          CInputSpace::AddRegion((CInputSpace *)&v42, (const struct CInputSpaceRegion *)&v36[1], v35);
          v19 = v35[0];
        }
        if ( v19 )
        {
          CInputSpaceRegion::MapToDisplayPath(v19, v17);
        }
      }
    }
  }
  v15 = CInputConfig::_ConfigureInputSpace(this, (struct CInputSpace *)&v42);
LABEL_20:
  RIMFreeQDCActivePathsData((__int64)v5);
  if ( v15 < 0 )
  {
    CInputSpace::FreeRegions((CInputSpace *)&v42);
  }
  return 0LL;
}
