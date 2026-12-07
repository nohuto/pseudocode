/*
 * XREFs of HUBDESC_InternalValidateConfigDescriptor
 * Callers:
 *     HUBDESC_ValidateConfigurationDescriptorSet
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ShouldEnforceWin8ValidationImmutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDD
 */

char __fastcall HUBDESC_InternalValidateConfigDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // rsi
  PVOID v9; // r12
  const GUID *v10; // r8
  char v11; // r15
  GUID *MessageGuid; // r8
  _DWORD *v13; // rdi
  unsigned int v14; // ecx
  unsigned int v15; // r13d
  unsigned __int8 *v16; // r8
  _QWORD *v17; // r14
  _QWORD *v18; // r15
  unsigned __int8 *v19; // r8
  _DWORD *v20; // r12
  _QWORD *v21; // r13
  unsigned __int8 *v22; // rbp
  unsigned __int16 *v23; // r8
  __int64 v25; // [rsp+28h] [rbp-50h]
  __int64 v26; // [rsp+30h] [rbp-48h]
  __int64 v27; // [rsp+38h] [rbp-40h]
  int v28; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+88h] [rbp+10h]
  _QWORD *v30; // [rsp+90h] [rbp+18h]

  v28 = 0;
  v5 = a4;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v5 = &v28;
  }
  v9 = AutoLogContext;
  *a3 = 9;
  v10 = &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids;
  v11 = 1;
  if ( *a1 < 9u )
  {
    *v5 = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDD(
        v9,
        2u,
        (__int64)&WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
        0x13u,
        &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
        *a1,
        9,
        9);
    }
    (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(*(_QWORD *)(a2 + 40), 55LL, v10);
    v10 = &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids;
  }
  if ( *a1 > 9u )
  {
    if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
    {
      *v5 = 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v27) = 9;
      LODWORD(v26) = 9;
      LODWORD(v25) = *a1;
      WPP_RECORDER_SF_DDD(v9, 2u, (__int64)MessageGuid, 0x14u, MessageGuid, v25, v26, v27);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 54LL);
  }
  if ( a1[1] != 2 )
  {
    *v5 = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v27) = 2;
      LODWORD(v26) = 2;
      LODWORD(v25) = a1[1];
      WPP_RECORDER_SF_DDD(v9, 2u, (__int64)v10, 0x15u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v25, v26, v27);
    }
    (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(*(_QWORD *)(a2 + 40), 58LL, v10);
  }
  v13 = (_DWORD *)(a2 + 72);
  v14 = *(_DWORD *)(a2 + 72);
  if ( *a3 > v14 )
  {
    if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
    {
      *v5 = 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v9, 2u, 5u, 0x16u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 56LL);
    goto LABEL_52;
  }
  v15 = 9 * (a1[4] + 1);
  v29 = v15;
  if ( v15 > v14 )
  {
    if ( !HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
    {
      if ( !*(_BYTE *)(a2 + 13) )
      {
LABEL_31:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v26) = v15;
          LODWORD(v25) = *v13;
          WPP_RECORDER_SF_dD(v9, 2u, 5u, 0x17u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v25, v26);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 57LL);
        goto LABEL_34;
      }
      v13 = (_DWORD *)(a2 + 72);
    }
    *v5 = 2;
    goto LABEL_31;
  }
LABEL_34:
  v16 = a1 + 2;
  v17 = (_QWORD *)(a2 + 56);
  v18 = (_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 56) + *((unsigned __int16 *)a1 + 1);
  if ( (unsigned int)*((unsigned __int16 *)a1 + 1) > *v13 )
  {
    if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
    {
      v20 = v13;
      v30 = (_QWORD *)(a2 + 64);
      v21 = (_QWORD *)(a2 + 56);
      v22 = v19;
    }
    else
    {
      if ( !*(_BYTE *)(a2 + 13) )
      {
        v20 = v13;
        v30 = (_QWORD *)(a2 + 64);
        v21 = (_QWORD *)(a2 + 56);
        v22 = v19;
        goto LABEL_41;
      }
      v22 = a1 + 2;
      v30 = (_QWORD *)(a2 + 64);
      v20 = (_DWORD *)(a2 + 72);
      v21 = (_QWORD *)(a2 + 56);
    }
    *v5 = 2;
LABEL_41:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v27) = *v13;
      LODWORD(v26) = *v13;
      LODWORD(v25) = *(unsigned __int16 *)v19;
      WPP_RECORDER_SF_DDD(
        AutoLogContext,
        2u,
        (__int64)v19,
        0x18u,
        &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
        v25,
        v26,
        v27);
      v18 = v30;
      v13 = v20;
      v17 = v21;
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 61LL);
    v16 = v22;
    v9 = AutoLogContext;
    v15 = v29;
    *v18 = *v17 + (unsigned int)*v13;
  }
  if ( *(unsigned __int16 *)v16 < v15 )
  {
    if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
    {
      *v5 = 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v27) = *(_DWORD *)(a2 + 72);
      LODWORD(v26) = v15;
      LODWORD(v25) = *v23;
      WPP_RECORDER_SF_DDD(v9, 2u, (__int64)v23, 0x19u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v25, v26, v27);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 62LL);
    *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 56) + *(unsigned int *)(a2 + 72);
  }
  v11 = 1;
LABEL_52:
  if ( *v5 )
  {
    v11 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v9, 2u, 5u, 0x1Au, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    }
  }
  return v11;
}
