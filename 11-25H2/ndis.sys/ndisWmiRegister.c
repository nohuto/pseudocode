/*
 * XREFs of ndisWmiRegister
 * Callers:
 *     ndisWMIDispatch
 * Callees:
 *     memmove
 *     memset
 *     ndisQuerySupportedGuidToOidList
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWmiRegister(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        int *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  int v7; // r13d
  const void **v8; // r15
  int cCustomGuidMap; // edx
  unsigned int v13; // r12d
  unsigned int v14; // ebp
  unsigned int v15; // eax
  _GUID *v16; // rdi
  unsigned int v17; // ecx
  _NDIS_GUID *i; // rdx
  _GUID Guid; // xmm0
  char *v20; // rdi
  char *v21; // rcx
  _DWORD *v22; // rdx
  _NDIS_GUID *pNdisGuidMap; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  _GUID v28; // xmm0
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _UNICODE_STRING *p_ServiceRegPath; // rax
  int v34; // [rsp+90h] [rbp+28h]

  v5 = 0;
  v7 = 0;
  v8 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x15u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  *a5 = 0;
  if ( a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x12u,
        0x18u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    v5 = -1073741811;
  }
  else if ( a1->pNdisGuidMap || !(unsigned int)ndisQuerySupportedGuidToOidList(a1) )
  {
    cCustomGuidMap = a1->cCustomGuidMap;
    if ( (_WORD)cCustomGuidMap )
    {
      DriverHandle = a1->DriverHandle;
      NdisDriverInfo = DriverHandle->NdisDriverInfo;
      p_ServiceRegPath = &DriverHandle->ServiceRegPath;
      v8 = (const void **)&NdisDriverInfo->ServiceRegPath;
      if ( !NdisDriverInfo )
      {
        v8 = (const void **)p_ServiceRegPath;
      }
      v7 = 32 * cCustomGuidMap + 58 + *(unsigned __int16 *)v8;
    }
    else
    {
      cCustomGuidMap = 0;
    }
    v13 = a1->cNdisGuidMap - cCustomGuidMap;
    v14 = (v7 + 7) & 0xFFFFFFF8;
    v34 = 32 * v13 + 24;
    v15 = v14 + v34;
    if ( v14 + v34 < v14 )
    {
      v5 = -1073741823;
    }
    else if ( a4 < v15 )
    {
      *a3 = v15;
      v5 = -1073741789;
      *a5 = 4;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v5;
      }
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x12u,
        0x17u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    else
    {
      *a5 = v15;
      memset(a3, 0, v15);
      if ( v14 && v8 )
      {
        *a3 = v7;
        v16 = (_GUID *)(a3 + 6);
        a3[1] = v14;
        v17 = 0;
        a3[4] = a1->cCustomGuidMap;
        for ( i = a1->pCustomGuidMap; v17 < a1->cCustomGuidMap; v16 += 2 )
        {
          Guid = i->Guid;
          ++v17;
          ++i;
          *v16 = Guid;
        }
        a3[2] = (_DWORD)v16 - (_DWORD)a3;
        LOWORD(v16->Data1) = *(_WORD *)v8;
        v20 = (char *)&v16->Data1 + 2;
        memmove(v20, v8[1], *(unsigned __int16 *)v8);
        v21 = &v20[*(unsigned __int16 *)v8];
        a3[3] = (_DWORD)v20 + *(unsigned __int16 *)v8 - (_DWORD)a3;
        *(_WORD *)v21 = 30;
        *(_OWORD *)(v21 + 2) = *(_OWORD *)L"NdisMofResource";
        *(_QWORD *)(v21 + 18) = *(_QWORD *)L"esource";
        *(_DWORD *)(v21 + 26) = *(_DWORD *)L"rce";
        *((_WORD *)v21 + 15) = aNdismofresourc[14];
        a3 = (int *)((char *)a3 + (unsigned int)a3[1]);
      }
      v22 = a3 + 6;
      *a3 = v34;
      a3[1] = 0;
      a3[4] = v13;
      pNdisGuidMap = a1->pNdisGuidMap;
      if ( v13 )
      {
        v24 = v13;
        do
        {
          v25 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1;
          if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1 )
          {
            v25 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_ENABLE.Data4;
          }
          if ( !v25 )
          {
            goto LABEL_25;
          }
          v26 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1;
          if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1 )
          {
            v26 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_WAKE_ENABLE.Data4;
          }
          if ( !v26 )
          {
            goto LABEL_25;
          }
          v27 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1;
          if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1 )
          {
            v27 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data4;
          }
          if ( !v27 )
          {
LABEL_25:
            *((_QWORD *)v22 + 3) = a1->PhysicalDeviceObject;
            v22[4] = 32;
            v22[5] = 1;
          }
          v28 = pNdisGuidMap->Guid;
          ++pNdisGuidMap;
          *(_GUID *)v22 = v28;
          v22 += 8;
          --v24;
        }
        while ( v24 );
      }
      *((_QWORD *)a3 + 1) = 0LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x16u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    v5 = -1073741823;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x19u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      v5);
  }
  return v5;
}
