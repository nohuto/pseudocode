/*
 * XREFs of TR_AddTRBRangeToSecureTransferRing
 * Callers:
 *     Bulk_Stage_MapIntoRing
 *     Control_Transfer_MapIntoRing
 *     Isoch_Stage_MapIntoRing
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_qiD
 */

void __fastcall TR_AddTRBRangeToSecureTransferRing(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _OWORD *a6)
{
  bool v6; // zf
  _QWORD *v9; // rsi
  __int64 v11; // r14
  unsigned int v12; // r15d
  __int64 v13; // r13
  _OWORD *v14; // rax
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // r8d
  unsigned int v20; // r15d
  _QWORD *i; // r12
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v26[8]; // [rsp+28h] [rbp-40h]
  char v27[8]; // [rsp+30h] [rbp-38h]
  char v28[4]; // [rsp+38h] [rbp-30h]
  int v29; // [rsp+70h] [rbp+8h] BYREF

  v6 = *(_BYTE *)(a1 + 288) == 0;
  v29 = 0;
  v9 = a2;
  if ( !v6 )
  {
    v11 = *(_QWORD *)(a1 + 312);
    v12 = 0;
    if ( !a2 || (v13 = *a2, (_QWORD *)*a2 == a2) )
    {
      v13 = a3;
    }
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(a1 + 296);
    *(_DWORD *)(v11 + 32) = 44;
    if ( (unk_140070E71 & 2) != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 24LL))(a1, v11);
    }
    *(_QWORD *)(v11 + 72) = *(_QWORD *)(v13 + 24);
    v14 = a6;
    *(_DWORD *)(v11 + 80) = a4;
    *(_OWORD *)(v11 + 40) = *v14;
    *(_OWORD *)(v11 + 56) = v14[1];
    if ( v9 )
    {
      for ( i = (_QWORD *)*v9; v9 != i; a4 = 0 )
      {
        do
        {
          if ( a4 > *(_DWORD *)(a1 + 196) )
          {
            break;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_QWORD *)v27 = i[3];
            *(_QWORD *)v26 = i[2];
            WPP_RECORDER_SF_qiD(*(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL), (__int64)a2, a3, 0x19u, MessageGuid);
          }
          a2 = (_QWORD *)i[2];
          v22 = v12++;
          v23 = 2LL * a4;
          *(_OWORD *)(v11 + 16 * v22 + 88) = *(_OWORD *)&a2[2 * a4];
          if ( v12 == *(_DWORD *)(a1 + 320) )
          {
            break;
          }
          ++a4;
        }
        while ( (HIDWORD(a2[v23 + 1]) & 0xFC00) != 0x1800 );
        i = (_QWORD *)*i;
      }
    }
    v15 = a5;
    while ( a4 != v15 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_QWORD *)v27 = *(_QWORD *)(a3 + 24);
        *(_QWORD *)v26 = *(_QWORD *)(a3 + 16);
        WPP_RECORDER_SF_qiD(*(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL), (__int64)a2, a3, 0x1Au, MessageGuid);
      }
      a2 = *(_QWORD **)(a3 + 16);
      v16 = a4++;
      v17 = 2 * v16;
      v18 = 2LL * v12++;
      *(_OWORD *)(v11 + 8 * v18 + 88) = *(_OWORD *)&a2[v17];
      if ( v12 == *(_DWORD *)(a1 + 320) )
      {
        if ( a4 != v15 )
        {
          Debug_FreAssertMsg(
            "BUGBUG: Current TRB Index does not match expected value",
            0LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
            2319LL);
          return;
        }
        break;
      }
      if ( (HIDWORD(a2[v17 + 1]) & 0xFC00) == 0x1800 )
      {
        if ( a2[v17] != *(_QWORD *)(a3 + 24) )
        {
          Debug_FreAssertMsg(
            "BUGBUG: Link TRB in last segment does not point back to itself",
            0LL,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
            2300LL);
          return;
        }
        a4 = 0;
      }
    }
    *(_DWORD *)(v11 + 84) = v12;
    v19 = 0;
    v20 = 16 * v12;
    if ( v20 + 88 >= v20 )
    {
      v19 = v20 + 88;
    }
    if ( (int)SecureChannel_SendRequestSynchronously(
                *(_QWORD *)(*(_QWORD *)(a1 + 40) + 112LL),
                (GUID *)v11,
                v19,
                (__int64)&v29,
                4) >= 0
      && v29 < 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)v28 = v29;
      *(_DWORD *)v27 = *(_DWORD *)(v24 + 160);
      *(_DWORD *)v26 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v24 + 88),
        2u,
        0xEu,
        0x1Bu,
        (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
        *(_QWORD *)v26,
        *(_QWORD *)v27,
        *(_DWORD *)v28);
    }
  }
}
