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

__int64 __fastcall DrvCleanupGraphicsDevices(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r14
  unsigned int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // r12
  __int64 v13; // r8
  _QWORD *i; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 result; // rax
  __int64 v24; // rcx
  unsigned int v26; // [rsp+68h] [rbp+10h]

  v4 = a1;
  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v7 = (*(_QWORD *)(v6 + 1096) != *(_QWORD *)(v6 + 1192)) + 1;
  v8 = (unsigned int)(*(_QWORD *)(v6 + 1096) != *(_QWORD *)(v6 + 1192)) + 3;
  v26 = (*(_QWORD *)(v6 + 1096) != *(_QWORD *)(v6 + 1192)) + 3;
  do
  {
    v9 = 0LL;
    if ( (v7 & 1) != 0 )
    {
      v10 = *(_QWORD *)(v6 + 1200);
      v11 = *(_QWORD *)(v6 + 1184);
    }
    else
    {
      v10 = *(_QWORD *)(v6 + 1208);
      v11 = *(_QWORD *)(v6 + 1192);
    }
    *(_QWORD *)(v6 + 1096) = v11;
    *(_QWORD *)(v6 + 1104) = v10;
    if ( v11 )
    {
      do
      {
        v12 = *(_QWORD *)(v11 + 128);
        if ( v4 && v4 == *(_QWORD *)(v11 + 144) )
        {
          GreAcquireSemaphore<19,>((_ERESOURCE **)v6, v8, v5);
          for ( i = *(_QWORD **)(v6 + 3848); i; i = (_QWORD *)*i )
          {
            if ( i[321] == v11 )
            {
              i[321] = 0LL;
            }
          }
          GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            *(_QWORD *)v6,
            v13);
          if ( v11 == *(_QWORD *)(v6 + 1096) )
          {
            *(_QWORD *)(v6 + 1096) = v12;
          }
          else if ( v9 )
          {
            *(_QWORD *)(v9 + 128) = v12;
          }
          if ( v11 == *(_QWORD *)(v6 + 1104) )
          {
            *(_QWORD *)(v6 + 1104) = v9;
          }
          if ( (*(_DWORD *)(v11 + 160) & 0x800000) != 0 )
          {
            v19 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v16, v15, v17, v18) + 88) + 3648LL);
            OPM::CMutex::Lock((void **)(v19 + 56));
            OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyAllHandlesFromAdapter(
              v19 + 24,
              (_DWORD *)(v11 + 240),
              (void **)(v19 + 48));
            OPM::CMutex::Unlock((_KMUTANT **)(v19 + 56));
            DrvRemoveAdapterLuid(*(struct _LUID *)(v11 + 240), v20, v21, v22);
            v4 = a1;
          }
          DrvCleanupOneGraphicsDevice(v11);
          v11 = v9;
        }
        v9 = v11;
        v11 = v12;
      }
      while ( v12 );
      v8 = v26;
    }
    result = *(_QWORD *)(v6 + 1096);
    v24 = *(_QWORD *)(v6 + 1104);
    if ( (v7 & 1) != 0 )
    {
      *(_QWORD *)(v6 + 1184) = result;
      *(_QWORD *)(v6 + 1200) = v24;
    }
    else
    {
      *(_QWORD *)(v6 + 1192) = result;
      *(_QWORD *)(v6 + 1208) = v24;
    }
    ++v7;
  }
  while ( v7 < (unsigned int)v8 );
  return result;
}
