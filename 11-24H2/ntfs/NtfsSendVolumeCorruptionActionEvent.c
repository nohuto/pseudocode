/*
 * XREFs of NtfsSendVolumeCorruptionActionEvent @ 0x140236928
 * Callers:
 *     NtfsUpdateProjectedCorruptionState @ 0x1401884DC (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendVolumeCorruptionActionEvent(int a1, __int64 a2)
{
  struct _ERESOURCE *v4; // rdi
  USHORT Length; // ax
  int v6; // edx
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // ebx
  char v11; // [rsp+30h] [rbp-A8h] BYREF
  char v12; // [rsp+31h] [rbp-A7h]
  _WORD v13[2]; // [rsp+34h] [rbp-A4h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-A0h]
  int v15; // [rsp+3Ch] [rbp-9Ch] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-98h] BYREF
  __int64 v17; // [rsp+50h] [rbp-88h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-80h] BYREF
  PWCH UserData; // [rsp+70h] [rbp-68h] BYREF
  int v20; // [rsp+78h] [rbp-60h]
  int v21; // [rsp+7Ch] [rbp-5Ch]
  _WORD *v22; // [rsp+80h] [rbp-58h]
  __int64 v23; // [rsp+88h] [rbp-50h]
  __int64 v24; // [rsp+90h] [rbp-48h]
  int v25; // [rsp+98h] [rbp-40h]
  int v26; // [rsp+9Ch] [rbp-3Ch]
  _WORD *v27; // [rsp+A0h] [rbp-38h]
  __int64 v28; // [rsp+A8h] [rbp-30h]
  int *v29; // [rsp+B0h] [rbp-28h]
  __int64 v30; // [rsp+B8h] [rbp-20h]

  v17 = a2;
  EventDescriptor = 0LL;
  DestinationString = 0LL;
  v15 = 0;
  v13[0] = 0;
  v12 = 0;
  v11 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 1) != 0 )
  {
    v4 = (struct _ERESOURCE *)(a2 + 6800);
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
    {
      ExAcquireResourceExclusiveLite(v4, 1u);
      v12 = 1;
    }
    NtfsRepairGetVolumeId(a1, a2, 0, (unsigned int)&DestinationString, (__int64)&v11);
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
      Length = DestinationString.Length;
    }
    UserData = DestinationString.Buffer;
    v20 = Length;
    v21 = 0;
    v22 = v13;
    v6 = 2;
    v23 = 2LL;
    v7 = *(unsigned __int16 *)(a2 + 7856);
    v24 = *(_QWORD *)(a2 + 7864);
    v25 = v7;
    v26 = 0;
    v27 = v13;
    v28 = 2LL;
    v8 = *(_DWORD *)(a2 + 6916);
    v15 = v8;
    v29 = &v15;
    v30 = 4LL;
    EventDescriptor = (EVENT_DESCRIPTOR)NTFS_VOLUME_CORRUPTION_ACTION_STATE;
    if ( ((v8 - 3) & 0xFFFFFFFB) != 0 && ((v8 - 2) & 0xFFFFFFFB) != 0 )
      v6 = (v8 != 1) + 3;
    v14 = v6;
    EventDescriptor.Level = v6;
    v14 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    v9 = v14;
    if ( NtfsStatusDebugFlags
      && v14
      && v14 != 294
      && v14 - 298 > 1
      && v14 < 0xFFFFFFED
      && v14 != -1073741608
      && v14 != -1073741802
      && v14 != -1073741807
      && v14 + 2147483643 > 1
      && v14 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v14, 0x4207EEu);
    }
    if ( v11 )
      RtlFreeUnicodeString(&DestinationString);
    if ( v12 )
      ExReleaseResourceLite(v4);
    return v9;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x4207A2u);
    return 3221225480LL;
  }
}
