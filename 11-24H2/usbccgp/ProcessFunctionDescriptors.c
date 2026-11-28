/*
 * XREFs of ProcessFunctionDescriptors @ 0x140023894
 * Callers:
 *     InvokeDeviceClassCallback @ 0x140028CB0 (InvokeDeviceClassCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     RecordStartFailData @ 0x14000FDFC (RecordStartFailData.c)
 *     CleanFunctionDescriptorArray @ 0x140013C34 (CleanFunctionDescriptorArray.c)
 *     ProcessCallbackData @ 0x14002369C (ProcessCallbackData.c)
 *     ValidateCallbackData @ 0x1400239C8 (ValidateCallbackData.c)
 */

__int64 __fastcall ProcessFunctionDescriptors(__int64 a1, char *P, unsigned int a3, char **a4, unsigned int *a5)
{
  __int64 v6; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  int Src; // [rsp+28h] [rbp-30h]
  int Srca; // [rsp+28h] [rbp-30h]
  size_t Size; // [rsp+30h] [rbp-28h]

  *a4 = 0LL;
  v6 = a3;
  v11 = *(_QWORD *)(a1 + 56);
  v12 = *(_QWORD *)(a1 + 88);
  *a5 = 0;
  v13 = ValidateCallbackData(v12, v11, P, v6);
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Src = v13;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0xAu,
        (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
        Src);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, v14, 0, -1610612727, 1179403074, *(void **)(a1 + 48), Size);
LABEL_8:
    CleanFunctionDescriptorArray(P, a3);
    return v14;
  }
  v15 = ProcessCallbackData(a1, a4, a5, P, a3);
  v14 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Srca = v15;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        2u,
        8u,
        0xBu,
        (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
        Srca);
    }
    goto LABEL_8;
  }
  return v14;
}
