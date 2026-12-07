/*
 * XREFs of HUBDESC_ValidateDeviceDescriptor
 * Callers:
 *     HUBDTX_ValidateAndCacheDeviceDescriptor
 *     HUBDTX_ValidateFirstDeviceDescriptorFor20
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ShouldEnforceWin8ValidationMutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBDESC_ValidateDeviceDescriptor(
        unsigned __int8 *a1,
        unsigned int a2,
        __int64 a3,
        _BYTE *a4,
        PVOID AutoLogContext)
{
  int v5; // r13d
  void *v8; // r15
  __int64 v9; // rdx
  char v10; // bl
  void (__fastcall **v12)(_QWORD, __int64); // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r8
  __int16 v15; // cx
  int v16; // eax
  bool v17; // al
  int v18; // ecx
  USHORT v19; // r9
  bool ShouldEnforceWin8ValidationMutable; // al
  __int64 v21; // [rsp+28h] [rbp-50h]
  void (__fastcall **v22)(_QWORD, __int64); // [rsp+30h] [rbp-48h]
  _QWORD *v23; // [rsp+80h] [rbp+8h]

  v5 = 0;
  if ( !a1 )
  {
    v8 = AutoLogContext;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0x103u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    }
    v9 = 79LL;
LABEL_5:
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), v9);
    goto LABEL_6;
  }
  if ( a2 < 2 )
  {
    v8 = AutoLogContext;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x104u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, a2);
    }
    v9 = 71LL;
    goto LABEL_5;
  }
  v8 = AutoLogContext;
  if ( *a1 >= 0x12u )
  {
    v12 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
    v13 = (_QWORD *)(a3 + 40);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x105u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *a1);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 70LL);
    v12 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
    v5 = 2;
    v13 = (_QWORD *)(a3 + 40);
  }
  v14 = v13;
  v22 = v12;
  v23 = v13;
  if ( a1[1] != 1 )
  {
    v22 = v12;
    v23 = v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = a1[1];
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x106u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v21);
      v22 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
      v12 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
      v23 = (_QWORD *)(a3 + 40);
      v13 = (_QWORD *)(a3 + 40);
    }
    ((void (__fastcall *)(_QWORD, __int64, _QWORD *))*v12)(*v13, 77LL, v14);
    v14 = v23;
    v12 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
    v13 = (_QWORD *)(a3 + 40);
    v5 = 2;
  }
  if ( a2 < 8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = a2;
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x107u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v21);
      v12 = v22;
      v13 = v23;
    }
    (*v12)(*v13, 71LL);
    goto LABEL_6;
  }
  v15 = *((_WORD *)a1 + 6);
  if ( (v15 & 0xF000u) > 0x9000 || (v15 & 0xF00u) > 0x900 || (*((_WORD *)a1 + 6) & 0xF0u) > 0x90 || (v15 & 0xFu) > 9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = *((unsigned __int16 *)a1 + 6);
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x108u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v21);
      v14 = (_QWORD *)(a3 + 40);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 32))(*v14, 69LL);
  }
  if ( a1[4] == 17 && !a1[5] && !a1[6] )
  {
    if ( (unsigned __int16)(*((_WORD *)a1 + 1) - 513) > 0xFEu )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v21) = *((unsigned __int16 *)a1 + 1);
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x109u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v21);
      }
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(a3 + 24))(*(_QWORD *)(a3 + 40), 246LL, v14);
      v5 = 2;
    }
    else if ( a4 )
    {
      *a4 = 1;
    }
  }
  v16 = *(_DWORD *)(a3 + 4);
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      v18 = a1[7];
      if ( (_BYTE)v18 != 8 && ((((_BYTE)v18 - 16) & 0xCF) != 0 || (_BYTE)v18 == 48) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = 268;
          goto LABEL_70;
        }
LABEL_71:
        (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 78LL);
        v5 = 2;
      }
    }
    else
    {
      if ( v16 != 2 )
      {
        if ( v16 == 3 && a1[7] != 9 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v21) = a1[7];
            WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x10Fu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v21);
          }
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(a3 + 24))(*(_QWORD *)(a3 + 40), 78LL, v14);
          if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a3) )
          {
            goto LABEL_6;
          }
        }
        goto LABEL_77;
      }
      if ( a1[7] != 64 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v21) = a1[7];
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x10Du, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v21);
        }
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(a3 + 24))(*(_QWORD *)(a3 + 40), 78LL, v14);
        ShouldEnforceWin8ValidationMutable = HUBDESC_ShouldEnforceWin8ValidationMutable(a3);
        v18 = a1[7];
        if ( ShouldEnforceWin8ValidationMutable )
        {
          v5 = 2;
        }
        if ( (_BYTE)v18 != 8 && ((((_BYTE)v18 - 16) & 0xCF) != 0 || (_BYTE)v18 == 48) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v19 = 270;
            goto LABEL_70;
          }
          goto LABEL_71;
        }
      }
    }
  }
  else if ( a1[7] != 8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = a1[7];
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x10Au, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v21);
    }
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(a3 + 24))(*(_QWORD *)(a3 + 40), 78LL, v14);
    v17 = HUBDESC_ShouldEnforceWin8ValidationMutable(a3);
    v18 = a1[7];
    if ( v17 )
    {
      v5 = 2;
    }
    if ( (_BYTE)v18 != 8 && ((((_BYTE)v18 - 16) & 0xCF) != 0 || (_BYTE)v18 == 48) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = 267;
LABEL_70:
        LODWORD(v21) = v18;
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, v19, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v21);
        goto LABEL_71;
      }
      goto LABEL_71;
    }
  }
LABEL_77:
  if ( !v5 )
  {
    return 1;
  }
LABEL_6:
  v10 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v8, 2u, 5u, 0x110u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v10;
}
