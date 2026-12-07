/*
 * XREFs of SecureDmaEnabler_PrepareMemoryForDma
 * Callers:
 *     Bulk_MapStage
 *     Control_Transfer_Map
 *     Isoch_MapStage
 * Callees:
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall SecureDmaEnabler_PrepareMemoryForDma(
        __int64 a1,
        _MDL *a2,
        __int64 a3,
        int a4,
        int a5,
        _OWORD *a6,
        __int64 a7)
{
  bool v7; // zf
  char v11; // bp
  NTSTATUS v12; // ebx
  _OWORD *v13; // rdx
  __int64 v14; // rcx
  char v16[4]; // [rsp+28h] [rbp-20h]
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2->Next == 0LL;
  Handle = 0LL;
  if ( v7 )
  {
    v11 = 0;
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 8));
      v11 = 1;
    }
    v12 = VslCreateSecureSection(&Handle, *(PEPROCESS *)(*(_QWORD *)(a1 + 8) + 1192LL), a2, 4u, 1u);
    if ( v11 )
    {
      Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
    }
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v16 = v12;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          0x12u,
          0x11u,
          (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
          *(_DWORD *)v16);
      }
    }
    else
    {
      v13 = a6;
      v14 = a7;
      *a6 = 0LL;
      v13[1] = 0LL;
      *((_DWORD *)v13 + 2) = a4;
      *(_DWORD *)v14 = 1;
      *(_QWORD *)(v14 + 16) = a2->ByteOffset;
      *(_DWORD *)(v14 + 24) = *((_DWORD *)v13 + 2);
      *((_DWORD *)v13 + 3) = a5;
      *((_QWORD *)v13 + 2) = Handle;
      *(_DWORD *)v13 = 1;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0x12u,
        0x10u,
        (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids);
    }
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v12;
}
