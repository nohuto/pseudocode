/*
 * XREFs of ?SendRootPnpSyncState@PnP@IVRootDeliver@@YAJW4_IVPnPSyncState@@KAEBUCONTAINER_ID@@@Z
 * Callers:
 *     ?ivInitialSendPnpForChildPartition@CBaseInput@@IEAAXUCONTAINER_ID@@@Z
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?SendPnP@Detail@PnP@IVRootDeliver@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 */

__int64 __fastcall IVRootDeliver::PnP::SendRootPnpSyncState(int a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx
  const struct CONTAINER_ID *v7; // r9
  _QWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v10; // [rsp+30h] [rbp-28h]

  v5 = 0;
  CIVSerializer::CIVSerializer((__int64)v9, 2);
  v9[0] = &CIVGenericSerializer::`vftable';
  if ( v10 )
  {
    *v10 = a1;
    v5 = IVRootDeliver::PnP::Detail::SendPnP((IVRootDeliver::PnP::Detail *)v9, (const struct CIVSerializer *)a2, a3, v7);
  }
  v9[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v9);
  return v5;
}
