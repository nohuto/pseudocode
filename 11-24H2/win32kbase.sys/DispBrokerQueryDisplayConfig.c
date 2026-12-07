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
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 UserSessionState; // rax
  signed int v18; // ebx
  __int64 v19; // rax
  int v20; // edx
  unsigned int v22; // [rsp+44h] [rbp-85h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-81h]
  unsigned __int64 v24; // [rsp+50h] [rbp-79h] BYREF
  _DWORD v25[24]; // [rsp+60h] [rbp-69h] BYREF

  v22 = 0;
  v23 = a2;
  result = DrvQueryDatabaseFromQDCCache(a1, (__int64)a3, (__int64)a4, (__int64)a5, (__int64)&v22);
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
    v24 = v12;
    if ( v12 >= 0x7FFF )
    {
      return 2147483653LL;
    }
    v13 = Win32AllocPoolWithQuotaZInitImpl(v9, v12, 1146310722LL);
    if ( !v13 )
    {
      return 3221225495LL;
    }
    memset(v25, 0, sizeof(v25));
    v25[10] = 8;
    v25[11] = 1;
    if ( (int)DrvSampleDisplayState((__int64)&v25[12]) >= 0 )
    {
      v25[0] = 6291512;
      LOWORD(v25[1]) = 0x8000;
      v25[20] = a1;
      v25[21] = v10;
      v25[22] = 1;
    }
    UserSessionState = W32GetUserSessionState(v15, v14, v16);
    v18 = DispBroker::DispBrokerClient::SyncMessage<8>(
            *(_QWORD *)(UserSessionState + 44528),
            (__int64)v25,
            (__int64)&v24,
            v13);
    if ( v18 < 0 )
    {
      if ( v18 == -1073741789 )
      {
        v18 = -1073741823;
      }
    }
    else
    {
      v18 = *(_DWORD *)(v13 + 80);
      if ( v18 >= 0 )
      {
        v19 = *(unsigned int *)(v13 + 84);
        if ( (unsigned int)v19 > v10 || v24 < 216 * v19 + 96 )
        {
          v18 = -1073741762;
        }
      }
    }
    if ( !a4 && v18 == -1073741789 )
    {
      goto LABEL_29;
    }
    if ( v18 < 0 )
    {
      v20 = 0;
      if ( v18 == -1073741789 )
      {
        v20 = v10;
      }
    }
    else
    {
      v20 = *(_DWORD *)(v13 + 84);
    }
    DrvLogAndUpdateQDCCacheForDatabaseQuery(v22, v18, a1, v23, v20, v13 + 96, *(_DWORD *)(v13 + 88), v11);
    if ( v18 >= 0 )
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
        v18 = -1073741789;
      }
      goto LABEL_30;
    }
    if ( v18 == -1073741789 )
    {
LABEL_29:
      *a3 = *(_DWORD *)(v13 + 84);
    }
LABEL_30:
    GreDeleteFastMutex((char *)v13);
    return (unsigned int)v18;
  }
  return result;
}
