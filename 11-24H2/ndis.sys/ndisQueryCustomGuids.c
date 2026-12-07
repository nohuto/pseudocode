/*
 * XREFs of ndisQueryCustomGuids
 * Callers:
 *     ndisQuerySupportedGuidToOidList
 * Callees:
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisQueryCustomGuids(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        _QWORD *a3,
        _WORD *a4)
{
  int SetMiniport; // eax
  UINT MethodId_low; // r14d
  unsigned __int128 v10; // rax
  unsigned __int64 v11; // r15
  _DWORD *Pool2; // rax
  _DWORD *v13; // r13
  int v14; // ebx
  _DWORD *v15; // rax
  __int64 v16; // rcx
  unsigned __int8 MajorNdisVersion; // al
  _DWORD *v18; // rax
  __int64 v19; // rcx
  int *v20; // r12
  int v21; // ecx
  void *v22; // r14
  __int64 v24; // [rsp+88h] [rbp+10h]
  PVOID DataBlockObject; // [rsp+90h] [rbp+18h] BYREF
  _DWORD *v26; // [rsp+98h] [rbp+20h]

  DataBlockObject = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0xDu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  *a3 = 0LL;
  *(_OWORD *)&a2->Header.Type = 0LL;
  *(_OWORD *)&a2->RequestId = 0LL;
  *a4 = 0;
  *(_OWORD *)&a2->DATA.QUERY_INFORMATION.Oid = 0LL;
  *(_OWORD *)&a2->DATA.METHOD_INFORMATION.InputBufferLength = 0LL;
  *(_OWORD *)&a2->DATA.METHOD_INFORMATION.BytesRead = 0LL;
  *(_OWORD *)&a2->NdisReserved[8] = 0LL;
  *(_QWORD *)&a2->NdisReserved[24] = 0LL;
  *(_OWORD *)&a2->NdisReserved[40] = 0LL;
  *(_OWORD *)&a2->NdisReserved[56] = 0LL;
  *(_OWORD *)&a2->NdisReserved[72] = 0LL;
  *(_OWORD *)&a2->NdisReserved[88] = 0LL;
  *(_OWORD *)&a2->NdisReserved[104] = 0LL;
  *(_OWORD *)&a2->NdisReserved[120] = 0LL;
  *(_OWORD *)&a2->MiniportReserved[8] = 0LL;
  *(_OWORD *)&a2->SourceReserved[8] = 0LL;
  *(_QWORD *)&a2[1].Header.Type = 0LL;
  *(_DWORD *)&a2->NdisReserved[16] |= 8u;
  *(_QWORD *)&a2->NdisReserved[32] = &ndisIntReqWmi;
  EtwActivityIdControl(3u, (LPGUID)&a2->NdisReserved[96]);
  *(_QWORD *)&a2->Header.Type = 15466902LL;
  a2->DATA.QUERY_INFORMATION.Oid = 65815;
  a2->PortNumber = 0;
  a2->DATA.QUERY_INFORMATION.InformationBuffer = 0LL;
  a2->DATA.QUERY_INFORMATION.InformationBufferLength = 0;
  SetMiniport = ndisQuerySetMiniport(a1, 0LL, a2, 0, 0LL);
  MethodId_low = LOWORD(a2->DATA.METHOD_INFORMATION.MethodId);
  if ( ((SetMiniport + 1073676268) & 0xFFFFFFFD) == 0 )
  {
    if ( (_WORD)MethodId_low )
    {
      v10 = LOWORD(a2->DATA.METHOD_INFORMATION.MethodId) * (unsigned __int128)0x2492492492492493uLL;
      v11 = (*((_QWORD *)&v10 + 1)
           + (((unsigned __int64)LOWORD(a2->DATA.METHOD_INFORMATION.MethodId) - *((_QWORD *)&v10 + 1)) >> 1)) >> 4;
      if ( (_WORD)v11 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(a2->DATA.METHOD_INFORMATION.MethodId), '1wDN');
        v26 = Pool2;
        v13 = Pool2;
        if ( !Pool2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x12u,
              0xFu,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a1);
          }
          v14 = -1073741670;
          goto LABEL_37;
        }
        a2->DATA.QUERY_INFORMATION.InformationBufferLength = MethodId_low;
        a2->DATA.QUERY_INFORMATION.InformationBuffer = Pool2;
        v14 = ndisQuerySetMiniport(a1, 0LL, a2, 0, 0LL);
        if ( v14 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x12u,
              0x10u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a1);
          }
LABEL_33:
          ExFreePoolWithTag(v13, 0);
          goto LABEL_37;
        }
        if ( (a1->Flags & 0x20000) != 0 )
        {
          v15 = v13 + 6;
          v16 = (unsigned __int16)v11;
          do
          {
            *v15 |= 0x10000000u;
            v15 += 7;
            --v16;
          }
          while ( v16 );
          MajorNdisVersion = a1->MajorNdisVersion;
        }
        else
        {
          MajorNdisVersion = a1->MajorNdisVersion;
        }
        if ( MajorNdisVersion < 6u )
        {
          v20 = v13 + 6;
          v24 = (unsigned __int16)v11;
          do
          {
            v21 = *v20;
            if ( (*(_BYTE *)v20 & 0x60) == 0x60 )
            {
              v22 = &AllUsersReadWriteSecurityDescriptor;
            }
            else if ( (v21 & 0x20) != 0 )
            {
              v22 = &AllUsersReadSecurityDescriptor;
            }
            else
            {
              v22 = &AllUsersWriteSecurityDescriptor;
              if ( (v21 & 0x40) == 0 )
              {
                v22 = &AdminsSecurityDescriptor;
              }
            }
            *v20 = v21 | 0x8000000;
            v14 = IoWMIOpenBlock((LPCGUID)(v20 - 6), 0x40000u, &DataBlockObject);
            if ( v14 >= 0 )
            {
              v14 = ObSetSecurityObjectByPointer((__int64)DataBlockObject, 7LL, (__int64)v22);
              ObfDereferenceObject(DataBlockObject);
            }
            v20 += 7;
            --v24;
          }
          while ( v24 );
          v13 = v26;
          if ( v14 )
          {
            goto LABEL_33;
          }
        }
        else
        {
          v18 = v13 + 6;
          v19 = (unsigned __int16)v11;
          do
          {
            *v18 |= 0x8000000u;
            v18 += 7;
            --v19;
          }
          while ( v19 );
        }
        *a3 = v13;
        *a4 = v11;
        goto LABEL_37;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0xEu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  v14 = -1073741637;
LABEL_37:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x11u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      v14);
  }
  return (unsigned int)v14;
}
