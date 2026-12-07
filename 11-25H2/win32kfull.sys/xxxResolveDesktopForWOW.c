/*
 * XREFs of xxxResolveDesktopForWOW
 * Callers:
 *     NtUserResolveDesktopForWOW
 * Callees:
 *     ?SafeCopyUnicodeString@@YAXPEAU_UNICODE_STRING@@QEAU1@@Z
 *     __security_check_cookie
 *     _OpenDesktop
 *     _OpenWindowStation
 *     CloseProtectedHandle
 *     memset_0
 */

__int64 __fastcall xxxResolveDesktopForWOW(PUNICODE_STRING Destination)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rsi
  __m128i v5; // xmm1
  __int16 v6; // cx
  PWCH Buffer; // r9
  PWCH i; // rdx
  int v9; // edi
  NTSTATUS v10; // edi
  __int64 v11; // r8
  void *v12; // rsi
  __int64 v14; // rdx
  int v15; // edi
  PVOID BaseAddress; // [rsp+30h] [rbp-2A8h] BYREF
  UNICODE_STRING Destinationa; // [rsp+38h] [rbp-2A0h] BYREF
  PUNICODE_STRING v18; // [rsp+48h] [rbp-290h]
  ULONG_PTR RegionSize[2]; // [rsp+50h] [rbp-288h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-278h] BYREF
  UNICODE_STRING Source; // [rsp+70h] [rbp-268h] BYREF
  void *v22; // [rsp+80h] [rbp-258h]
  PUNICODE_STRING v23; // [rsp+88h] [rbp-250h]
  HANDLE Handle; // [rsp+90h] [rbp-248h] BYREF
  _BYTE v25[528]; // [rsp+B0h] [rbp-228h] BYREF

  v23 = Destination;
  DestinationString = 0LL;
  Source = 0LL;
  *(_QWORD *)&Destinationa.Length = 34209792LL;
  memset_0(v25, 0, 0x20AuLL);
  Handle = 0LL;
  BaseAddress = 0LL;
  Destinationa.Buffer = (PWCH)v25;
  UserSessionState = W32GetUserSessionState(v3, v2);
  if ( !Destination->Length )
  {
    RtlInitUnicodeString(&DestinationString, L"Default");
LABEL_8:
    v9 = 1;
    goto LABEL_10;
  }
  v5 = *(__m128i *)Destination;
  Source = (UNICODE_STRING)v5;
  v6 = (unsigned __int16)_mm_cvtsi128_si32(v5) >> 1;
  Buffer = Destination->Buffer;
  for ( i = Buffer; v6; --v6 )
  {
    if ( *i == 92 )
    {
      break;
    }
    ++i;
  }
  if ( !v6 )
  {
    DestinationString = (UNICODE_STRING)v5;
    goto LABEL_8;
  }
  DestinationString.Buffer = i + 1;
  DestinationString.MaximumLength = 2 * v6 - 2;
  DestinationString.Length = DestinationString.MaximumLength;
  Source.Length = 2 * (i - Buffer);
  *i = 0;
  v9 = 0;
  RtlAppendUnicodeToString(&Destinationa, (PCWSTR)(UserSessionState + 51120));
  RtlAppendUnicodeToString(&Destinationa, L"\\");
  RtlAppendUnicodeStringToString(&Destinationa, &Source);
LABEL_10:
  if ( v9 )
  {
    RtlInitUnicodeString(&Source, L"WinSta0");
    RtlAppendUnicodeToString(&Destinationa, (PCWSTR)(UserSessionState + 51120));
    RtlAppendUnicodeToString(&Destinationa, L"\\");
    RtlAppendUnicodeStringToString(&Destinationa, &Source);
  }
  RegionSize[0] = 586LL;
  v10 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, RegionSize, 0x1000u, 4u);
  v18 = (PUNICODE_STRING)((char *)BaseAddress + 48);
  if ( v10 < 0 )
  {
    return 3221225495LL;
  }
  SafeCopyUnicodeString(v18, &Destinationa);
  *(_DWORD *)BaseAddress = 48;
  *((_QWORD *)BaseAddress + 1) = 0LL;
  *((_DWORD *)BaseAddress + 6) = 64;
  *((_QWORD *)BaseAddress + 2) = v18;
  *((_QWORD *)BaseAddress + 4) = 0LL;
  *((_QWORD *)BaseAddress + 5) = 0LL;
  v12 = (void *)OpenWindowStation((__int64)BaseAddress, 0x2000000, v11);
  v22 = v12;
  if ( v12 )
  {
    SafeCopyUnicodeString(v18, &DestinationString);
    *(_DWORD *)BaseAddress = 48;
    *((_QWORD *)BaseAddress + 1) = v12;
    *((_DWORD *)BaseAddress + 6) = 64;
    *((_QWORD *)BaseAddress + 2) = v18;
    *((_QWORD *)BaseAddress + 4) = 0LL;
    *((_QWORD *)BaseAddress + 5) = 0LL;
    v15 = OpenDesktop((struct _OBJECT_ATTRIBUTES *)BaseAddress, v14, 0LL, 0x2000000, &Handle);
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, RegionSize, 0x8000u);
    ObCloseHandle(v12, 1);
    if ( v15 >= 0 )
    {
      CloseProtectedHandle(Handle, 1);
      RtlCopyUnicodeString(Destination, &Source);
      RtlAppendUnicodeToString(Destination, L"\\");
      RtlAppendUnicodeStringToString(Destination, &DestinationString);
      return 0LL;
    }
    else
    {
      return (unsigned int)v15;
    }
  }
  else
  {
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, RegionSize, 0x8000u);
    return 3221225506LL;
  }
}
