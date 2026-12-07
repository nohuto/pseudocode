/*
 * XREFs of HUBDESC_InternalValidateContainerIDCapabilityDescriptor
 * Callers:
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ShouldEnforceWin8ValidationImmutable
 *     HUBDESC_ShouldEnforceWin8ValidationMutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 */

char __fastcall HUBDESC_InternalValidateContainerIDCapabilityDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // rdi
  PVOID v8; // r13
  void (__fastcall **v9)(_QWORD, __int64); // r12
  int v10; // r15d
  _QWORD *v11; // r14
  __int64 v12; // r8
  unsigned int *v13; // rax
  __int64 v14; // r8
  int v15; // r10d
  GUID *MessageGuid; // r11
  char v17; // bl
  void (__fastcall **v18)(_QWORD, __int64); // r15
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+38h] [rbp-50h]
  unsigned int v23; // [rsp+90h] [rbp+8h]
  _QWORD *v24; // [rsp+90h] [rbp+8h]
  int v25; // [rsp+98h] [rbp+10h] BYREF
  unsigned int *v26; // [rsp+A0h] [rbp+18h]

  v26 = a3;
  v25 = 0;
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
    v5 = &v25;
  }
  v8 = AutoLogContext;
  v9 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
  v10 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v11 = (_QWORD *)(a2 + 40);
  v23 = *(_DWORD *)(a2 + 72) - v10;
  if ( *a1 >= 0x14u )
  {
    goto LABEL_9;
  }
  (*v9)(*v11, 64LL);
  if ( v23 >= 0x14 )
  {
    v13 = v26;
    *v5 = 2;
    *v13 = 20;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(v8, 2u, 5u, 0x8Au, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v10, *a1, 20, 20);
      v11 = (_QWORD *)(a2 + 40);
    }
LABEL_9:
    if ( *a1 > 0x14u )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v22) = v15;
        LODWORD(v21) = *a1;
        LODWORD(v20) = v10;
        WPP_RECORDER_SF_DDD(v8, 2u, v14, 0x8Cu, MessageGuid, v20, v21, v22);
      }
      v9 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v11 = (_QWORD *)(a2 + 40);
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 63LL);
    }
    if ( *v26 <= v23 )
    {
      if ( a1[3] )
      {
        if ( *(_BYTE *)(a2 + 15) )
        {
          *v5 = 2;
          v24 = (_QWORD *)(a2 + 40);
          v18 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
        }
        else
        {
          v18 = v9;
          v24 = v11;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v20) = a1[3];
          WPP_RECORDER_SF_d(v8, 2u, 5u, 0x8Eu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v20);
          v11 = v24;
          v9 = v18;
        }
        (*v9)(*v11, 66LL);
      }
      if ( *(_QWORD *)(a1 + 4) == *(_QWORD *)&GUID_NULL.Data1 && *(_QWORD *)(a1 + 12) == *(_QWORD *)GUID_NULL.Data4 )
      {
        *(_BYTE *)(*(_QWORD *)(a2 + 80) + 41LL) = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(v8, 2u, 5u, 0x8Fu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 32))(*v11, 153LL);
      }
    }
    else
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v20) = v10;
        WPP_RECORDER_SF_d(v8, 2u, 5u, 0x8Du, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v20);
      }
      (*v9)(*v11, 65LL);
    }
    v17 = 1;
LABEL_36:
    if ( !*v5 )
    {
      return v17;
    }
    goto LABEL_37;
  }
  v17 = 1;
  *v5 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(v8, 2u, v12, 0x8Bu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v10, *a1, 20);
    goto LABEL_36;
  }
LABEL_37:
  v17 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v8, 2u, 5u, 0x90u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v17;
}
