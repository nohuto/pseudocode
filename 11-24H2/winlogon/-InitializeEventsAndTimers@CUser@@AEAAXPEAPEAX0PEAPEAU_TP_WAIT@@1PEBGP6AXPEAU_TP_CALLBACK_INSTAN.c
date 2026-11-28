/*
 * XREFs of ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x14000D4F0
 * Callers:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x14000CFF0 (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     DeleteSecurityDescriptor @ 0x14000DBE0 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14000ECC0 (CreateSecurityDescriptor.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

void __fastcall CUser::InitializeEventsAndTimers(
        CUser *this,
        void **a2,
        void **a3,
        struct _TP_WAIT **a4,
        struct _TP_WAIT **a5,
        const unsigned __int16 *a6,
        void (__cdecl *Callback)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT))
{
  void (__cdecl *v8)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT); // r15
  int v11; // ebx
  ULONG v12; // r12d
  void *v13; // rcx
  int v14; // eax
  void *SecurityDescriptor; // r15
  __int64 v16; // r9
  HANDLE v17; // r14
  DWORD v18; // r13d
  CUser *v19; // rcx
  int v20; // eax
  void *v21; // rsi
  HANDLE v22; // rbx
  DWORD v23; // eax
  DWORD v24; // r14d
  CUser *v25; // rcx
  CUser *v26; // rcx
  unsigned __int16 v27; // dx
  ULONG LastError; // eax
  DWORD v29; // eax
  DWORD v30; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  ULONG v33; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v34; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE TokenInformation; // [rsp+38h] [rbp-C8h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+58h] [rbp-A8h]
  void (*v38)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int); // [rsp+60h] [rbp-A0h]
  const unsigned __int16 *v39; // [rsp+68h] [rbp-98h]
  void **v40; // [rsp+70h] [rbp-90h]
  PTP_WAIT *WaitReturn; // [rsp+78h] [rbp-88h]
  _BYTE v42[36]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v43; // [rsp+A4h] [rbp-5Ch]
  int v44; // [rsp+B4h] [rbp-4Ch]
  WCHAR Name[512]; // [rsp+C0h] [rbp-40h] BYREF

  v8 = Callback;
  WaitReturn = a5;
  v40 = a3;
  v44 = 0;
  v37 = 0LL;
  TokenInformation = 0LL;
  v33 = 0;
  memset(v42, 0, sizeof(v42));
  v11 = 0;
  v34 = 0;
  v12 = 0;
  v13 = (void *)*((_QWORD *)this + 17);
  v39 = a6;
  v38 = (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))Callback;
  v43 = 0LL;
  v14 = NtQueryInformationToken(v13, TokenLinkedToken, &TokenInformation, 8u, &v33);
  if ( v14 < 0 )
  {
    LastError = RtlNtStatusToDosErrorNoTeb(v14);
  }
  else
  {
    if ( GetTokenInformation(TokenInformation, TokenStatistics, v42, 0x38u, &v34) )
    {
      v11 = *(_DWORD *)&v42[8];
      v37 = *(_QWORD *)&v42[8];
      goto LABEL_4;
    }
    LastError = GetLastError();
  }
  v12 = LastError;
LABEL_4:
  if ( TokenInformation )
    CloseHandle(TokenInformation);
  if ( *a2 )
  {
LABEL_20:
    if ( !*a4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 134LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      }
      v20 = TpAllocWait(a4, v8, 0LL, 0LL);
      if ( v20 < 0 )
      {
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v27 = 135;
          goto LABEL_47;
        }
      }
      else if ( !v12 )
      {
        v20 = TpAllocWait(WaitReturn, v8, 0LL, 0LL);
        if ( v20 < 0 )
        {
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v27 = 136;
            goto LABEL_47;
          }
        }
      }
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 131LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  *(_QWORD *)v42 = g_pSidSystem;
  *(_QWORD *)&v42[16] = g_pSidService;
  *(&EventAttributes.nLength + 1) = 0;
  *(&EventAttributes.bInheritHandle + 1) = 0;
  *(_DWORD *)&v42[8] = 2031619;
  v42[12] = 0;
  *(_DWORD *)&v42[24] = 2031619;
  v42[28] = 0;
  SecurityDescriptor = (void *)CreateSecurityDescriptor(v42, 2LL);
  if ( !SecurityDescriptor
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v29 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Du, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v29);
  }
  v16 = *((unsigned int *)this + 33);
  LODWORD(ReturnLength) = *((_DWORD *)this + 32);
  EventAttributes.nLength = 24;
  EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
  EventAttributes.bInheritHandle = 0;
  StringCchPrintfW((unsigned __int16 *)Name, 0x200uLL, L"Global\\%08x%08x_%s", v16, ReturnLength, a6);
  v17 = CreateEventW(&EventAttributes, 0, 0, Name);
  v18 = GetLastError();
  if ( v17 )
    goto LABEL_13;
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v18);
LABEL_13:
    v19 = WPP_GLOBAL_Control;
  }
  if ( v18 == 183
    && v19 != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v19 + 28) & 1) != 0
    && *((_BYTE *)v19 + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)v19 + 2), 95LL, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
  }
  if ( SecurityDescriptor )
    DeleteSecurityDescriptor(SecurityDescriptor);
  *a2 = v17;
  if ( !v17 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = GetLastError();
      v26 = WPP_GLOBAL_Control;
      v27 = 132;
      goto LABEL_47;
    }
    return;
  }
  if ( v12 )
    goto LABEL_19;
  *(_QWORD *)v42 = g_pSidSystem;
  *(&EventAttributes.nLength + 1) = 0;
  *(&EventAttributes.bInheritHandle + 1) = 0;
  *(_DWORD *)&v42[8] = 2031619;
  v42[12] = 0;
  *(_QWORD *)&v42[16] = g_pSidService;
  *(_DWORD *)&v42[24] = 2031619;
  v42[28] = 0;
  v21 = (void *)CreateSecurityDescriptor(v42, 2LL);
  if ( !v21
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v30 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Du, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v30);
  }
  LODWORD(ReturnLengtha) = v11;
  EventAttributes.nLength = 24;
  EventAttributes.lpSecurityDescriptor = v21;
  EventAttributes.bInheritHandle = 0;
  StringCchPrintfW((unsigned __int16 *)Name, 0x200uLL, L"Global\\%08x%08x_%s", HIDWORD(v37), ReturnLengtha, v39);
  v22 = CreateEventW(&EventAttributes, 0, 0, Name);
  v23 = GetLastError();
  v24 = v23;
  if ( v22 )
    goto LABEL_30;
  v25 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v23);
LABEL_30:
    v25 = WPP_GLOBAL_Control;
  }
  if ( v24 == 183
    && v25 != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v25 + 28) & 1) != 0
    && *((_BYTE *)v25 + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)v25 + 2), 95LL, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
  }
  if ( v21 )
    DeleteSecurityDescriptor(v21);
  *v40 = v22;
  if ( v22 )
  {
LABEL_19:
    v8 = (void (__cdecl *)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT))v38;
    goto LABEL_20;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v20 = GetLastError();
    v26 = WPP_GLOBAL_Control;
    v27 = 133;
LABEL_47:
    WPP_SF_d(*((_QWORD *)v26 + 2), v27, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v20);
  }
}
