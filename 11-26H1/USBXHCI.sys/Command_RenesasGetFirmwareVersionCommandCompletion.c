/*
 * XREFs of Command_RenesasGetFirmwareVersionCommandCompletion
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

LONG __fastcall Command_RenesasGetFirmwareVersionCommandCompletion(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rdi
  char v4[4]; // [rsp+28h] [rbp-20h]
  char v5[4]; // [rsp+28h] [rbp-20h]
  char v6[4]; // [rsp+30h] [rbp-18h]

  v1 = *(__int64 **)(a1 + 48);
  v2 = *v1;
  if ( *((_BYTE *)v1 + 43) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = (unsigned __int8)*((_DWORD *)v1 + 10);
      *(_DWORD *)v4 = *((unsigned __int8 *)v1 + 41);
      WPP_RECORDER_SF_DD(
        *(PVOID *)(v2 + 16),
        4u,
        7u,
        0x11u,
        (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
        *(_DWORD *)v4,
        *(_DWORD *)v6);
    }
    *(_QWORD *)(*(_QWORD *)(v2 + 8) + 728LL) = ((unsigned __int64)*((unsigned __int8 *)v1 + 41) << 8) | (unsigned __int8)*((_DWORD *)v1 + 10);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = *((unsigned __int8 *)v1 + 43);
    WPP_RECORDER_SF_d(
      *(PVOID *)(v2 + 16),
      3u,
      7u,
      0x12u,
      (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
      *(_DWORD *)v5);
  }
  return KeSetEvent((PRKEVENT)(v1 + 13), 0, 0);
}
