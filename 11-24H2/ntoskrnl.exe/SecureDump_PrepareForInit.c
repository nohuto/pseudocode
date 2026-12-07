/*
 * XREFs of SecureDump_PrepareForInit
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     ExFreePoolWithTag
 *     SecureDump_LogErrorEvent
 *     SecureDump_ReadRegistry
 */

void __fastcall SecureDump_PrepareForInit(__int64 a1, _BYTE *a2)
{
  int v3; // ebx
  NTSTATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  NTSTATUS v7; // eax
  UNICODE_STRING v8; // [rsp+30h] [rbp-30h] BYREF
  UNICODE_STRING v9; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING v10; // [rsp+50h] [rbp-10h] BYREF
  int v11; // [rsp+80h] [rbp+20h] BYREF
  PVOID P; // [rsp+90h] [rbp+30h] BYREF

  *(_QWORD *)&v9.Length = 13238472LL;
  P = 0LL;
  v9.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl\\EncryptionCertificates\\Certificate.1";
  v8.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl";
  v10.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl\\ForceDumpsDisabled";
  *(_QWORD *)&v8.Length = 8388734LL;
  v3 = 2;
  *(_QWORD *)&v10.Length = 10879140LL;
  ForceDumpDisabled = 1;
  if ( !a2 )
  {
    return;
  }
  *a2 = 0;
  xmmword_140E66278 = 0LL;
  *(_OWORD *)&dwFlags = 0LL;
  v4 = SecureDump_ReadRegistry(&v10, L"GuardedHost", 4, &P, &v11);
  if ( v4 < 0 )
  {
    if ( v4 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_17;
    }
  }
  else
  {
    LODWORD(xmmword_140E66278) = *(_DWORD *)P;
    ExFreePoolWithTag(P, 0);
    P = 0LL;
    if ( (_DWORD)xmmword_140E66278 )
    {
      goto LABEL_16;
    }
  }
  v7 = SecureDump_ReadRegistry(&v8, L"DumpEncryptionEnabled", 4, &P, &v11);
  if ( v7 < 0 )
  {
    if ( v7 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_17;
    }
  }
  else
  {
    DWORD1(xmmword_140E66278) = *(_DWORD *)P;
    ExFreePoolWithTag(P, 0);
    P = 0LL;
    if ( DWORD1(xmmword_140E66278) )
    {
      *a2 = 1;
      if ( SecureDump_ReadRegistry(&v8, L"ProvisionDumpKeyWithCertificate", 4, &P, &v11) >= 0 )
      {
        SecureDmpLoadCertificate = *(_DWORD *)P != 0;
        ExFreePoolWithTag(P, 0);
      }
      if ( SecureDmpLoadCertificate
        || SecureDump_ReadRegistry(&v9, L"PublicKey", 3, (void **)&xmmword_140E66278 + 1, &dwFlags) >= 0
        && SecureDump_ReadRegistry(&v9, L"Thumbprint", 1, (void **)&dwFlags + 1, &dwFlags + 1) >= 0 )
      {
        ForceDumpDisabled = 0;
      }
      goto LABEL_17;
    }
  }
  ForceDumpDisabled = 0;
LABEL_16:
  v3 = 0;
LABEL_17:
  if ( ForceDumpDisabled == 1 )
  {
    if ( *((_QWORD *)&xmmword_140E66278 + 1) )
    {
      ExFreePoolWithTag(*((PVOID *)&xmmword_140E66278 + 1), 0);
      *((_QWORD *)&xmmword_140E66278 + 1) = 0LL;
    }
    if ( *((_QWORD *)&dwFlags + 1) )
    {
      ExFreePoolWithTag(*((PVOID *)&dwFlags + 1), 0);
      *((_QWORD *)&dwFlags + 1) = 0LL;
    }
    if ( v3 )
    {
      SecureDmpEncryptionContext = 3;
      SecureDump_LogErrorEvent(v3, v5, v6);
    }
  }
  else
  {
    SecureDmpEncryptionContext = 1;
  }
}
