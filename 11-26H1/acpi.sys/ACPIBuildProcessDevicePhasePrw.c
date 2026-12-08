/*
 * XREFs of ACPIBuildProcessDevicePhasePrw
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIBuildCompleteMustSucceed
 *     ACPIBuildDevicePowerNodes
 *     ACPIBuildWakeEventDeviceContext
 *     ACPIGpeValidIndex
 *     ACPIWriteEventLogEntry
 *     AMLIAsyncEvalObject
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     memset
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhasePrw(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v2; // r12
  int v4; // r15d
  __int64 *v5; // rax
  bool v6; // bl
  __int64 v7; // r14
  __int16 v8; // ax
  __int64 v9; // r8
  const char *v10; // rcx
  const char *v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR BugCheckParameter4; // rax
  unsigned __int64 v14; // rax
  int v15; // eax
  unsigned __int8 v16; // cl
  unsigned int v17; // ebx
  int v18; // r14d
  __int64 v19; // rbx
  __int64 v20; // rax
  unsigned __int8 v21; // al
  __int64 *v22; // rbx
  char v23; // al
  __int64 v24; // r8
  const char *v25; // rcx
  const char *v26; // rdx
  _QWORD v28[16]; // [rsp+50h] [rbp-D8h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  v2 = a1 + 80;
  *(_DWORD *)(a1 + 32) = 18;
  v4 = 0;
  if ( *(_QWORD *)(v1 + 456) )
  {
    if ( *(_QWORD *)(a1 + 56) )
    {
      dword_14008BD48 = 0;
      pszDest[0] = 0;
      FreeDataBuffs(a1 + 80, 1uLL);
    }
  }
  else
  {
    v5 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1465074783);
    if ( v5 )
    {
      *(_DWORD *)(v1 + 600) |= 0x40u;
    }
    else
    {
      v5 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1465077855);
    }
    *(_QWORD *)(v1 + 456) = v5;
    if ( !*(_QWORD *)(a1 + 56) )
    {
      if ( (*(_DWORD *)(v1 + 600) & 0x40) == 0 )
      {
        goto LABEL_52;
      }
      _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x10000uLL);
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 0x400000000uLL);
    }
    if ( *(_QWORD *)(a1 + 56) )
    {
      v6 = 0;
      if ( (AcpiOverrideAttributes & 8) != 0 )
      {
        v6 = !_bittest64((const signed __int64 *)(v1 + 8), 0x23u);
      }
      if ( *(_WORD *)(a1 + 82) != 4 )
      {
        ACPIWriteEventLogEntry(-1073414128, 0LL, 0);
      }
      v4 = ACPIBuildDevicePowerNodes(v1, *(__int64 **)(a1 + 56), v2, 0);
      KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
      v7 = *(_QWORD *)(a1 + 112);
      v8 = *(_WORD *)(v7 + 10);
      if ( v8 != 1 )
      {
        if ( v8 != 4 )
        {
          KeBugCheckEx(0xA5u, 4uLL, v1, *(_QWORD *)(a1 + 56), *(unsigned __int16 *)(v7 + 10));
        }
        v4 = ACPIBuildWakeEventDeviceContext(v1, v7 + 8);
        if ( v4 < 0 )
        {
          v9 = *(_QWORD *)(v1 + 8);
          v10 = byte_140073290;
          if ( (v9 & 0x200000000000LL) != 0 )
          {
            v11 = *(const char **)(v1 + 608);
            if ( (v9 & 0x400000000000LL) != 0 )
            {
              v10 = *(const char **)(v1 + 616);
            }
          }
          else
          {
            v11 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0xAu,
              0x2Bu,
              (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
              v4,
              v1,
              v11,
              v10);
          }
          KeBugCheckEx(0xA5u, 6uLL, v1, *(_QWORD *)(a1 + 56), *(unsigned __int16 *)(v7 + 10));
        }
      }
      v12 = *(_QWORD *)(a1 + 112);
      BugCheckParameter4 = *(unsigned __int16 *)(v12 + 50);
      if ( (_WORD)BugCheckParameter4 != 1 )
      {
        KeBugCheckEx(0xA5u, 4uLL, v1, *(_QWORD *)(a1 + 56), BugCheckParameter4);
      }
      if ( !v6 )
      {
        *(_DWORD *)(v1 + 504) = *(_DWORD *)(v7 + 24);
        v14 = *(_QWORD *)(v12 + 64);
        if ( v14 < 6 )
        {
          v15 = SystemPowerStateTranslation[v14];
        }
        else
        {
          v15 = 0;
        }
        *(_DWORD *)(v1 + 536) = v15;
        _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x10000uLL);
        if ( *((_BYTE *)AcpiInformation + 133) )
        {
          _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 0x100000000uLL);
        }
        else
        {
          v20 = *(_QWORD *)(v1 + 1008);
          if ( (v20 & 0x800000000LL) != 0 )
          {
            if ( (v20 & 0x100000000LL) == 0 )
            {
              KeBugCheckEx(0xA5u, 0x1000DuLL, v1, 0LL, 0LL);
            }
            if ( *(_QWORD *)(v7 + 24) != 0xFFFFFFFFLL )
            {
              KeBugCheckEx(0xA5u, 0x1000DuLL, v1, 1uLL, 0LL);
            }
          }
        }
      }
      KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
      if ( !*((_BYTE *)AcpiInformation + 133)
        && !_bittest64((const signed __int64 *)(v1 + 1008), 0x20u)
        && ACPIGpeValidIndex(*(_DWORD *)(v7 + 24)) )
      {
        v17 = v16;
        v18 = 1 << (v16 % 8);
        KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
        v19 = v17 >> 3;
        if ( ((unsigned __int8)v18 & *((_BYTE *)GpeEnable + v19)) != 0 )
        {
          if ( _bittest64((const signed __int64 *)(v1 + 8), 0x23u) )
          {
            *((_BYTE *)GpeSpecialHandler + v19) |= v18;
            v21 = *((_BYTE *)GpeWakeHandler + v19);
            if ( (v21 & (unsigned __int8)v18) != 0 )
            {
              *((_BYTE *)GpeWakeHandler + v19) = ~(_BYTE)v18 & v21;
            }
          }
          else if ( ((unsigned __int8)v18 & *((_BYTE *)GpeSpecialHandler + v19)) == 0 )
          {
            *((_BYTE *)GpeWakeHandler + v19) |= v18;
          }
        }
        KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
      }
    }
    dword_14008BD48 = 0;
    pszDest[0] = 0;
    FreeDataBuffs(v2, 1uLL);
    v22 = *(__int64 **)(v1 + 456);
    if ( v22 )
    {
      memset(v28, 0, 0x78uLL);
      v23 = -(*(_DWORD *)(v1 + 600) & 0x40);
      WORD1(v28[0]) = 1;
      v28[2] = 0LL;
      WORD1(v28[5]) = 1;
      v28[7] = 0LL;
      WORD1(v28[10]) = 1;
      v28[12] = 0LL;
      AMLIAsyncEvalObject(v22, 0LL, v23 != 0 ? 3 : 1, (__int64)v28, 0LL, 0LL);
    }
  }
LABEL_52:
  v24 = *(_QWORD *)(v1 + 8);
  v25 = byte_140073290;
  if ( (v24 & 0x200000000000LL) != 0 )
  {
    v26 = *(const char **)(v1 + 608);
    if ( (v24 & 0x400000000000LL) != 0 )
    {
      v25 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v26 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x2Cu,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v4,
      v1,
      v26,
      v25);
  }
  ACPIBuildCompleteMustSucceed(0LL, v4, 0LL, a1);
  return (unsigned int)v4;
}
