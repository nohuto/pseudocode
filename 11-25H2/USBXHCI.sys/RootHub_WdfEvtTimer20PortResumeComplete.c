/*
 * XREFs of RootHub_WdfEvtTimer20PortResumeComplete
 * Callers:
 *     RootHub_WdfEvtTimer20PortResumeCompleteDpc
 * Callees:
 *     Controller_IsControllerAccessible
 *     Debug_FreAssertMsg
 *     Register_WriteSecureMmio
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_ReleaseReadModifyWriteLock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall RootHub_WdfEvtTimer20PortResumeComplete(_QWORD *a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r15
  __int64 v6; // rax
  unsigned int v7; // r13d
  __int64 v8; // r12
  unsigned int *v9; // r12
  int Ulong; // eax
  int v11; // ebx
  int v12; // ebx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r12
  int v20; // eax
  int v21; // ebx
  __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rcx
  signed __int32 v26[8]; // [rsp+0h] [rbp-68h] BYREF
  char v27[64]; // [rsp+28h] [rbp-40h]
  int v28; // [rsp+70h] [rbp+8h] BYREF
  __int64 v29; // [rsp+80h] [rbp+18h]

  if ( *(_BYTE *)(a1[1] + 1161LL) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
      4844LL);
  }
  v4 = a1[1];
  v5 = *(_QWORD *)(v4 + 88);
  LOBYTE(v6) = Controller_IsControllerAccessible(v4);
  if ( (_BYTE)v6 )
  {
    v7 = a2 - 1;
    RootHub_AcquireReadModifyWriteLock((__int64)a1, a2 - 1);
    v8 = a1[5];
    v29 = 16LL * (unsigned int)(a2 - 1);
    v9 = (unsigned int *)(v29 + v8);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = a1[1];
      *(_DWORD *)v27 = a2;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v15 + 72),
        4u,
        0xBu,
        0xE1u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *(_QWORD *)v27);
    }
    Ulong = XilRegister_ReadUlong(v5, v9);
    v11 = Ulong;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = a1[1];
      *(_DWORD *)v27 = Ulong;
      WPP_RECORDER_SF_D(
        *(PVOID *)(v17 + 72),
        4u,
        0xBu,
        0xE2u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *(_QWORD *)v27);
    }
    v12 = v11 & 0xE00C200 | 0x410000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = a1[1];
      *(_DWORD *)v27 = v12;
      WPP_RECORDER_SF_D(
        *(PVOID *)(v16 + 72),
        4u,
        0xBu,
        0xE3u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *(_QWORD *)v27);
    }
    v13 = *(_QWORD *)(v5 + 8);
    v28 = v12;
    if ( *(_BYTE *)(v13 + 1161) )
    {
      Register_WriteSecureMmio(v5, (__int64)v9, 2u, &v28);
    }
    else
    {
      *v9 = v12;
      _InterlockedOr(v26, 0);
    }
    RootHub_ReleaseReadModifyWriteLock((__int64)a1, v7);
    v14 = XilRegister_ReadUlong(v5, v9);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = a1[1];
      *(_DWORD *)v27 = v14;
      WPP_RECORDER_SF_D(
        *(PVOID *)(v18 + 72),
        4u,
        0xBu,
        0xE4u,
        (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
        *(_QWORD *)v27);
    }
    v6 = a1[1];
    if ( (*(_QWORD *)(v6 + 736) & 0x8000000LL) != 0 )
    {
      v6 = a1[6];
      if ( *(_BYTE *)(120LL * v7 + v6 + 23) )
      {
        v19 = v29 + a1[5];
        RootHub_AcquireReadModifyWriteLock((__int64)a1, v7);
        v20 = XilRegister_ReadUlong(v5, (unsigned int *)(v19 + 4));
        v21 = v20;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v22 = a1[1];
          *(_DWORD *)v27 = v20;
          WPP_RECORDER_SF_D(
            *(PVOID *)(v22 + 72),
            4u,
            0xBu,
            0xE5u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v27);
        }
        v23 = v21 | 0x10000;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v24 = a1[1];
          *(_DWORD *)v27 = v23;
          WPP_RECORDER_SF_D(
            *(PVOID *)(v24 + 72),
            4u,
            0xBu,
            0xE6u,
            (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids,
            *(_QWORD *)v27);
        }
        XilRegister_WriteUlong(v5, (_DWORD *)(v19 + 4), v23);
        LOBYTE(v6) = RootHub_ReleaseReadModifyWriteLock((__int64)a1, v7);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = WPP_RECORDER_SF_(
                   *(PVOID *)(a1[1] + 72LL),
                   4u,
                   0xBu,
                   0xE0u,
                   (LPGUID)&WPP_2574b32fc0e6341598118f94f4b33189_Traceguids);
  }
  return v6;
}
