/*
 * XREFs of RootHub_D0Entry
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_InternalReset
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_dD
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall RootHub_D0Entry(__int64 a1)
{
  unsigned int v1; // esi
  __int64 v3; // r14
  unsigned int v4; // r15d
  unsigned int *v5; // rbp
  int Ulong; // eax
  __int64 v7; // rbx
  char v8; // dl
  USHORT v10; // r9
  __int16 v11; // ax
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]

  v1 = 1;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  *(_BYTE *)(a1 + 57) = 1;
  while ( v1 <= *(_DWORD *)(a1 + 16) )
  {
    v4 = v1 - 1;
    v5 = (unsigned int *)(*(_QWORD *)(a1 + 40) + 16LL * (v1 - 1));
    Ulong = XilRegister_ReadUlong(v3, v5);
    v7 = 120LL * (v1 - 1);
    v8 = *(_BYTE *)(v7 + *(_QWORD *)(a1 + 48) + 13);
    if ( v8 == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v10 = 32;
        goto LABEL_10;
      }
    }
    else
    {
      if ( v8 != 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v13) = *(unsigned __int8 *)(v7 + *(_QWORD *)(a1 + 48) + 13);
          LODWORD(v12) = v1;
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            0xBu,
            0x22u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            v12,
            v13);
        }
        goto LABEL_5;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v10 = 33;
LABEL_10:
        LODWORD(v13) = Ulong;
        LODWORD(v12) = v1;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0xBu,
          v10,
          (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
          v12,
          v13);
      }
    }
    if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 736LL) & 0x20000000LL) != 0
      && (*(_DWORD *)(v7 + *(_QWORD *)(a1 + 48) + 64) & 2) == 0 )
    {
      RootHub_AcquireReadModifyWriteLock(a1, v4);
      v11 = XilRegister_ReadUlong(v3, v5);
      XilRegister_WriteUlong(v3, v5, v11 & 0xC200 | 0xE000000);
      RootHub_ReleaseReadModifyWriteLock(a1, v4);
    }
LABEL_5:
    ++v1;
  }
  return 0LL;
}
