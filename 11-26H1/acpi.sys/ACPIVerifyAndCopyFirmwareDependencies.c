/*
 * XREFs of ACPIVerifyAndCopyFirmwareDependencies
 * Callers:
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessPowerResourcePhaseSetupOnOff
 *     ACPIBuildProcessRunMethodPhaseCheckSta
 *     ACPIBuildProcessThermalZoneCheckType
 * Callees:
 *     ACPIWriteEventLogEntry
 *     AMLIDereferenceHandleEx
 *     AMLIGetNameSpaceObject
 *     memmove
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall ACPIVerifyAndCopyFirmwareDependencies(__int64 *BugCheckParameter2, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r12
  bool v4; // zf
  unsigned int *v8; // rdi
  SIZE_T v9; // rsi
  __int64 v10; // r14
  unsigned int v11; // r13d
  int v12; // ecx
  _OWORD *Pool2; // rax
  _OWORD *v14; // rsi
  unsigned int v15; // r14d
  size_t v16; // r8
  __int64 v17; // r15
  __int64 v18; // r12
  char *v19; // rbp
  __int64 v20; // rax
  HANDLE hHeap; // [rsp+78h] [rbp+10h] BYREF
  _QWORD *v22; // [rsp+80h] [rbp+18h]

  v22 = a3;
  *a3 = 0LL;
  v3 = a3;
  v4 = *(_WORD *)(a2 + 2) == 4;
  hHeap = 0LL;
  if ( v4 )
  {
    v8 = *(unsigned int **)(a2 + 32);
    v9 = *(unsigned int *)(a2 + 24) + 40LL;
    v10 = 0LL;
    v11 = *v8;
    while ( (unsigned int)v10 < v11 )
    {
      v12 = AMLIGetNameSpaceObject(*(_BYTE **)&v8[10 * v10 + 10], BugCheckParameter2, &hHeap, 0);
      if ( v12 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_L(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x15u,
            0xBu,
            (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            v12);
        }
        KeBugCheckEx(0xA5u, 0x18uLL, (ULONG_PTR)BugCheckParameter2, *(_QWORD *)&v8[10 * v10 + 10], 0LL);
      }
      if ( !hHeap || *(_WORD *)(*(_QWORD *)hHeap + 66LL) != 6 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_s(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x15u,
            0xCu,
            (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
            *(const char **)&v8[10 * v10 + 10]);
        }
        KeBugCheckEx(0xA5u, 0x19uLL, (ULONG_PTR)BugCheckParameter2, *(_QWORD *)&v8[10 * v10 + 10], 0LL);
      }
      AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
      v9 += v8[10 * v10 + 8];
      hHeap = 0LL;
      v10 = (unsigned int)(v10 + 1);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'OpcA');
    v14 = Pool2;
    if ( Pool2 )
    {
      v15 = 0;
      *Pool2 = *(_OWORD *)a2;
      Pool2[1] = *(_OWORD *)(a2 + 16);
      v16 = *((unsigned int *)Pool2 + 6);
      *((_QWORD *)Pool2 + 4) = (char *)Pool2 + 40;
      memmove((char *)Pool2 + 40, *(const void **)(a2 + 32), v16);
      v17 = 0LL;
      if ( v11 )
      {
        v18 = *((_QWORD *)v14 + 4);
        v19 = (char *)v14 + *(unsigned int *)(a2 + 24) + 40;
        do
        {
          *(_QWORD *)(v18 + 40 * v17 + 40) = v19;
          memmove(v19, *(const void **)&v8[10 * v17 + 10], v8[10 * v17 + 8]);
          v20 = *(unsigned int *)(v18 + 40 * v17 + 32);
          v17 = (unsigned int)(v17 + 1);
          v19 += v20;
        }
        while ( (unsigned int)v17 < v11 );
        v3 = v22;
      }
    }
    else
    {
      v15 = -1073741670;
    }
    *v3 = v14;
    return v15;
  }
  else
  {
    ACPIWriteEventLogEntry(-1073414127, 0LL, 0);
    return 3221225485LL;
  }
}
