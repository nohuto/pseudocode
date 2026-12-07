/*
 * XREFs of RootHub_WaitForResumeCompletion
 * Callers:
 *     RootHub_HandleResumedPorts
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dD
 *     XilRegister_ReadUlong
 */

int __fastcall RootHub_WaitForResumeCompletion(_QWORD *a1, int a2, int *a3)
{
  __int64 v6; // r12
  unsigned int *v7; // r15
  __int64 v8; // r13
  _UNKNOWN **v9; // rax
  int v10; // ebx
  unsigned int i; // esi
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rax
  __int64 v16; // [rsp+28h] [rbp-60h]
  __int64 v17; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+90h] [rbp+8h]

  v6 = *(_QWORD *)(a1[1] + 88LL);
  v7 = (unsigned int *)(a1[5] + 16LL * (unsigned int)(a2 - 1));
  v18 = a1[6];
  v8 = 120LL * (unsigned int)(a2 - 1);
  LODWORD(v9) = XilRegister_ReadUlong(v6, v7);
  *a3 = (int)v9;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v9) = WPP_RECORDER_SF_dD(
                    *(PVOID *)(a1[1] + 72LL),
                    4u,
                    0xBu,
                    0xEBu,
                    (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                    a2,
                    (_DWORD)v9);
  }
  v10 = *a3;
  for ( i = 0; ; ++i )
  {
    v12 = *a3;
    if ( *a3 == -1 )
    {
      break;
    }
    LODWORD(v9) = v18;
    if ( !*(_BYTE *)(v18 + v8 + 18) )
    {
      break;
    }
    LODWORD(v9) = v12 & 0x20203;
    if ( (v12 & 0x20203) != 0x203 )
    {
      break;
    }
    v13 = *a3 & 0x1E0;
    if ( v13 != 256 && v13 != 480 )
    {
      break;
    }
    if ( i == 6400 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"HW_COMPLIANCE: Port %2d Resume failed to complete before timeout");
      v14 = a1[1];
      ++*(_DWORD *)(v14 + 912);
      ++*(_DWORD *)(v14 + 1044);
      *(_BYTE *)(v14 + 872) = 1;
      v9 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v16) = a2;
        LODWORD(v9) = WPP_RECORDER_SF_d(
                        *(PVOID *)(a1[1] + 72LL),
                        2u,
                        0xBu,
                        0xECu,
                        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                        v16);
      }
      return (int)v9;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = i;
      LODWORD(v16) = a2;
      WPP_RECORDER_SF_DD(
        *(PVOID *)(a1[1] + 72LL),
        4u,
        0xBu,
        0xEDu,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        v16,
        v17);
    }
    KeStallExecutionProcessor(0xAu);
    LODWORD(v9) = XilRegister_ReadUlong(v6, v7);
    *a3 = (int)v9;
    if ( (_DWORD)v9 == -1 )
    {
      return (int)v9;
    }
    if ( (_DWORD)v9 != v10 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = (_DWORD)v9;
      LODWORD(v16) = a2;
      LODWORD(v9) = WPP_RECORDER_SF_dD(
                      *(PVOID *)(a1[1] + 72LL),
                      4u,
                      0xBu,
                      0xEEu,
                      (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                      v16,
                      v17);
    }
  }
  if ( i > 0x4B0 )
  {
    v9 = (_UNKNOWN **)a1[1];
    ++*((_DWORD *)v9 + 229);
    ++*((_DWORD *)v9 + 262);
    *((_BYTE *)v9 + 872) = 1;
  }
  return (int)v9;
}
