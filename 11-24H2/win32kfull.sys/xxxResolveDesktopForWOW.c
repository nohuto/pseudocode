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
  __int64 v2; // rcx
  __int64 UserSessionState; // rsi
  __m128i v4; // xmm1
  __int16 v5; // cx
  PWCH Buffer; // r9
  PWCH i; // rdx
  int v8; // edi
  NTSTATUS v9; // edi
  __int64 v10; // r8
  void *v11; // rsi
  __int64 v13; // rdx
  int v14; // edi
  PVOID BaseAddress; // [rsp+30h] [rbp-2A8h] BYREF
  UNICODE_STRING Destinationa; // [rsp+38h] [rbp-2A0h] BYREF
  PUNICODE_STRING v17; // [rsp+48h] [rbp-290h]
  ULONG_PTR RegionSize[2]; // [rsp+50h] [rbp-288h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-278h] BYREF
  UNICODE_STRING Source; // [rsp+70h] [rbp-268h] BYREF
  void *v21; // [rsp+80h] [rbp-258h]
  PUNICODE_STRING v22; // [rsp+88h] [rbp-250h]
  HANDLE Handle; // [rsp+90h] [rbp-248h] BYREF
  _BYTE v24[528]; // [rsp+B0h] [rbp-228h] BYREF

  v22 = Destination;
  DestinationString = 0LL;
  Source = 0LL;
  *(_QWORD *)&Destinationa.Length = 34209792LL;
  memset_0(v24, 0, 0x20AuLL);
  Handle = 0LL;
  BaseAddress = 0LL;
  Destinationa.Buffer = (PWCH)v24;
  UserSessionState = W32GetUserSessionState(v2);
  if ( !Destination->Length )
  {
    RtlInitUnicodeString(&DestinationString, L"Default");
LABEL_8:
    v8 = 1;
    goto LABEL_10;
  }
  v4 = *(__m128i *)Destination;
  Source = (UNICODE_STRING)v4;
  v5 = (unsigned __int16)_mm_cvtsi128_si32(v4) >> 1;
  Buffer = Destination->Buffer;
  for ( i = Buffer; v5; --v5 )
  {
    if ( *i == 92 )
    {
      break;
    }
    ++i;
  }
  if ( !v5 )
  {
    DestinationString = (UNICODE_STRING)v4;
    goto LABEL_8;
  }
  DestinationString.Buffer = i + 1;
  DestinationString.MaximumLength = 2 * v5 - 2;
  DestinationString.Length = DestinationString.MaximumLength;
  Source.Length = 2 * (i - Buffer);
  *i = 0;
  v8 = 0;
  RtlAppendUnicodeToString(&Destinationa, (PCWSTR)(UserSessionState + 51120));
  RtlAppendUnicodeToString(&Destinationa, L"\\");
  RtlAppendUnicodeStringToString(&Destinationa, &Source);
LABEL_10:
  if ( v8 )
  {
    RtlInitUnicodeString(&Source, L"WinSta0");
    RtlAppendUnicodeToString(&Destinationa, (PCWSTR)(UserSessionState + 51120));
    RtlAppendUnicodeToString(&Destinationa, L"\\");
    RtlAppendUnicodeStringToString(&Destinationa, &Source);
  }
  RegionSize[0] = 586LL;
  v9 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, RegionSize, 0x1000u, 4u);
  v17 = (PUNICODE_STRING)((char *)BaseAddress + 48);
  if ( v9 < 0 )
  {
    return 3221225495LL;
  }
  SafeCopyUnicodeString(v17, &Destinationa);
  *(_DWORD *)BaseAddress = 48;
  *((_QWORD *)BaseAddress + 1) = 0LL;
  *((_DWORD *)BaseAddress + 6) = 64;
  *((_QWORD *)BaseAddress + 2) = v17;
  *((_QWORD *)BaseAddress + 4) = 0LL;
  *((_QWORD *)BaseAddress + 5) = 0LL;
  v11 = (void *)OpenWindowStation((__int64)BaseAddress, 0x2000000, v10);
  v21 = v11;
  if ( v11 )
  {
    SafeCopyUnicodeString(v17, &DestinationString);
    *(_DWORD *)BaseAddress = 48;
    *((_QWORD *)BaseAddress + 1) = v11;
    *((_DWORD *)BaseAddress + 6) = 64;
    *((_QWORD *)BaseAddress + 2) = v17;
    *((_QWORD *)BaseAddress + 4) = 0LL;
    *((_QWORD *)BaseAddress + 5) = 0LL;
    v14 = OpenDesktop((struct _OBJECT_ATTRIBUTES *)BaseAddress, v13, 0LL, 0x2000000, &Handle);
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, RegionSize, 0x8000u);
    ObCloseHandle(v11, 1);
    if ( v14 >= 0 )
    {
      CloseProtectedHandle(Handle, 1);
      RtlCopyUnicodeString(Destination, &Source);
      RtlAppendUnicodeToString(Destination, L"\\");
      RtlAppendUnicodeStringToString(Destination, &DestinationString);
      return 0LL;
    }
    else
    {
      return (unsigned int)v14;
    }
  }
  else
  {
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, RegionSize, 0x8000u);
    return 3221225506LL;
  }
}
