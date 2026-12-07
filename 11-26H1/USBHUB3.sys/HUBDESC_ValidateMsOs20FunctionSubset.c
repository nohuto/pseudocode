/*
 * XREFs of HUBDESC_ValidateMsOs20FunctionSubset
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

char __fastcall HUBDESC_ValidateMsOs20FunctionSubset(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int64 a4)
{
  char v7; // si
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r12
  unsigned __int16 *v12; // r14
  __int64 v13; // rax
  char v14; // r13
  unsigned int v15; // ecx
  __int64 (__fastcall **v16)(); // r8
  USHORT v17; // r9
  __int64 v19; // [rsp+28h] [rbp-D0h]
  unsigned __int16 *v20; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int8 (__fastcall *v21)(__int64, _BYTE *, unsigned __int16 *, unsigned __int64); // [rsp+38h] [rbp-C0h]
  _BYTE v22[112]; // [rsp+40h] [rbp-B8h] BYREF

  v7 = 0;
  memset(v22, 0, 0x68uLL);
  if ( *a3 != 8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x14Au, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *a3);
    }
    v9 = 161LL;
    goto LABEL_37;
  }
  v10 = a3[3];
  if ( (unsigned int)v10 < 0xC )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x14Bu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v10);
    }
    v9 = 162LL;
    goto LABEL_37;
  }
  v11 = (unsigned __int64)a3 + v10;
  if ( (unsigned __int64)a3 + v10 <= a4 )
  {
    v12 = a3 + 4;
    v20 = v12;
    if ( (unsigned __int64)v12 > v11
      || (unsigned __int64)(v12 + 2) > v11
      || (v13 = *v12, (unsigned int)v13 < 4)
      || (unsigned __int64)v12 + v13 > v11 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_36:
        v9 = 165LL;
        goto LABEL_37;
      }
      v17 = 333;
    }
    else
    {
      v14 = 1;
      while ( 1 )
      {
        v15 = v12[1];
        v16 = &MsOs20DispatchTable;
        if ( v15 >= 9 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v19) = v12[1];
            WPP_RECORDER_SF_d(
              *(PVOID *)(a2 + 96),
              2u,
              5u,
              0x14Fu,
              &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
              v19);
          }
        }
        else
        {
          v21 = (unsigned __int8 (__fastcall *)(__int64, _BYTE *, unsigned __int16 *, unsigned __int64))*(&MsOs20DispatchTable + 2 * v12[1]);
          if ( !*((_BYTE *)&MsOs20DispatchTable + 16 * v15 + 9) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v19) = v15;
              WPP_RECORDER_SF_d(
                *(PVOID *)(a2 + 96),
                2u,
                5u,
                0x14Eu,
                &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                v19);
            }
            (*(void (__fastcall **)(_QWORD, __int64, __int64 (__fastcall **)()))(a1 + 24))(
              *(_QWORD *)(a1 + 40),
              164LL,
              v16);
            v14 = 0;
          }
          if ( !v21(a1, v22, v12, v11) )
          {
            goto LABEL_38;
          }
        }
        if ( !HUBDESC_GetNextMsOs20Descriptor(v11, &v20) )
        {
          break;
        }
        v12 = v20;
        if ( !v20 )
        {
          v7 = v14;
          if ( v14 != 1 )
          {
            goto LABEL_38;
          }
          *(_DWORD *)a2 |= 0x10u;
          return v7;
        }
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_36;
      }
      v17 = 336;
    }
    WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, v17, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    goto LABEL_36;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, 0x14Cu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v10);
  }
  v9 = 163LL;
LABEL_37:
  (*(void (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), v9);
LABEL_38:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, 0x151u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v7;
}
