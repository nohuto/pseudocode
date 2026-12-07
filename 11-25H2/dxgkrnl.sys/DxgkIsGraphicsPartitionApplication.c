/*
 * XREFs of DxgkIsGraphicsPartitionApplication
 * Callers:
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

char __fastcall DxgkIsGraphicsPartitionApplication(PEPROCESS Process)
{
  char v2; // si
  PACCESS_TOKEN v3; // rdi
  NTSTATUS v4; // eax
  int v5; // ebx
  char v6; // r12
  int v7; // r15d
  PACCESS_TOKEN v9; // rdi
  NTSTATUS v10; // ebx
  WCHAR v11; // ax
  WCHAR *v12; // rcx
  unsigned int v13; // r15d
  unsigned int v14; // r14d
  WCHAR *i; // rdi
  BOOLEAN HasCapability[8]; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+68h] [rbp-A0h] BYREF
  PVOID TokenInformation; // [rsp+70h] [rbp-98h] BYREF
  ULONG_PTR PackageSize; // [rsp+78h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-88h] BYREF
  _WORD v22[2]; // [rsp+88h] [rbp-80h] BYREF
  int v23; // [rsp+8Ch] [rbp-7Ch]
  _BYTE *v24; // [rsp+90h] [rbp-78h]
  __int64 v25; // [rsp+98h] [rbp-70h]
  const wchar_t *v26; // [rsp+A0h] [rbp-68h]
  UNICODE_STRING CapabilityName; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING v28; // [rsp+B8h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-40h] BYREF
  UNICODE_STRING Src; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR PackageFullName[128]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v32[144]; // [rsp+208h] [rbp+100h] BYREF

  v2 = 1;
  if ( ExGetPreviousMode() != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1452;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ExGetPreviousMode() == UserMode",
      1452LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  TokenInformation = 0LL;
  v3 = PsReferencePrimaryToken(Process);
  v4 = SeQueryInformationToken(v3, TokenIsAppContainer, &TokenInformation);
  v25 = 1441812LL;
  v5 = v4;
  v26 = L"WIN://BGKD";
  v6 = SeSecurityAttributePresent((__int64)v3);
  PkgClaim = 0LL;
  RtlQueryPackageClaims(v3, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, 0LL);
  v7 = PkgClaim.Flags & 5;
  PsDereferencePrimaryToken(v3);
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)Process);
    WdLogGlobalForLineNumber = 1476;
    return 0;
  }
  if ( !TokenInformation && v7 != 5 || v6 == 1 )
  {
    return 0;
  }
  *(_QWORD *)&CapabilityName.Length = 1703960LL;
  CapabilityName.Buffer = L"hevcPlayback";
  v28.Buffer = L"expandedResources";
  *(_QWORD *)&v28.Length = 2359330LL;
  HasCapability[0] = 0;
  HasCapability[1] = 0;
  if ( v7 != 5 )
  {
    if ( RtlCapabilityCheck(0LL, &CapabilityName, HasCapability) < 0 )
    {
      HasCapability[0] = 0;
    }
    if ( RtlCapabilityCheck(0LL, &v28, &HasCapability[1]) < 0 )
    {
      HasCapability[1] = 0;
    }
  }
  if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304880) )
  {
    if ( HasCapability[0] )
    {
      goto LABEL_33;
    }
    if ( HasCapability[1] )
    {
      return 0;
    }
    PackageSize = 256LL;
    HasCapability[2] = 0;
    v9 = PsReferencePrimaryToken(Process);
    v10 = RtlQueryPackageIdentity(v9, PackageFullName, &PackageSize, 0LL, 0LL, &HasCapability[2]);
    PsDereferencePrimaryToken(v9);
    if ( v10 >= 0 && HasCapability[2] )
    {
      v23 = 0;
      v24 = v32;
      v11 = PackageFullName[0];
      v12 = PackageFullName;
      *(&ObjectAttributes.Length + 1) = 0;
      v13 = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      v22[1] = 130;
      while ( v11 != 95 && v11 )
      {
        v13 += 2;
        v11 = *++v12;
      }
      v14 = 0;
      for ( i = (WCHAR *)((char *)&Src.Buffer + PackageSize + 6); *i != 95 && i != PackageFullName; --i )
      {
        v14 += 2;
      }
      if ( (unsigned __int64)(v14 + v13) + 2 <= 0x82 )
      {
        KeyHandle = 0LL;
        Src = 0LL;
        memmove(v32, PackageFullName, v13);
        memmove(&v24[v13], i, v14 + 2LL);
        v22[0] = v14 + v13;
        RtlInitUnicodeString(
          &Src,
          L"\\REGISTRY\\MACHINE\\OSDATA\\Software\\Microsoft\\Durango\\LiveSettings\\HevcOverride");
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = &Src;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
        {
          ObjectAttributes.RootDirectory = KeyHandle;
          Handle = 0LL;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)v22;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes) >= 0 )
          {
            HasCapability[0] = 1;
            ZwClose(Handle);
          }
          ZwClose(KeyHandle);
        }
      }
    }
  }
  if ( !HasCapability[0] )
  {
    return 0;
  }
LABEL_33:
  if ( HasCapability[1] )
  {
    return 0;
  }
  return v2;
}
