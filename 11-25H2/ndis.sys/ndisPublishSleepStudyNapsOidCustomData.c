/*
 * XREFs of ndisPublishSleepStudyNapsOidCustomData
 * Callers:
 *     ?ndisPublishSleepStudyNicAutoPowerSaverStats@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_KPEBU_GUID@@@Z
 * Callees:
 *     ?ndisPublishSleepStudyCustomData@@YAX_KPEBU_GUID@@PEB_W0@Z
 *     __security_check_cookie
 *     McTemplateK0ujqzr2jxxx_EtwWriteTransfer
 */

void __fastcall ndisPublishSleepStudyNapsOidCustomData(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  unsigned __int16 IfIndex; // ax
  unsigned __int16 *v9; // rbx
  __int64 v10; // rdi
  unsigned int v11; // eax
  struct _GUID v12; // [rsp+60h] [rbp-38h] BYREF

  IfIndex = a1->IfIndex;
  v12 = GUID_CS_BLOCKER_GEN;
  v12.Data3 = IfIndex;
  LOBYTE(IfIndex) = *a7;
  ++*(_DWORD *)a7;
  v12.Data4[0] = IfIndex | 0x80;
  if ( (Microsoft_Windows_SleepStudyEnableBits & 1) != 0 )
  {
    McTemplateK0ujqzr2jxxx_EtwWriteTransfer(
      (__int64)a1,
      a2,
      &a1->InterfaceGuid,
      a2,
      a3,
      *(_DWORD *)(a4 + 8),
      *(_QWORD *)a4,
      (__int64)&v12,
      0,
      a2);
  }
  v9 = (unsigned __int16 *)(a6 + 2);
  v10 = 8LL;
  do
  {
    v11 = *(_DWORD *)(v9 + 3);
    if ( v11 )
    {
      ndisPublishSleepStudyCustomData(a2, &v12, L"OID", v11);
      ndisPublishSleepStudyCustomData(a2, &v12, L"WakeCount", *(v9 - 1));
      ndisPublishSleepStudyCustomData(a2, &v12, L"BusyCount", *v9);
    }
    v9 += 6;
    --v10;
  }
  while ( v10 );
}
