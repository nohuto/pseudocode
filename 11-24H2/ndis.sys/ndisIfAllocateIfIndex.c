/*
 * XREFs of ?ndisIfAllocateIfIndex@@YAHKPEAK@Z
 * Callers:
 *     ndisIfRegisterInterfaceEx
 * Callees:
 *     ?AllocateAnyBit@IfIndexRange@@QEAAJPEAK@Z
 *     ?TryAllocateSpecificBit@IfIndexRange@@QEAAJK@Z
 *     NdisConvertNtStatusToNdisStatus
 *     WPP_RECORDER_SF_Dd
 */

__int64 __fastcall ndisIfAllocateIfIndex(unsigned int a1, unsigned int *a2)
{
  bool v3; // cf
  IfIndexRange *v5; // rcx
  int SpecificBit; // eax
  IfIndexRange *v7; // rcx
  int AnyBit; // eax
  char v10[4]; // [rsp+28h] [rbp-20h]
  char v11[4]; // [rsp+30h] [rbp-18h]

  *a2 = 0;
  v3 = a1 < *(_DWORD *)dword_1401225A8;
  v5 = (IfIndexRange *)&dword_140121B38;
  if ( !v3 )
  {
    v5 = (IfIndexRange *)&dword_140121B50;
  }
  SpecificBit = IfIndexRange::TryAllocateSpecificBit(v5, a1);
  if ( SpecificBit )
  {
    v7 = (IfIndexRange *)&WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = SpecificBit;
      *(_DWORD *)v10 = a1;
      WPP_RECORDER_SF_Dd(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0x16u,
        0xBu,
        (LPGUID)&WPP_08d66058e44c3546dbc094f515ac4e09_Traceguids,
        *(_DWORD *)v10,
        *(_DWORD *)v11);
    }
    AnyBit = IfIndexRange::AllocateAnyBit(v7, a2);
    return NdisConvertNtStatusToNdisStatus(AnyBit);
  }
  else
  {
    *a2 = a1;
    return 0LL;
  }
}
