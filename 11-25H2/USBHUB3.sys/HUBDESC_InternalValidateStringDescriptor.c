/*
 * XREFs of HUBDESC_InternalValidateStringDescriptor
 * Callers:
 *     HUBDSM_ValidatingAndLoggingAlternateModeStringDescriptor
 *     HUBDSM_ValidatingAndLoggingBillboardStringDescriptor
 *     HUBDTX_ValidateAndCacheLanguageIdStringDescriptor
 *     HUBDTX_ValidateAndCacheProductIdStringDescriptor
 *     HUBDTX_ValidateAndCacheSerialNumberStringDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_Ddd
 */

char __fastcall HUBDESC_InternalValidateStringDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        PVOID AutoLogContext,
        __int64 a6)
{
  unsigned int v6; // ebx
  void *v7; // rbp
  unsigned int v8; // eax
  void (__fastcall **v9)(_QWORD, __int64); // r14
  _QWORD *v10; // r15
  unsigned __int8 *v11; // rax
  void (__fastcall **v12)(_QWORD, __int64); // r12
  _QWORD *v13; // r13
  int v14; // edx
  char v15; // r15
  unsigned int v16; // ecx
  int MessageGuid; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+28h] [rbp-70h]
  char v20[4]; // [rsp+28h] [rbp-70h]
  char v21[4]; // [rsp+28h] [rbp-70h]
  __int64 v22; // [rsp+30h] [rbp-68h]
  int v23; // [rsp+30h] [rbp-68h]
  _QWORD *v24; // [rsp+40h] [rbp-58h]
  int v26; // [rsp+A8h] [rbp+10h]
  unsigned int *v27; // [rsp+B0h] [rbp+18h]
  void (__fastcall **v28)(_QWORD, __int64); // [rsp+B8h] [rbp+20h]

  v27 = a3;
  v26 = 0;
  v6 = a2;
  if ( (unsigned int)a2 < 2 )
  {
    *a3 = 0;
    v7 = AutoLogContext;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = a2;
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xFEu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, *(_DWORD *)v20);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a6 + 24))(*(_QWORD *)(a6 + 40), 131LL);
LABEL_27:
    v15 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v7, 2u, 5u, 0x104u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
    }
    return v15;
  }
  v8 = *a1;
  v7 = AutoLogContext;
  *a3 = v8;
  if ( v8 <= (unsigned int)a2 )
  {
    v9 = (void (__fastcall **)(_QWORD, __int64))(a6 + 24);
    v10 = (_QWORD *)(a6 + 40);
  }
  else
  {
    v26 = 2;
    *a3 = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ddd(AutoLogContext, a2, (__int64)a3, 0xFFu, MessageGuid);
    }
    v9 = (void (__fastcall **)(_QWORD, __int64))(a6 + 24);
    v10 = (_QWORD *)(a6 + 40);
    (*(void (__fastcall **)(_QWORD, __int64))(a6 + 24))(*(_QWORD *)(a6 + 40), 129LL);
    a3 = v27;
  }
  v11 = a1;
  v12 = v9;
  v13 = v10;
  if ( *a1 <= 2u )
  {
    v26 = 2;
    *a3 = v6;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v21 = v6;
      WPP_RECORDER_SF_d(
        AutoLogContext,
        2u,
        5u,
        0x100u,
        &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
        *(_DWORD *)v21);
      v12 = (void (__fastcall **)(_QWORD, __int64))(a6 + 24);
      v13 = (_QWORD *)(a6 + 40);
    }
    (*v9)(*v10, 130LL);
    v11 = a1;
  }
  if ( v11[1] != 3 )
  {
    v26 = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = 3;
      LODWORD(v19) = v11[1];
      WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x101u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v19, v23);
      v9 = v12;
      v10 = v13;
    }
    ((void (__fastcall *)(_QWORD, __int64, unsigned int *))*v9)(*v10, 133LL, a3);
    v11 = a1;
    v12 = v9;
    v13 = v10;
  }
  v14 = *v11;
  v15 = 1;
  v28 = v12;
  v24 = v13;
  if ( (v14 & 1) != 0 )
  {
    v26 = 2;
    v16 = *v27 & 0xFFFFFFFE;
    *v27 = v16;
    v28 = v12;
    v24 = v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v22) = v16;
      LODWORD(v19) = v14;
      WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x102u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v19, v22);
      v28 = (void (__fastcall **)(_QWORD, __int64))(a6 + 24);
      v24 = (_QWORD *)(a6 + 40);
    }
    ((void (__fastcall *)(_QWORD, __int64, unsigned int *))*v12)(*v13, 128LL, a3);
    v11 = a1;
  }
  if ( *v11 != v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v22) = v6;
      LODWORD(v19) = *v11;
      WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x103u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v19, v22);
      v12 = v28;
      v13 = v24;
    }
    (*v12)(*v13, 134LL);
  }
  if ( v26 )
  {
    goto LABEL_27;
  }
  return v15;
}
