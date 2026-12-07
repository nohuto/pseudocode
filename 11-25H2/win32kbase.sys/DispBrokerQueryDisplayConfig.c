/*
 * XREFs of ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 * Callers:
 *     DrvGetDisplayConfigBufferSizesAndLeaveUserCrit
 *     DrvGetDisplayConfigBufferSizesInternal
 *     DrvQueryDisplayConfigInternal
 * Callees:
 *     ??$SyncMessage@$07@DispBrokerClient@DispBroker@@QEAAJPEAU?$AlpcRequest@$07@1@PEA_KPEAU?$AlpcReply@$07@1@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DrvLogAndUpdateQDCCacheForDatabaseQuery
 *     DrvQueryDatabaseFromQDCCache
 *     DrvSampleDisplayState
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 */

__int64 __fastcall DispBrokerQueryDisplayConfig(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a4,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a5)
{
  __int64 result; // rax
  ULONG TimeIncrement; // eax
  __int64 v9; // rcx
  unsigned int v10; // r14d
  __int64 v11; // r12
  SIZE_T v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 UserSessionState; // rax
  signed int v21; // ebx
  __int64 v22; // rax
  int v23; // edx
  unsigned int v25; // [rsp+44h] [rbp-85h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-81h]
  unsigned __int64 v27; // [rsp+50h] [rbp-79h] BYREF
  _DWORD v28[24]; // [rsp+60h] [rbp-69h] BYREF

  v25 = 0;
  v26 = a2;
  result = DrvQueryDatabaseFromQDCCache(a1, (__int64)a3, (__int64)a4, (__int64)a5, (__int64)&v25);
  if ( (int)result < 0 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    v10 = *a3;
    v11 = SharedUserData.TickCountQuad * TimeIncrement;
    if ( !a4 )
    {
      *a3 = 0;
      v10 = 5;
    }
    v12 = 216LL * v10 + 96;
    v27 = v12;
    if ( v12 >= 0x7FFF )
    {
      return 2147483653LL;
    }
    v13 = Win32AllocPoolWithQuotaZInitImpl(v9, v12, 1146310722LL);
    if ( !v13 )
    {
      return 3221225495LL;
    }
    memset(v28, 0, sizeof(v28));
    v28[10] = 8;
    v28[11] = 1;
    if ( (int)DrvSampleDisplayState((__int64)&v28[12], v14, v15, v16) >= 0 )
    {
      v28[0] = 6291512;
      LOWORD(v28[1]) = 0x8000;
      v28[20] = a1;
      v28[21] = v10;
      v28[22] = 1;
    }
    UserSessionState = W32GetUserSessionState(v18, v17, v19);
    v21 = DispBroker::DispBrokerClient::SyncMessage<8>(
            *(_QWORD *)(UserSessionState + 44528),
            (__int64)v28,
            (__int64)&v27,
            v13);
    if ( v21 < 0 )
    {
      if ( v21 == -1073741789 )
      {
        v21 = -1073741823;
      }
    }
    else
    {
      v21 = *(_DWORD *)(v13 + 80);
      if ( v21 >= 0 )
      {
        v22 = *(unsigned int *)(v13 + 84);
        if ( (unsigned int)v22 > v10 || v27 < 216 * v22 + 96 )
        {
          v21 = -1073741762;
        }
      }
    }
    if ( !a4 && v21 == -1073741789 )
    {
      goto LABEL_29;
    }
    if ( v21 < 0 )
    {
      v23 = 0;
      if ( v21 == -1073741789 )
      {
        v23 = v10;
      }
    }
    else
    {
      v23 = *(_DWORD *)(v13 + 84);
    }
    DrvLogAndUpdateQDCCacheForDatabaseQuery(v25, v21, a1, v26, v23, v13 + 96, *(_DWORD *)(v13 + 88), v11);
    if ( v21 >= 0 )
    {
      *a3 = *(_DWORD *)(v13 + 84);
      if ( a4 )
      {
        memmove(a4, (const void *)(v13 + 96), 216LL * *(unsigned int *)(v13 + 84));
        if ( a5 )
        {
          *a5 = *(enum DISPLAYCONFIG_TOPOLOGY_ID *)(v13 + 88);
        }
      }
      else
      {
        v21 = -1073741789;
      }
      goto LABEL_30;
    }
    if ( v21 == -1073741789 )
    {
LABEL_29:
      *a3 = *(_DWORD *)(v13 + 84);
    }
LABEL_30:
    GreDeleteFastMutex((char *)v13);
    return (unsigned int)v21;
  }
  return result;
}
