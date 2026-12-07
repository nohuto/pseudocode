/*
 * XREFs of ?ndisMergeRSSv2DirectOidResults@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RSS_SET_INDIRECTION_ENTRIES@@KPEAU_PROCESSOR_NUMBER@@U3@K22PEAH@Z
 * Callers:
 *     ?ndisInternalSetRSSv2IndirectionTable@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@GPEAU_PROCESSOR_NUMBER@@U3@G22@Z
 * Callees:
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_dddDL
 *     WPP_RECORDER_SF_qDdddDL
 */

void __fastcall ndisMergeRSSv2DirectOidResults(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_RSS_SET_INDIRECTION_ENTRIES *a2,
        unsigned int a3,
        struct _PROCESSOR_NUMBER *a4,
        struct _PROCESSOR_NUMBER a5,
        unsigned int a6,
        struct _PROCESSOR_NUMBER *a7,
        struct _PROCESSOR_NUMBER *a8,
        int *a9)
{
  unsigned __int16 v9; // r15
  UCHAR *v10; // rsi
  int v11; // r13d
  int v12; // edi
  __int64 v13; // r12
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-78h]
  char v17; // [rsp+A0h] [rbp+8h]
  ULONG NumberOfRssEntries; // [rsp+C8h] [rbp+30h]

  v17 = (char)a1;
  v9 = 0;
  v10 = &a2->Header.Type + a2->RssEntryTableOffset;
  NumberOfRssEntries = a2->NumberOfRssEntries;
  if ( NumberOfRssEntries )
  {
    do
    {
      v11 = *(_DWORD *)&v10[24 * v9 + 20];
      v12 = *(_DWORD *)&v10[24 * v9 + 8];
      v13 = *(unsigned __int16 *)&v10[24 * v9 + 12];
      if ( v11 )
      {
        if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qDdddDL(
              WPP_GLOBAL_Control->AutoLogContext,
              v14,
              0LL,
              v15,
              v16,
              v17,
              *(_DWORD *)&v10[24 * v9],
              *(_DWORD *)&v10[24 * v9 + 4]);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dddDL(WPP_GLOBAL_Control->AutoLogContext, v14, 0LL, v15, v16, *(_DWORD *)&v10[24 * v9 + 4]);
        }
        if ( (v12 & 2) != 0 )
        {
          *a8 = a5;
        }
        else if ( (v12 & 1) != 0 )
        {
          __debugbreak();
        }
        else
        {
          a7[v13] = a4[(unsigned int)v13 % a3];
        }
        if ( !*a9 )
        {
          *a9 = v11;
        }
      }
      else if ( (v12 & 3) == 1 )
      {
        __debugbreak();
      }
      ++v9;
    }
    while ( v9 < NumberOfRssEntries );
  }
}
