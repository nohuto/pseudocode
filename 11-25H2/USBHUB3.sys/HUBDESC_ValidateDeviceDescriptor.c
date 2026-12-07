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
  void *v7; // r14
  __int64 v8; // rdx
  char v9; // bl
  void (__fastcall **v11)(_QWORD, __int64); // r13
  _QWORD *v12; // rcx
  _QWORD *v13; // r8
  __int16 v14; // cx
  int v15; // r13d
  int v16; // eax
  bool ShouldEnforceWin8ValidationMutable; // al
  int v18; // edx
  __int64 v19; // rcx
  USHORT v20; // r9
  __int64 v21; // rcx
  bool v22; // al
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // [rsp+28h] [rbp-50h]
  _QWORD *v26; // [rsp+30h] [rbp-48h]
  void (__fastcall **v27)(_QWORD, __int64); // [rsp+38h] [rbp-40h]
  int v28; // [rsp+80h] [rbp+8h]

  v28 = 0;
  if ( !a1 )
  {
    v7 = AutoLogContext;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0x105u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
    }
    v8 = 79LL;
LABEL_5:
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), v8);
    goto LABEL_6;
  }
  if ( a2 < 2 )
  {
    v7 = AutoLogContext;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x106u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, a2);
    }
    v8 = 71LL;
    goto LABEL_5;
  }
  v7 = AutoLogContext;
  if ( *a1 >= 0x12u )
  {
    v11 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
    v12 = (_QWORD *)(a3 + 40);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x107u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, *a1);
    }
    v11 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 70LL);
    v12 = (_QWORD *)(a3 + 40);
    v28 = 2;
  }
  v13 = v12;
  v27 = v11;
  v26 = v12;
  if ( a1[1] != 1 )
  {
    v27 = v11;
    v26 = v12;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = a1[1];
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x108u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v25);
      v27 = (void (__fastcall **)(_QWORD, __int64))(a3 + 24);
      v12 = (_QWORD *)(a3 + 40);
      v26 = (_QWORD *)(a3 + 40);
    }
    ((void (__fastcall *)(_QWORD, __int64, _QWORD *))*v11)(*v12, 77LL, v13);
    v13 = v26;
    v12 = (_QWORD *)(a3 + 40);
    v28 = 2;
  }
  if ( a2 < 8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = a2;
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x109u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v25);
      v12 = v26;
      v11 = v27;
    }
    (*v11)(*v12, 71LL);
    goto LABEL_6;
  }
  v14 = *((_WORD *)a1 + 6);
  if ( (v14 & 0xF000u) > 0x9000 || (v14 & 0xF00u) > 0x900 || (*((_WORD *)a1 + 6) & 0xF0u) > 0x90 || (v14 & 0xFu) > 9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = *((unsigned __int16 *)a1 + 6);
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x10Au, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v25);
      v13 = (_QWORD *)(a3 + 40);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a3 + 32))(*v13, 69LL);
  }
  if ( a1[4] != 17 || a1[5] || a1[6] )
  {
    v15 = v28;
  }
  else if ( (unsigned __int16)(*((_WORD *)a1 + 1) - 513) > 0xFEu )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v25) = *((unsigned __int16 *)a1 + 1);
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x10Bu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v25);
    }
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(a3 + 24))(*(_QWORD *)(a3 + 40), 246LL, v13);
    v15 = 2;
    v28 = 2;
  }
  else
  {
    v15 = v28;
    if ( a4 )
    {
      *a4 = 1;
    }
  }
  v16 = *(_DWORD *)(a3 + 4);
  if ( !v16 )
  {
    if ( a1[7] != 8 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v25) = a1[7];
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x10Cu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v25);
      }
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(a3 + 24))(*(_QWORD *)(a3 + 40), 78LL, v13);
      ShouldEnforceWin8ValidationMutable = HUBDESC_ShouldEnforceWin8ValidationMutable(a3);
      v18 = a1[7];
      if ( ShouldEnforceWin8ValidationMutable )
      {
        v15 = 2;
      }
      if ( (unsigned __int8)(v18 - 8) > 0x38u || (v19 = 0x100000001000101LL, !_bittest64(&v19, (unsigned int)(v18 - 8))) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = 269;
LABEL_68:
          LODWORD(v25) = v18;
          WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, v20, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v25);
          goto LABEL_69;
        }
        goto LABEL_69;
      }
      goto LABEL_78;
    }
    goto LABEL_75;
  }
  if ( v16 == 1 )
  {
    v18 = a1[7];
    if ( (unsigned __int8)(v18 - 8) > 0x38u || (v21 = 0x100000001000101LL, !_bittest64(&v21, (unsigned int)(v18 - 8))) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = 270;
        goto LABEL_68;
      }
LABEL_69:
      (*(void (__fastcall **)(_QWORD, __int64))(a3 + 24))(*(_QWORD *)(a3 + 40), 78LL);
      v24 = 2;
      goto LABEL_76;
    }
    goto LABEL_75;
  }
  if ( v16 != 2 )
  {
    if ( v16 == 3 && a1[7] != 9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v25) = a1[7];
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x111u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v25);
      }
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(a3 + 24))(*(_QWORD *)(a3 + 40), 78LL, v13);
      if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a3) )
      {
        goto LABEL_6;
      }
    }
    goto LABEL_75;
  }
  if ( a1[7] == 64 )
  {
LABEL_75:
    v24 = v28;
    goto LABEL_76;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v25) = a1[7];
    WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x10Fu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v25);
  }
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(a3 + 24))(*(_QWORD *)(a3 + 40), 78LL, v13);
  v22 = HUBDESC_ShouldEnforceWin8ValidationMutable(a3);
  v18 = a1[7];
  if ( v22 )
  {
    v15 = 2;
  }
  if ( (unsigned __int8)(v18 - 8) > 0x38u || (v23 = 0x100000001000101LL, !_bittest64(&v23, (unsigned int)(v18 - 8))) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = 272;
      goto LABEL_68;
    }
    goto LABEL_69;
  }
LABEL_78:
  v24 = v15;
LABEL_76:
  if ( !v24 )
  {
    return 1;
  }
LABEL_6:
  v9 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v7, 2u, 5u, 0x112u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
  }
  return v9;
}
