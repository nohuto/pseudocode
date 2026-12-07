/*
 * XREFs of DrvCleanupGraphicsDevices
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?DestroyAllHandlesFromAdapter@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAU_LUID@@PEAVCMutex@2@@Z
 *     ?DrvRemoveAdapterLuid@@YAJU_LUID@@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 *     DrvCleanupOneGraphicsDevice
 */

__int64 __fastcall DrvCleanupGraphicsDevices(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  __int64 v3; // r14
  unsigned int v4; // r15d
  __int64 v5; // rdx
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // r12
  __int64 v10; // r8
  _QWORD *i; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 result; // rax
  __int64 v15; // rcx
  unsigned int v17; // [rsp+68h] [rbp+10h]

  v1 = a1;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v4 = (*(_QWORD *)(v3 + 1096) != *(_QWORD *)(v3 + 1192)) + 1;
  v5 = (unsigned int)(*(_QWORD *)(v3 + 1096) != *(_QWORD *)(v3 + 1192)) + 3;
  v17 = (*(_QWORD *)(v3 + 1096) != *(_QWORD *)(v3 + 1192)) + 3;
  do
  {
    v6 = 0LL;
    if ( (v4 & 1) != 0 )
    {
      v7 = *(_QWORD *)(v3 + 1200);
      v8 = *(_QWORD *)(v3 + 1184);
    }
    else
    {
      v7 = *(_QWORD *)(v3 + 1208);
      v8 = *(_QWORD *)(v3 + 1192);
    }
    *(_QWORD *)(v3 + 1096) = v8;
    *(_QWORD *)(v3 + 1104) = v7;
    if ( v8 )
    {
      do
      {
        v9 = *(_QWORD *)(v8 + 128);
        if ( v1 && v1 == *(_QWORD *)(v8 + 144) )
        {
          GreAcquireSemaphore<19,>((_ERESOURCE **)v3, v5, v2);
          for ( i = *(_QWORD **)(v3 + 3848); i; i = (_QWORD *)*i )
          {
            if ( i[321] == v8 )
            {
              i[321] = 0LL;
            }
          }
          GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *(_QWORD *)v3,
            v10);
          if ( v8 == *(_QWORD *)(v3 + 1096) )
          {
            *(_QWORD *)(v3 + 1096) = v9;
          }
          else if ( v6 )
          {
            *(_QWORD *)(v6 + 128) = v9;
          }
          if ( v8 == *(_QWORD *)(v3 + 1104) )
          {
            *(_QWORD *)(v3 + 1104) = v6;
          }
          if ( (*(_DWORD *)(v8 + 160) & 0x800000) != 0 )
          {
            v13 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v12) + 88) + 3648LL);
            OPM::CMutex::Lock((void **)(v13 + 56));
            OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyAllHandlesFromAdapter(
              v13 + 24,
              (_DWORD *)(v8 + 240),
              (void **)(v13 + 48));
            OPM::CMutex::Unlock((_KMUTANT **)(v13 + 56));
            DrvRemoveAdapterLuid(*(struct _LUID *)(v8 + 240));
            v1 = a1;
          }
          DrvCleanupOneGraphicsDevice(v8);
          v8 = v6;
        }
        v6 = v8;
        v8 = v9;
      }
      while ( v9 );
      v5 = v17;
    }
    result = *(_QWORD *)(v3 + 1096);
    v15 = *(_QWORD *)(v3 + 1104);
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(v3 + 1184) = result;
      *(_QWORD *)(v3 + 1200) = v15;
    }
    else
    {
      *(_QWORD *)(v3 + 1192) = result;
      *(_QWORD *)(v3 + 1208) = v15;
    }
    ++v4;
  }
  while ( v4 < (unsigned int)v5 );
  return result;
}
