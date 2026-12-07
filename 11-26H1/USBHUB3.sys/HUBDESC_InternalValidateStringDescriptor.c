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
  unsigned int *v6; // rax
  unsigned int v7; // ebx
  void *v8; // rbp
  unsigned int v9; // ecx
  void (__fastcall **v10)(_QWORD, __int64); // r14
  _QWORD *v11; // r15
  void (__fastcall **v12)(_QWORD, __int64); // r12
  _QWORD *v13; // r13
  unsigned __int8 *v14; // rax
  int v15; // edx
  char v16; // r15
  unsigned int v17; // ecx
  int MessageGuid; // [rsp+20h] [rbp-78h]
  __int64 v20; // [rsp+28h] [rbp-70h]
  char v21[4]; // [rsp+28h] [rbp-70h]
  char v22[4]; // [rsp+28h] [rbp-70h]
  __int64 v23; // [rsp+30h] [rbp-68h]
  int v24; // [rsp+30h] [rbp-68h]
  _QWORD *v25; // [rsp+40h] [rbp-58h]
  int v27; // [rsp+A8h] [rbp+10h]
  void (__fastcall **v29)(_QWORD, __int64); // [rsp+B8h] [rbp+20h]

  v6 = a3;
  v27 = 0;
  v7 = a2;
  if ( (unsigned int)a2 < 2 )
  {
    *a3 = 0;
    v8 = AutoLogContext;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v21 = a2;
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xFCu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *(_DWORD *)v21);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a6 + 24))(*(_QWORD *)(a6 + 40), 131LL);
LABEL_27:
    v16 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v8, 2u, 5u, 0x102u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
    }
    return v16;
  }
  v9 = *a1;
  v8 = AutoLogContext;
  *a3 = v9;
  if ( v9 <= (unsigned int)a2 )
  {
    v10 = (void (__fastcall **)(_QWORD, __int64))(a6 + 24);
    v11 = (_QWORD *)(a6 + 40);
  }
  else
  {
    v27 = 2;
    *a3 = a2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ddd(AutoLogContext, a2, (__int64)a3, 0xFDu, MessageGuid);
    }
    v10 = (void (__fastcall **)(_QWORD, __int64))(a6 + 24);
    v11 = (_QWORD *)(a6 + 40);
    (*(void (__fastcall **)(_QWORD, __int64))(a6 + 24))(*(_QWORD *)(a6 + 40), 129LL);
    v6 = a3;
  }
  v12 = v10;
  v13 = v11;
  if ( *a1 <= 2u )
  {
    v27 = 2;
    *v6 = v7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v22 = v7;
      WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0xFEu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *(_DWORD *)v22);
      v12 = (void (__fastcall **)(_QWORD, __int64))(a6 + 24);
      v13 = (_QWORD *)(a6 + 40);
    }
    (*v10)(*v11, 130LL);
  }
  v14 = a1;
  if ( a1[1] != 3 )
  {
    v27 = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = 3;
      LODWORD(v20) = a1[1];
      WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0xFFu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v20, v24);
      v10 = v12;
      v11 = v13;
    }
    (*v10)(*v11, 133LL);
    v14 = a1;
    v12 = v10;
    v13 = v11;
  }
  v15 = *v14;
  v16 = 1;
  v29 = v12;
  v25 = v13;
  if ( (v15 & 1) != 0 )
  {
    v27 = 2;
    v17 = *a3 & 0xFFFFFFFE;
    *a3 = v17;
    v29 = v12;
    v25 = v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v23) = v17;
      LODWORD(v20) = v15;
      WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x100u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v20, v23);
      v29 = (void (__fastcall **)(_QWORD, __int64))(a6 + 24);
      v25 = (_QWORD *)(a6 + 40);
    }
    (*v12)(*v13, 128LL);
    v14 = a1;
  }
  if ( *v14 != v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v23) = v7;
      LODWORD(v20) = *v14;
      WPP_RECORDER_SF_dD(AutoLogContext, 2u, 5u, 0x101u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v20, v23);
      v12 = v29;
      v13 = v25;
    }
    (*v12)(*v13, 134LL);
  }
  if ( v27 )
  {
    goto LABEL_27;
  }
  return v16;
}
