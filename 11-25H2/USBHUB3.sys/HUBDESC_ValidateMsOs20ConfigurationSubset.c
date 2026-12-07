/*
 * XREFs of HUBDESC_ValidateMsOs20ConfigurationSubset
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBDESC_GetNextMsOs20Descriptor
 *     HUBDESC_ValidateMsOs20DescriptorSetHeader
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBDESC_ValidateMsOs20ConfigurationSubset(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r15
  unsigned __int16 *v12; // rsi
  __int64 v13; // rax
  char v14; // r12
  unsigned __int8 (__fastcall *v15)(__int64, _BYTE *, unsigned __int16 *, unsigned __int64); // r13
  USHORT v16; // r9
  __int64 v18; // [rsp+28h] [rbp-D0h]
  unsigned __int16 *v19; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v20[112]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v20, 0, 0x68uLL);
  v8 = *a3;
  if ( (_WORD)v8 != 8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x144u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v8);
    }
    v9 = 156LL;
    goto LABEL_36;
  }
  v10 = a3[3];
  if ( (unsigned int)v10 < 0xC )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x145u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v10);
    }
    v9 = 157LL;
    goto LABEL_36;
  }
  v11 = (unsigned __int64)a3 + v10;
  if ( (unsigned __int64)a3 + v10 <= a4 )
  {
    v12 = (unsigned __int16 *)((char *)a3 + v8);
    v19 = (unsigned __int16 *)((char *)a3 + v8);
    if ( (unsigned __int64)a3 + v8 > v11
      || (unsigned __int64)(v12 + 2) > v11
      || (v13 = *v12, (unsigned int)v13 < 4)
      || (unsigned __int64)v12 + v13 > v11 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_35:
        v9 = 160LL;
        goto LABEL_36;
      }
      v16 = 327;
    }
    else
    {
      v14 = 1;
      while ( 1 )
      {
        if ( v12[1] >= 9u )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v18) = v12[1];
            WPP_RECORDER_SF_d(
              *(PVOID *)(a2 + 96),
              2u,
              5u,
              0x149u,
              &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
              v18);
          }
        }
        else
        {
          v15 = (unsigned __int8 (__fastcall *)(__int64, _BYTE *, unsigned __int16 *, unsigned __int64))*(&MsOs20DispatchTable + 2 * v12[1]);
          if ( !*((_BYTE *)&MsOs20DispatchTable + 16 * v12[1] + 8) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v18) = v12[1];
              WPP_RECORDER_SF_d(
                *(PVOID *)(a2 + 96),
                2u,
                5u,
                0x148u,
                &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
                v18);
            }
            (*(void (__fastcall **)(_QWORD, __int64))(a1 + 32))(*(_QWORD *)(a1 + 40), 159LL);
          }
          if ( !v15(a1, v20, v12, v11) )
          {
            goto LABEL_37;
          }
        }
        if ( !HUBDESC_GetNextMsOs20Descriptor(v11, &v19) )
        {
          break;
        }
        v12 = v19;
        if ( !v19 )
        {
          *(_DWORD *)a2 |= 8u;
          return v14;
        }
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_35;
      }
      v16 = 330;
    }
    WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, v16, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
    goto LABEL_35;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x146u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v10);
  }
  v9 = 158LL;
LABEL_36:
  (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), v9);
LABEL_37:
  v14 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, 0x14Bu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
  }
  return v14;
}
