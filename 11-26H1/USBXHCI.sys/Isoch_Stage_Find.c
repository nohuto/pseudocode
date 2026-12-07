/*
 * XREFs of Isoch_Stage_Find
 * Callers:
 *     Isoch_ProcessTransferEventWithED1
 * Callees:
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDi
 *     WPP_RECORDER_SF_DDqDD
 */

__int64 __fastcall Isoch_Stage_Find(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 *v4; // rbx
  __int64 *i; // rdi
  __int64 v9; // r8
  char v10; // r8
  int v11; // eax
  __int64 v12; // rbx
  unsigned int v13; // eax
  __int64 v14; // rbx
  _DWORD *v15; // r14
  unsigned int v17; // r8d
  __int64 v18; // [rsp+28h] [rbp-70h]
  __int64 v19; // [rsp+30h] [rbp-68h]
  char v20[8]; // [rsp+38h] [rbp-60h]
  __int64 v21; // [rsp+40h] [rbp-58h]
  __int64 v22; // [rsp+48h] [rbp-50h]

  v3 = *(unsigned __int16 *)(a3 + 2);
  v4 = (__int64 *)(a1 + 392);
  for ( i = *(__int64 **)(a1 + 392); ; i = (__int64 *)*i )
  {
    if ( v4 == i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v20 = HIDWORD(*(_QWORD *)a3);
        LODWORD(v19) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
        LODWORD(v18) = HIBYTE(*(_DWORD *)(a2 + 12));
        WPP_RECORDER_SF_DDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          4u,
          0xEu,
          0x13u,
          (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
          v18,
          v19,
          *(_QWORD *)v20,
          v3);
      }
      return 0LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LODWORD(v19) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
      LODWORD(v18) = HIBYTE(*(_DWORD *)(a2 + 12));
      WPP_RECORDER_SF_DDi(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        5u,
        (unsigned int)v18,
        0x12u,
        (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
        v18,
        v19,
        i[3]);
    }
    v9 = HIDWORD(*(_QWORD *)a3);
    if ( *(_DWORD *)(i[6] + 128) == v9 )
    {
      break;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v20 = *(_DWORD *)(i[6] + 128);
    LODWORD(v19) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
    WPP_RECORDER_SF_DDDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      5u,
      v9,
      0x14u,
      (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
      HIBYTE(*(_DWORD *)(a2 + 12)),
      v19,
      *(_QWORD *)v20,
      v9,
      v3);
  }
  v10 = *((_BYTE *)i + 130);
  v11 = *((unsigned __int8 *)i + 132);
  *((_BYTE *)i + 133) = v11;
  *((_BYTE *)i + 134) = v10;
  if ( v10 )
  {
    v12 = v11 * (unsigned int)*((unsigned __int8 *)i + 128);
    v13 = v11 + 1;
LABEL_12:
    *((_BYTE *)i + 134) = --v10;
    v14 = (__int64)i + v12 + 144;
    *((_BYTE *)i + 133) = v13 % *((unsigned __int8 *)i + 129);
    goto LABEL_13;
  }
  v14 = 0LL;
LABEL_13:
  while ( v14 )
  {
    if ( v3 <= *(_DWORD *)(v14 + 44) )
    {
      if ( !(_WORD)v3 || v3 > *(_DWORD *)(v14 + 48) - 1 )
      {
        v15 = (_DWORD *)(v14 + 48);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v17 = *(_DWORD *)(a2 + 12);
            v15 = (_DWORD *)(v14 + 48);
            LODWORD(v21) = v3 + 1;
            *(_DWORD *)v20 = *(_DWORD *)(v14 + 48);
            LODWORD(v19) = HIWORD(v17) & 0x1F;
            LODWORD(v18) = HIBYTE(v17);
            WPP_RECORDER_SF_DDDD(
              *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
              5u,
              0xEu,
              0x15u,
              (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
              v18,
              v19,
              *(_QWORD *)v20,
              v21);
          }
        }
        *((_DWORD *)i + 25) = v3 + 1;
        *v15 = v3 + 1;
      }
      return v14;
    }
    if ( v10 )
    {
      v12 = *((unsigned __int8 *)i + 133) * (unsigned int)*((unsigned __int8 *)i + 128);
      v13 = *((unsigned __int8 *)i + 133) + 1;
      goto LABEL_12;
    }
    v14 = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return 0LL;
  }
  LODWORD(v22) = v3;
  LODWORD(v21) = HIDWORD(*(_QWORD *)a3);
  LODWORD(v19) = HIWORD(*(_DWORD *)(a2 + 12)) & 0x1F;
  WPP_RECORDER_SF_DDqDD(
    *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
    (unsigned int)v19,
    HIBYTE(*(_DWORD *)(a2 + 12)),
    0x16u,
    (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
    HIBYTE(*(_DWORD *)(a2 + 12)),
    v19,
    i[3],
    v21,
    v22);
  return 0LL;
}
