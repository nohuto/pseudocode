/*
 * XREFs of ACPIBuildProcessDevicePhaseAdr
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIGet
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIIsNamedChildPresent
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhaseAdr(__int64 a1)
{
  ULONG_PTR v1; // rdi
  const char *v2; // r15
  int v4; // r14d
  __int64 *v5; // rbx
  volatile signed __int32 *v6; // rcx
  char v7; // dl
  const char *v8; // rax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rax
  const char *v13; // rdx
  const char *v14; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = byte_140073290;
  if ( (*(_BYTE *)(v1 + 1008) & 0x20) != 0 )
  {
    v4 = 0;
    if ( *(_QWORD *)(v1 + 648) && (*(_QWORD *)(v1 + 8) & 0x300000000000LL) == 0 )
    {
      goto LABEL_25;
    }
  }
  else
  {
    v11 = ACPIVerifyAndCopyFirmwareDependencies(*(__int64 **)(v1 + 760), a1 + 80, (_QWORD *)(v1 + 648));
    dword_14008BD48 = 0;
    pszDest[0] = 0;
    v4 = v11;
    FreeDataBuffs(a1 + 80, 1uLL);
    if ( v4 >= 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 0x20uLL);
LABEL_25:
      *(_DWORD *)(a1 + 20) |= 0x20u;
      goto LABEL_3;
    }
    v12 = *(_QWORD *)(v1 + 8);
    v13 = byte_140073290;
    if ( (v12 & 0x200000000000LL) != 0 )
    {
      v14 = *(const char **)(v1 + 608);
      if ( (v12 & 0x400000000000LL) != 0 )
      {
        v13 = *(const char **)(v1 + 616);
      }
    }
    else
    {
      v14 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0x20u,
        (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
        v4,
        v1,
        v14,
        v13);
    }
  }
LABEL_3:
  if ( (*(_QWORD *)(v1 + 8) & 0x100000000000LL) != 0 )
  {
    *(_DWORD *)(a1 + 32) = 10;
  }
  else if ( AMLIIsNamedChildPresent(*(__int64 **)(v1 + 760), 1145653343) )
  {
    if ( (*(_DWORD *)(a1 + 20) & 0x20) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x200000000000uLL);
      *(_DWORD *)(a1 + 32) = 16;
    }
    else
    {
      *(_DWORD *)(a1 + 32) = 6;
    }
  }
  else
  {
    v5 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1380204895);
    if ( !v5 )
    {
      KeBugCheckEx(0xA5u, 0xDuLL, v1, 0x5244415FuLL, 0LL);
    }
    _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x100000000000uLL);
    v6 = *(volatile signed __int32 **)(a1 + 56);
    *(_DWORD *)(a1 + 32) = 10;
    if ( v6 )
    {
      AMLIDereferenceHandleEx(v6);
    }
    *(_QWORD *)(a1 + 56) = v5;
    v4 = ACPIGet(
           (__int64 *)v1,
           1380204895,
           -1610349566,
           0LL,
           0,
           (__int64)ACPIBuildCompleteMustSucceed,
           a1,
           v1 + 608,
           0LL);
  }
  v7 = 0;
  v8 = byte_140073290;
  if ( v1 )
  {
    v10 = *(_QWORD *)(v1 + 8);
    v7 = v1;
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v2 = *(const char **)(v1 + 608);
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v8 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x21u,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v4,
      v7,
      v2,
      v8);
  }
  if ( v4 == 259 )
  {
    return 0;
  }
  else
  {
    ACPIBuildCompleteMustSucceed(0LL, v4, 0LL, a1);
  }
  return (unsigned int)v4;
}
