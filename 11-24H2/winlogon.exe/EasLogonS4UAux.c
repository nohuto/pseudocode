/*
 * XREFs of EasLogonS4UAux
 * Callers:
 *     EasLogonS4U
 * Callees:
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ
 *     __security_check_cookie
 *     memcpy_s
 *     WPP_SF_d
 */

__int64 __fastcall EasLogonS4UAux(void *a1, ULONG a2, _WORD *a3, _WORD *a4, HANDLE *a5)
{
  ULONG v7; // ebx
  __int64 v9; // rdi
  __int64 v10; // r14
  ULONG AuthenticationInformationLength; // r12d
  HANDLE ProcessHeap; // rax
  _DWORD *AuthenticationInformation; // rsi
  CUser *v14; // rcx
  unsigned __int16 v15; // dx
  __int16 v16; // di
  int LocallyUniqueId; // eax
  int v18; // eax
  NTSTATUS SubStatus; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+74h] [rbp-8Ch] BYREF
  ULONG ProfileBufferLength; // [rsp+78h] [rbp-88h] BYREF
  ULONG AuthenticationPackage; // [rsp+7Ch] [rbp-84h]
  void *v23; // [rsp+80h] [rbp-80h] BYREF
  PVOID Buffer; // [rsp+88h] [rbp-78h] BYREF
  PHANDLE Token; // [rsp+90h] [rbp-70h]
  _LUID LogonId; // [rsp+98h] [rbp-68h] BYREF
  HANDLE LsaHandle; // [rsp+A0h] [rbp-60h]
  _STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  _TOKEN_SOURCE Destination; // [rsp+B8h] [rbp-48h] BYREF
  _QUOTA_LIMITS Quotas; // [rsp+C8h] [rbp-38h] BYREF

  AuthenticationPackage = a2;
  LsaHandle = a1;
  Token = a5;
  *a5 = 0LL;
  v7 = 0;
  DestinationString = 0LL;
  RtlInitString(&DestinationString, "Winlogon");
  if ( !a4 )
  {
    return 87LL;
  }
  v9 = -1LL;
  v23 = 0LL;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( a4[v10] );
  if ( a3 )
  {
    do
    {
      ++v9;
    }
    while ( a3[v9] );
  }
  else
  {
    v9 = 0LL;
  }
  AuthenticationInformationLength = 2 * (v9 + v10) + 44;
  ProcessHeap = GetProcessHeap();
  AuthenticationInformation = HeapAlloc(ProcessHeap, 8u, 2 * (v9 + v10) + 44);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v23);
  v23 = AuthenticationInformation;
  if ( !AuthenticationInformation )
  {
    v14 = WPP_GLOBAL_Control;
    v7 = 14;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_34;
    }
    v15 = 21;
    goto LABEL_21;
  }
  *AuthenticationInformation = 12;
  AuthenticationInformation[1] = 0;
  memcpy_s(AuthenticationInformation + 10, 2 * (v9 + v10) + 44, a4, 2 * v10 + 2);
  if ( a3 )
  {
    memcpy_s((char *)AuthenticationInformation + 2 * v10 + 42, 2 * (v9 + v10) + 44, a3, 2 * v9 + 2);
  }
  *((_WORD *)AuthenticationInformation + 4) = 2 * v10;
  v16 = 2 * v9;
  *((_WORD *)AuthenticationInformation + 5) = 2 * v10;
  *((_QWORD *)AuthenticationInformation + 2) = AuthenticationInformation + 10;
  *((_WORD *)AuthenticationInformation + 12) = v16;
  *((_WORD *)AuthenticationInformation + 13) = v16;
  *((_QWORD *)AuthenticationInformation + 4) = (char *)AuthenticationInformation + 2 * v10 + 42;
  Destination = 0LL;
  memcpy_s(&Destination, 8uLL, "winlogon", 8uLL);
  LocallyUniqueId = NtAllocateLocallyUniqueId(&Destination.SourceIdentifier);
  if ( LocallyUniqueId >= 0 )
  {
    Buffer = 0LL;
    LogonId = 0LL;
    SubStatus = 0;
    memset(&Quotas, 0, sizeof(Quotas));
    ProfileBufferLength = 0;
    v20 = 0;
    SeciAllocateAndSetCallFlags(4096LL, (__int64)&v20);
    v18 = LsaLogonUser(
            LsaHandle,
            &DestinationString,
            Network,
            AuthenticationPackage,
            AuthenticationInformation,
            AuthenticationInformationLength,
            0LL,
            &Destination,
            &Buffer,
            &ProfileBufferLength,
            &LogonId,
            Token,
            &Quotas,
            &SubStatus);
    if ( v18 < 0 )
    {
      if ( v18 == -1073741715 && SubStatus == STATUS_NO_LOGON_SERVERS )
      {
        v18 = -1073741730;
      }
      v7 = RtlNtStatusToDosError(v18);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x17u,
          (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
          v7);
      }
    }
    if ( Buffer )
    {
      LsaFreeReturnBuffer(Buffer);
    }
    if ( v20 )
    {
      SeciFreeCallContext();
    }
    goto LABEL_34;
  }
  v7 = RtlNtStatusToDosError(LocallyUniqueId);
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = 22;
LABEL_21:
    WPP_SF_d(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v7);
  }
LABEL_34:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v23);
  return v7;
}
