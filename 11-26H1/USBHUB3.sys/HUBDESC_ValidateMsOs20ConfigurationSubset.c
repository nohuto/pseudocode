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
  __int64 v9; // rcx
  unsigned __int64 v10; // r15
  unsigned __int16 *v11; // rsi
  __int64 v12; // rax
  char v13; // r12
  unsigned __int8 (__fastcall *v14)(__int64, _BYTE *, unsigned __int16 *, unsigned __int64); // r13
  USHORT v15; // r9
  __int64 v17; // [rsp+28h] [rbp-D0h]
  unsigned __int16 *v18; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v19[112]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v19, 0, 0x68uLL);
  if ( *a3 != 8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x142u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *a3);
    }
    v8 = 156LL;
    goto LABEL_36;
  }
  v9 = a3[3];
  if ( (unsigned int)v9 < 0xC )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x143u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v9);
    }
    v8 = 157LL;
    goto LABEL_36;
  }
  v10 = (unsigned __int64)a3 + v9;
  if ( (unsigned __int64)a3 + v9 <= a4 )
  {
    v11 = a3 + 4;
    v18 = v11;
    if ( (unsigned __int64)v11 > v10
      || (unsigned __int64)(v11 + 2) > v10
      || (v12 = *v11, (unsigned int)v12 < 4)
      || (unsigned __int64)v11 + v12 > v10 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_35:
        v8 = 160LL;
        goto LABEL_36;
      }
      v15 = 325;
    }
    else
    {
      v13 = 1;
      while ( 1 )
      {
        if ( v11[1] >= 9u )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v17) = v11[1];
            WPP_RECORDER_SF_d(
              *(PVOID *)(a2 + 96),
              2u,
              5u,
              0x147u,
              &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
              v17);
          }
        }
        else
        {
          v14 = (unsigned __int8 (__fastcall *)(__int64, _BYTE *, unsigned __int16 *, unsigned __int64))*(&MsOs20DispatchTable + 2 * v11[1]);
          if ( !*((_BYTE *)&MsOs20DispatchTable + 16 * v11[1] + 8) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v17) = v11[1];
              WPP_RECORDER_SF_d(
                *(PVOID *)(a2 + 96),
                2u,
                5u,
                0x146u,
                &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                v17);
            }
            (*(void (__fastcall **)(_QWORD, __int64))(a1 + 32))(*(_QWORD *)(a1 + 40), 159LL);
          }
          if ( !v14(a1, v19, v11, v10) )
          {
            goto LABEL_37;
          }
        }
        if ( !HUBDESC_GetNextMsOs20Descriptor(v10, &v18) )
        {
          break;
        }
        v11 = v18;
        if ( !v18 )
        {
          *(_DWORD *)a2 |= 8u;
          return v13;
        }
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_35;
      }
      v15 = 328;
    }
    WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, v15, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    goto LABEL_35;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x144u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v9);
  }
  v8 = 158LL;
LABEL_36:
  (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), v8);
LABEL_37:
  v13 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, 0x149u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v13;
}
