/*
 * XREFs of StorPagingDeviceSecondaryDumpCallback
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     StorCollectPagingDeviceInfo
 */

void __fastcall StorPagingDeviceSecondaryDumpCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        GUID *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  __int64 v4; // rax
  _DWORD *v6; // rsi
  size_t v7; // r8
  unsigned int v8; // ebx
  unsigned int v9; // eax
  int v10; // ecx

  v4 = *(_QWORD *)&ReasonSpecificData[2].Data1;
  if ( v4 )
  {
    v6 = *(_DWORD **)&ReasonSpecificData->Data1;
    if ( *(_QWORD *)&ReasonSpecificData->Data1 == v4 )
    {
      v7 = *(unsigned int *)ReasonSpecificData->Data4;
      if ( (unsigned int)v7 >= 0x14 )
      {
        v8 = ((int)v7 - 20) / 0x76u;
        if ( v8 >= 0x10 )
        {
          v8 = 16;
        }
        memset_0(v6, 0, v7);
        v9 = (unsigned int)StorCollectPagingDeviceInfo((__int64)(v6 + 5), v8);
        *v6 = 1346847830;
        v6[1] = 1;
        v6[3] = v9;
        v6[4] = 118;
        v10 = 118 * v9 + 20;
        v6[2] = v10;
        ReasonSpecificData[1] = GUID_STORPORT_PAGING_DEVICE_DUMP;
        *(_DWORD *)ReasonSpecificData[2].Data4 = v10;
      }
      else
      {
        *(_DWORD *)ReasonSpecificData[2].Data4 = 0;
      }
    }
  }
  else
  {
    *(_DWORD *)ReasonSpecificData[2].Data4 = 1908;
    ReasonSpecificData[1] = GUID_STORPORT_PAGING_DEVICE_DUMP;
  }
}
