/*
 * XREFs of ?ndisRssV2UpdateIndirectionTable@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisSynchronousOidRequestInternal@@YAHPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callees:
 *     ?ndisIovFindVPortByVPortIdInternal@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIsValidProcessorNumber@@YAEU_PROCESSOR_NUMBER@@@Z
 *     ?ndisValidateRssV2IndirectionEntriesCommand@@YAHPEAU_NDIS_OID_REQUEST@@PEAK@Z
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDd
 *     WPP_RECORDER_SF_qDDDD
 *     WPP_RECORDER_SF_qDDDDD
 *     WPP_RECORDER_SF_qDDDDd
 */

void __fastcall ndisRssV2UpdateIndirectionTable(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2)
{
  struct _PROCESSOR_NUMBER *Next; // r13
  _DWORD *InformationBuffer; // rbx
  struct _NDIS_MINIPORT_BLOCK *v5; // rbp
  struct _PROCESSOR_NUMBER v6; // edi
  unsigned int v7; // r14d
  __int64 v8; // rax
  char *v9; // rdi
  int v10; // r15d
  int v11; // ebx
  __int64 v12; // r12
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortIdInternal; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  struct _PROCESSOR_NUMBER v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  bool v24; // si
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int16 v27; // r9
  struct _NDIS_MINIPORT_BLOCK *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  int MessageGuid; // [rsp+20h] [rbp-B8h]
  struct _NDIS_MINIPORT_BLOCK *v32; // [rsp+60h] [rbp-78h]
  struct _NDIS_MINIPORT_BLOCK *v33; // [rsp+68h] [rbp-70h]
  __int64 v34; // [rsp+70h] [rbp-68h]
  __int128 v35; // [rsp+78h] [rbp-60h]
  struct _PROCESSOR_NUMBER v37; // [rsp+E8h] [rbp+10h] BYREF
  int v38; // [rsp+F0h] [rbp+18h]
  unsigned int v39; // [rsp+F8h] [rbp+20h]

  v38 = -1;
  Next = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  InformationBuffer = a2->DATA.QUERY_INFORMATION.InformationBuffer;
  v5 = a1;
  v6 = (struct _PROCESSOR_NUMBER)24;
  v37 = (struct _PROCESSOR_NUMBER)24;
  if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)ndisValidateRssV2IndirectionEntriesCommand(a2, (unsigned int *)&v37.Group) )
    {
      return;
    }
    v6 = v37;
  }
  v7 = 0;
  v8 = (unsigned int)InformationBuffer[3] + 4LL;
  v39 = InformationBuffer[4];
  if ( v39 )
  {
    v34 = (unsigned int)v6;
    v9 = (char *)InformationBuffer + v8;
    do
    {
      v10 = *((_DWORD *)v9 + 1);
      v11 = *((_DWORD *)v9 + 4);
      v12 = *((unsigned __int16 *)v9 + 4);
      v37 = *(struct _PROCESSOR_NUMBER *)(v9 + 10);
      v13 = *(_DWORD *)v9;
      v37.Reserved = 0;
      if ( v13 != v38 )
      {
        if ( v13 )
        {
          v38 = v13;
          VPortByVPortIdInternal = ndisIovFindVPortByVPortIdInternal(v5, v13);
          v33 = VPortByVPortIdInternal;
          if ( VPortByVPortIdInternal )
          {
            Next = (struct _PROCESSOR_NUMBER *)VPortByVPortIdInternal->SingleWorkItems[2].Next;
          }
          else
          {
            if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_qDDDD(WPP_GLOBAL_Control->AutoLogContext, v17, v18, 0x18u, MessageGuid, (char)v5);
              }
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDDD(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0xBu,
                0x19u,
                (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids);
            }
            Next = 0LL;
          }
        }
        else
        {
          if ( !v32 )
          {
            v32 = ndisIovFindVPortByVPortIdInternal(v5, 0);
            if ( !v32 )
            {
              if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_qDDDD(WPP_GLOBAL_Control->AutoLogContext, v14, v15, 0x16u, MessageGuid, (char)v5);
                }
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_DDDD(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0xBu,
                  0x17u,
                  (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids);
              }
            }
          }
          Next = (struct _PROCESSOR_NUMBER *)v5->CombinedNdisRSSParameters;
        }
      }
      if ( v11 )
      {
        if ( !(unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DDDDd(WPP_GLOBAL_Control->AutoLogContext, v25, v26, 0x20u, MessageGuid, *(_DWORD *)v9);
          }
          goto LABEL_38;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = 31;
          goto LABEL_42;
        }
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline();
        v20 = v37;
        if ( IsEnabledDeviceUsageNoInline && !ndisIsValidProcessorNumber(v37) )
        {
          v5 = a1;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qDDDDD(
              WPP_GLOBAL_Control->AutoLogContext,
              v21,
              v22,
              v23,
              MessageGuid,
              (char)a1,
              *(_DWORD *)v9);
          }
          goto LABEL_38;
        }
        v24 = !(v10 & 1);
        if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() && (v10 & 2) != 0 )
        {
          v24 = 1;
        }
        if ( Next || !v24 )
        {
          if ( (v10 & 2) != 0 )
          {
            Next[10] = v20;
          }
          else
          {
            if ( (v10 & 1) != 0 )
            {
              v35 = 0LL;
              WORD4(v35) = v37.Group;
              if ( *(_DWORD *)v9 )
              {
                v28 = v33;
              }
              else
              {
                v28 = v32;
              }
              v5 = a1;
              if ( v28 )
              {
                *(_QWORD *)&v35 = 1LL << v37.Number;
                *(_OWORD *)&v28->EthRxCompleteHandler = v35;
              }
              goto LABEL_38;
            }
            if ( (unsigned int)v12 >= Next[3].Group >> 2 )
            {
              if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
              {
                v5 = a1;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_qDDDD(WPP_GLOBAL_Control->AutoLogContext, v29, v30, 0x1Du, MessageGuid, (char)a1);
                }
              }
              else
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_DDDD(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    0xBu,
                    0x1Eu,
                    (LPGUID)&WPP_767802aa515e3fe8475299fb9ffacc51_Traceguids);
                }
                v5 = a1;
              }
              *((_DWORD *)v9 + 4) = -1073741811;
              goto LABEL_38;
            }
            *(struct _PROCESSOR_NUMBER *)((char *)&Next[v12] + *(_DWORD *)&Next[4]) = v20;
          }
          v5 = a1;
        }
        else
        {
          if ( !(unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDDDd(WPP_GLOBAL_Control->AutoLogContext, v25, v26, 0x1Cu, MessageGuid, *(_DWORD *)v9);
            }
            v5 = a1;
            goto LABEL_38;
          }
          v5 = a1;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v27 = 27;
LABEL_42:
            WPP_RECORDER_SF_qDDDDd(
              WPP_GLOBAL_Control->AutoLogContext,
              v25,
              v26,
              v27,
              MessageGuid,
              (char)v5,
              *(_DWORD *)v9);
          }
        }
      }
LABEL_38:
      v9 += v34;
      ++v7;
    }
    while ( v7 < v39 );
  }
}
