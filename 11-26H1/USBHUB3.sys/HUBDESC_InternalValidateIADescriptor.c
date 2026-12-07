/*
 * XREFs of HUBDESC_InternalValidateIADescriptor
 * Callers:
 *     HUBDESC_ValidateConfigurationDescriptorSet
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ShouldEnforceWin8ValidationImmutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 */

char __fastcall HUBDESC_InternalValidateIADescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // rdi
  int v9; // r15d
  PVOID v10; // r13
  int v11; // r12d
  unsigned int v12; // r15d
  unsigned int v13; // eax
  __int64 v14; // r8
  GUID *MessageGuid; // r10
  __int64 v16; // rdx
  char v17; // bl
  __int64 v18; // r8
  __int64 v19; // r14
  __int64 v20; // r8
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h]
  __int64 v25; // [rsp+40h] [rbp-48h]
  int v26; // [rsp+90h] [rbp+8h] BYREF
  __int64 v27; // [rsp+98h] [rbp+10h]

  v26 = 0;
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
    v5 = &v26;
  }
  v9 = *(_DWORD *)(a2 + 72);
  v10 = AutoLogContext;
  v11 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v27 = *(_QWORD *)(a2 + 56);
  v12 = v9 - v11;
  v13 = *a1;
  *a3 = v13;
  if ( (unsigned __int8)v13 >= 8u )
  {
LABEL_12:
    if ( *a1 > 8u )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v24) = v14;
        LODWORD(v23) = *a1;
        LODWORD(v22) = v11;
        WPP_RECORDER_SF_DDD(v10, 2u, v14, 0x80u, MessageGuid, v22, v23, v24);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 92LL);
    }
    if ( *a3 <= v12 )
    {
      if ( 256 - a1[2] < a1[3] )
      {
        if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v24) = a1[3];
          LODWORD(v23) = a1[2];
          LODWORD(v22) = v11;
          WPP_RECORDER_SF_DDD(v10, 2u, v18, 0x82u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v22, v23, v24);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 97LL);
      }
      v19 = v27;
      if ( a1[3] > *(_BYTE *)(v27 + 4) )
      {
        if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v24) = *(unsigned __int8 *)(v19 + 4);
          LODWORD(v23) = a1[3];
          LODWORD(v22) = v11;
          WPP_RECORDER_SF_DDD(v10, 2u, v20, 0x83u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v22, v23, v24);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 95LL);
      }
      if ( *(unsigned __int16 *)(a2 + 202) + (unsigned int)a1[3] > *(unsigned __int8 *)(v19 + 4) )
      {
        if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
        {
          *v5 = 2;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v25) = *(unsigned __int8 *)(v19 + 4);
          LODWORD(v24) = *(unsigned __int16 *)(a2 + 202);
          LODWORD(v23) = a1[3];
          LODWORD(v22) = v11;
          WPP_RECORDER_SF_DDDD(v10, 2u, 5u, 0x84u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v22, v23, v24, v25);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 95LL);
      }
      if ( a1[3] )
      {
        goto LABEL_56;
      }
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v22) = v11;
        WPP_RECORDER_SF_d(v10, 2u, 5u, 0x85u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v22);
      }
      v16 = 96LL;
    }
    else
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v22) = v11;
        WPP_RECORDER_SF_d(v10, 2u, 5u, 0x81u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v22);
      }
      v16 = 94LL;
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v16);
LABEL_56:
    v17 = 1;
LABEL_57:
    if ( !*v5 )
    {
      return v17;
    }
    goto LABEL_58;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 93LL);
  if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
  {
    *v5 = 2;
  }
  if ( v12 >= 8 )
  {
    *a3 = 8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(v10, 2u, 5u, 0x7Eu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v11, *a1, 8, 8);
    }
    goto LABEL_12;
  }
  v17 = 1;
  *v5 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(v10, 2u, 8LL, 0x7Fu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v11, *a1, 8);
    goto LABEL_57;
  }
LABEL_58:
  v17 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v10, 2u, 5u, 0x86u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v17;
}
