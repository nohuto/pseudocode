/*
 * XREFs of RootHub_DumpPortData
 * Callers:
 *     RootHub_D0Exit
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_PrepareHardware
 * Callees:
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_qD
 *     XilRegister_ReadUlong
 */

NTSTATUS __fastcall RootHub_DumpPortData(unsigned int *a1, __int64 a2)
{
  NTSTATUS result; // eax
  __int64 v5; // rdx
  unsigned __int32 v6; // ebx
  char v7[8]; // [rsp+28h] [rbp-50h]
  char v8[8]; // [rsp+28h] [rbp-50h]
  char v9[8]; // [rsp+28h] [rbp-50h]
  char v10[8]; // [rsp+28h] [rbp-50h]
  char v11[8]; // [rsp+28h] [rbp-50h]
  char v12[8]; // [rsp+28h] [rbp-50h]
  char v13[8]; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+30h] [rbp-48h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+38h] [rbp-40h]
  __int64 v22; // [rsp+38h] [rbp-40h]
  __int64 v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+38h] [rbp-40h]
  __int64 v26; // [rsp+38h] [rbp-40h]

  result = XilRegister_ReadUlong(*(_QWORD *)(a2 + 88), a1);
  v6 = result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    result = WPP_RECORDER_SF_qD(
               *(PVOID *)(a2 + 72),
               v5,
               0xBu,
               0xCu,
               (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
               a1,
               result);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = (v6 >> 1) & 1;
      *(_DWORD *)v7 = v6 & 1;
      result = WPP_RECORDER_SF_ddd(
                 *(PVOID *)(a2 + 72),
                 4u,
                 0xBu,
                 0xDu,
                 (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                 *(_QWORD *)v7,
                 v14,
                 (v6 >> 3) & 1);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v21) = (v6 >> 5) & 0xF;
        LODWORD(v15) = (v6 >> 9) & 1;
        *(_DWORD *)v8 = (v6 >> 4) & 1;
        result = WPP_RECORDER_SF_ddd(
                   *(PVOID *)(a2 + 72),
                   4u,
                   0xBu,
                   0xEu,
                   (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                   *(_QWORD *)v8,
                   v15,
                   v21);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v22) = HIWORD(v6) & 1;
          LODWORD(v16) = (unsigned __int16)v6 >> 14;
          *(_DWORD *)v9 = (v6 >> 10) & 0xF;
          result = WPP_RECORDER_SF_ddd(
                     *(PVOID *)(a2 + 72),
                     4u,
                     0xBu,
                     0xFu,
                     (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                     *(_QWORD *)v9,
                     v16,
                     v22);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v23) = (v6 >> 20) & 1;
            LODWORD(v17) = (v6 >> 18) & 1;
            *(_DWORD *)v10 = (v6 >> 17) & 1;
            result = WPP_RECORDER_SF_ddd(
                       *(PVOID *)(a2 + 72),
                       4u,
                       0xBu,
                       0x10u,
                       (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                       *(_QWORD *)v10,
                       v17,
                       v23);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v24) = (v6 >> 22) & 1;
              LODWORD(v18) = (v6 >> 21) & 1;
              *(_DWORD *)v11 = (v6 >> 19) & 1;
              result = WPP_RECORDER_SF_ddd(
                         *(PVOID *)(a2 + 72),
                         4u,
                         0xBu,
                         0x11u,
                         (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                         *(_QWORD *)v11,
                         v18,
                         v24);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v25) = (v6 >> 26) & 1;
                LODWORD(v19) = (v6 >> 25) & 1;
                *(_DWORD *)v12 = (v6 >> 23) & 1;
                result = WPP_RECORDER_SF_ddd(
                           *(PVOID *)(a2 + 72),
                           4u,
                           0xBu,
                           0x12u,
                           (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                           *(_QWORD *)v12,
                           v19,
                           v25);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v26) = v6 >> 31;
                  LODWORD(v20) = (v6 >> 30) & 1;
                  *(_DWORD *)v13 = (v6 >> 27) & 1;
                  return WPP_RECORDER_SF_ddd(
                           *(PVOID *)(a2 + 72),
                           4u,
                           0xBu,
                           0x13u,
                           (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
                           *(_QWORD *)v13,
                           v20,
                           v26);
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
