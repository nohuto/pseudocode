/*
 * XREFs of ?NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x140072224
 * Callers:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140071230 (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F51C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x140070854 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 */

__int64 __fastcall NtChangePassword(
        struct CHANGE_PASSWORD_DATA *a1,
        int *a2,
        int *a3,
        struct _DOMAIN_PASSWORD_INFORMATION *a4)
{
  __int64 v7; // r12
  __int64 v8; // rdi
  LARGE_INTEGER *pvBuffer; // rsi
  int v10; // r14d
  __m128i v11; // xmm0
  int v12; // eax
  unsigned int v13; // ebx
  int *v14; // r12
  __m128i v15; // xmm0
  __m128i v16; // xmm0
  __m128i v17; // xmm0
  int v18; // eax
  signed int LastError; // edi
  PWCH Buffer; // rdi
  unsigned __int64 Length; // rcx
  SECURITY_STATUS v22; // ebx
  CUser *v23; // rcx
  UNICODE_STRING SourceString; // [rsp+50h] [rbp-A8h] BYREF
  _UNICODE_STRING v26; // [rsp+60h] [rbp-98h] BYREF
  _UNICODE_STRING pszNewPassword; // [rsp+70h] [rbp-88h] BYREF
  LARGE_INTEGER *v28; // [rsp+80h] [rbp-78h]
  __int128 v29; // [rsp+88h] [rbp-70h] BYREF
  struct _SecBufferDesc pOutput; // [rsp+98h] [rbp-60h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+A8h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-40h] BYREF

  v7 = *(_QWORD *)a1;
  v8 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 112LL) + 16LL);
  pOutput = 0LL;
  v29 = 0LL;
  pvBuffer = 0LL;
  v28 = 0LL;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  v26 = 0LL;
  pszNewPassword = 0LL;
  SourceString = 0LL;
  v10 = 0;
  *a2 = -1073741715;
  *a3 = -1073741595;
  v11 = *(__m128i *)(v8 + 8);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 8);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v11, 8).m128i_u64[0]);
  v12 = RtlDuplicateUnicodeString(1u, &SourceString, &UnicodeString);
  if ( v12 < 0 )
    goto LABEL_2;
  v15 = *(__m128i *)(v8 + 24);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 24);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v15, 8).m128i_u64[0]);
  v12 = RtlDuplicateUnicodeString(1u, &SourceString, &DestinationString);
  if ( v12 < 0
    || (v16 = *(__m128i *)(v8 + 40),
        *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 40),
        SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v16, 8).m128i_u64[0]),
        v12 = RtlDuplicateUnicodeString(1u, &SourceString, &v26),
        v12 < 0) )
  {
LABEL_2:
    v13 = RtlNtStatusToDosError(v12);
    goto LABEL_3;
  }
  v17 = *(__m128i *)(v8 + 56);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 56);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v17, 8).m128i_u64[0]);
  v18 = RtlDuplicateUnicodeString(1u, &SourceString, &pszNewPassword);
  LastError = v18;
  if ( v18 < 0 )
  {
    v13 = RtlNtStatusToDosError(v18);
    Buffer = v26.Buffer;
    if ( v26.Buffer )
    {
      Length = v26.Length;
      v14 = a2;
LABEL_42:
      memset(Buffer, 0, Length);
      goto LABEL_43;
    }
LABEL_3:
    v14 = a2;
    goto LABEL_43;
  }
  if ( *((_DWORD *)a1 + 2) )
  {
    v13 = CUser::ImpersonateUser(*(CUser **)(v7 + 32), 0);
    if ( v13 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_341afdf3c4393d1fdd794db9478168e2_Traceguids,
          v13);
      }
      if ( v26.Buffer )
        memset(v26.Buffer, 0, v26.Length);
      Buffer = pszNewPassword.Buffer;
      if ( !pszNewPassword.Buffer )
        goto LABEL_3;
      v14 = a2;
LABEL_41:
      Length = pszNewPassword.Length;
      goto LABEL_42;
    }
    v10 = 1;
  }
  v29 = 0xF00000000uLL;
  pOutput.cBuffers = 1;
  pOutput.pBuffers = (PSecBuffer)&v29;
  v22 = ChangeAccountPasswordW(
          (SEC_WCHAR *)L"Negotiate",
          UnicodeString.Buffer,
          DestinationString.Buffer,
          v26.Buffer,
          pszNewPassword.Buffer,
          v10 != 0,
          0,
          &pOutput);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    if ( v22 < 0 )
      LastError = v22;
  }
  else if ( v22 < 0 )
  {
    LastError = GetLastError();
  }
  pvBuffer = (LARGE_INTEGER *)pOutput.pBuffers->pvBuffer;
  v28 = pvBuffer;
  if ( v10 )
    CUser::StopImpersonating(v23);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_341afdf3c4393d1fdd794db9478168e2_Traceguids,
      LastError);
  }
  v14 = a2;
  *a2 = LastError;
  *a3 = LastError;
  v13 = 0;
  if ( LastError < 0 )
  {
    *a3 = -1073741823;
    if ( pvBuffer )
    {
      *(_OWORD *)&a4->MinPasswordLength = *(_OWORD *)&pvBuffer->LowPart;
      a4->MinPasswordAge = pvBuffer[2];
    }
    if ( LastError == -1073741716 )
    {
      *a3 = -1073741716;
      if ( pvBuffer )
      {
        if ( (pvBuffer->QuadPart & 0x100000000LL) != 0 )
          *a3 = -1073741717;
      }
    }
  }
  if ( v26.Buffer )
    memset(v26.Buffer, 0, v26.Length);
  Buffer = pszNewPassword.Buffer;
  if ( pszNewPassword.Buffer )
    goto LABEL_41;
LABEL_43:
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&DestinationString);
  if ( v26.Buffer )
    RtlFreeUnicodeString(&v26);
  if ( pszNewPassword.Buffer )
    RtlFreeUnicodeString(&pszNewPassword);
  if ( pvBuffer )
    FreeContextBuffer(pvBuffer);
  if ( v13 )
  {
    *a3 = -1073741823;
    *v14 = -1073741823;
  }
  return v13;
}
