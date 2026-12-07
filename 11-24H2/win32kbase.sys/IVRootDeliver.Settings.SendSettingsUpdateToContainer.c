/*
 * XREFs of ?SendSettingsUpdateToContainer@Settings@IVRootDeliver@@YAXAEBUCONTAINER_ID@@@Z
 * Callers:
 *     ?ivOnChildPartitionConnected@@YAXPEBXUCONTAINER_ID@@@Z
 *     BroadcastSettingsUpdateToAllContainers
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ivrIVBroadcast@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     GetMouseSensitivity
 *     PackTouchpadSettings
 */

void __fastcall IVRootDeliver::Settings::SendSettingsUpdateToContainer(
        IVRootDeliver::Settings *this,
        const struct CONTAINER_ID *a2)
{
  __int64 v3; // rdx
  _DWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD v16[2]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v17; // [rsp+30h] [rbp-28h]

  CIVSerializer::CIVSerializer((__int64)v16, 9);
  v4 = v17;
  v16[0] = &CIVGenericSerializer::`vftable';
  if ( v17 )
  {
    PackTouchpadSettings(v17, v3);
    *v4 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 21056) + 1988LL);
    v4[1] = GetMouseSensitivity(0LL, v7);
    v10 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056);
    v4[2] = *(_DWORD *)(v10 + 4988);
    v12 = *(unsigned int *)(W32GetUserSessionState(v10, v11) + 54672);
    v4[3] = v12;
    v14 = *(unsigned int *)(W32GetUserSessionState(v12, v13) + 54624);
    v4[4] = v14;
    v4[5] = *(_DWORD *)(W32GetUserSessionState(v14, v15) + 54688);
    if ( *(_WORD *)this || *((_WORD *)this + 1) )
    {
      ivrIVSend((const struct CIVSerializer *)v16, 3LL, this);
    }
    else
    {
      ivrIVBroadcast((const struct CIVSerializer *)v16, 3LL, this);
    }
  }
  v16[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v16);
}
