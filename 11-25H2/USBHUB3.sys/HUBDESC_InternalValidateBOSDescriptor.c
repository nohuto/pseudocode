/*
 * XREFs of HUBDESC_InternalValidateBOSDescriptor
 * Callers:
 *     HUBDESC_ValidateBOSDescriptorSet
 *     HUBDTX_ValidateAndCacheBOSDescriptorHeader
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ShouldEnforceWin8ValidationMutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_Ddd
 */

char __fastcall HUBDESC_InternalValidateBOSDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        _DWORD *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // rdi
  __int64 v9; // rdx
  char v10; // si
  PVOID v11; // r15
  void (__fastcall **v12)(_QWORD, __int64); // r12
  __int64 v13; // rcx
  void (__fastcall *v14)(__int64, __int64); // rax
  __int64 v15; // rcx
  void (__fastcall *v16)(__int64, __int64); // rax
  unsigned __int16 *v17; // r12
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  int MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+28h] [rbp-50h]
  __int64 v24; // [rsp+30h] [rbp-48h]
  int v25; // [rsp+80h] [rbp+8h] BYREF
  void (__fastcall **v26)(_QWORD, __int64); // [rsp+90h] [rbp+18h]
  _QWORD *v27; // [rsp+98h] [rbp+20h]

  v5 = a4;
  v25 = 0;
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
  v9 = 5LL;
  if ( a3 )
  {
    *a3 = 5;
  }
  if ( a1 )
  {
    v11 = AutoLogContext;
    if ( *(_DWORD *)(a2 + 72) >= 5u )
    {
      v12 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v26 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v27 = (_QWORD *)(a2 + 40);
    }
    else
    {
      *v5 = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dD(
          v11,
          2u,
          5u,
          0xEEu,
          &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids,
          *(_DWORD *)(a2 + 72),
          5);
      }
      v12 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v27 = (_QWORD *)(a2 + 40);
      v13 = *(_QWORD *)(a2 + 40);
      v14 = *(void (__fastcall **)(__int64, __int64))(a2 + 24);
      v26 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v14(v13, 23LL);
      v9 = 5LL;
    }
    if ( a1[1] != 15 )
    {
      *v5 = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v24) = 15;
        LODWORD(v23) = a1[1];
        WPP_RECORDER_SF_dD(v11, 2u, 5u, 0xEFu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v23, v24);
      }
      v12 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v27 = (_QWORD *)(a2 + 40);
      v15 = *(_QWORD *)(a2 + 40);
      v16 = *(void (__fastcall **)(__int64, __int64))(a2 + 24);
      v26 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
      v16(v15, 24LL);
    }
    if ( *a1 < 5u )
    {
      *v5 = 2;
      v27 = (_QWORD *)(a2 + 40);
      v26 = v12;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Ddd(v11, v9, (__int64)a3, 0xF0u, MessageGuid);
        v26 = (void (__fastcall **)(_QWORD, __int64))(a2 + 24);
        v27 = (_QWORD *)(a2 + 40);
      }
      (*v12)(*(_QWORD *)(a2 + 40), 21LL);
    }
    v17 = (unsigned __int16 *)(a1 + 2);
    v18 = *((unsigned __int16 *)a1 + 1);
    if ( (unsigned int)v18 < *(_DWORD *)(a2 + 72) )
    {
      *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 56) + v18;
    }
    if ( *a1 > 5u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Ddd(v11, v9, (__int64)a3, 0xF1u, MessageGuid);
        v17 = (unsigned __int16 *)(a1 + 2);
      }
      (*v26)(*v27, 20LL);
      if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
      {
        *v5 = 2;
      }
      if ( a3 )
      {
        *a3 = *a1;
      }
    }
    if ( *((_WORD *)a1 + 1) < 5u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v23) = *((unsigned __int16 *)a1 + 1);
        WPP_RECORDER_SF_d(v11, 2u, 5u, 0xF2u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v23);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 29LL);
      *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 56) + *(unsigned int *)(a2 + 72);
      *v5 = 2;
    }
    if ( *v17 < *a1 + 2 * (unsigned int)a1[4] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Ddd(v11, v9, (__int64)a3, 0xF3u, MessageGuid);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 29LL);
      *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 56) + *(unsigned int *)(a2 + 72);
      *v5 = 2;
    }
    if ( !a1[4] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(v11, 2u, 5u, 0xF4u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
      }
      if ( HUBDESC_ShouldEnforceWin8ValidationMutable(a2) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Ddd(v11, v19, v20, 0xF5u, MessageGuid);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 29LL);
    }
    v10 = 1;
  }
  else
  {
    v10 = 1;
    *v5 = 1;
    v11 = AutoLogContext;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0xEDu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 27LL);
  }
  if ( *v5 )
  {
    v10 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(v11, 2u, 5u, 0xF6u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
    }
  }
  return v10;
}
