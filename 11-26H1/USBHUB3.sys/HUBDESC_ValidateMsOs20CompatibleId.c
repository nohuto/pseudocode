/*
 * XREFs of HUBDESC_ValidateMsOs20CompatibleId
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBDESC_ValidateMsOs20CompatibleId(__int64 a1, __int64 a2, _WORD *a3, __int64 a4)
{
  char v4; // bl
  _WORD *v5; // r14
  USHORT v8; // r9
  __int64 v9; // rdx
  unsigned int v11; // edx
  __int64 v12; // r10
  int v13; // ecx
  unsigned int v14; // edx
  USHORT v15; // r9
  char v16[4]; // [rsp+28h] [rbp-20h]

  v4 = 0;
  v5 = a3;
  LOBYTE(a4) = 1;
  if ( (*(_BYTE *)a2 & 0x20) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, 0x152u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, __int64, _WORD *, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), 166LL, a3, a4);
    LOBYTE(a4) = 0;
  }
  if ( *v5 != 20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 339;
      *(_DWORD *)v16 = (unsigned __int16)*v5;
      goto LABEL_8;
    }
    goto LABEL_9;
  }
  LOBYTE(a3) = 0;
  v11 = 0;
  v12 = 0x87FFFFFE03FFLL;
  while ( 1 )
  {
    v13 = *((unsigned __int8 *)v5 + v11 + 4);
    if ( !(_BYTE)v13 )
    {
      LOBYTE(a3) = 1;
      goto LABEL_23;
    }
    if ( (_BYTE)a3 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = 340;
        goto LABEL_33;
      }
LABEL_34:
      v9 = 168LL;
      goto LABEL_10;
    }
    if ( (unsigned __int8)(v13 - 48) > 0x2Fu || !_bittest64(&v12, (unsigned __int8)(v13 - 48)) )
    {
      break;
    }
LABEL_23:
    if ( ++v11 >= 8 )
    {
      LOBYTE(a3) = 0;
      v14 = 0;
      while ( 1 )
      {
        v13 = *((unsigned __int8 *)v5 + v14 + 12);
        if ( (_BYTE)v13 )
        {
          if ( (_BYTE)a3 == 1 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_34;
            }
            v15 = 342;
LABEL_33:
            WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, v15, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
            goto LABEL_34;
          }
          if ( (unsigned __int8)(v13 - 48) > 0x2Fu || !_bittest64(&v12, (unsigned __int8)(v13 - 48)) )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_9;
            }
            v8 = 343;
            goto LABEL_21;
          }
        }
        else
        {
          LOBYTE(a3) = 1;
        }
        if ( ++v14 >= 8 )
        {
          v4 = a4;
          if ( (_BYTE)a4 != 1 )
          {
            goto LABEL_11;
          }
          *(_DWORD *)a2 |= 0x20u;
          *(_QWORD *)(a2 + 32) = v5;
          return v4;
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_9;
  }
  v8 = 341;
LABEL_21:
  *(_DWORD *)v16 = v13;
LABEL_8:
  WPP_RECORDER_SF_d(*(PVOID *)(a2 + 96), 2u, 5u, v8, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *(_DWORD *)v16);
LABEL_9:
  v9 = 167LL;
LABEL_10:
  (*(void (__fastcall **)(_QWORD, __int64, _WORD *, __int64))(a1 + 24))(*(_QWORD *)(a1 + 40), v9, a3, a4);
LABEL_11:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a2 + 96), 2u, 5u, 0x158u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v4;
}
