/*
 * XREFs of IppStartInterfaceManager @ 0x1401781D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeLockedList @ 0x140175A44 (IppInitializeLockedList.c)
 */

__int64 __fastcall IppStartInterfaceManager(__int64 a1)
{
  void *Sid; // rdi
  ACL *v2; // rsi
  bool v4; // zf
  NTSTATUS Acl; // ebx
  ULONG v6; // eax
  _DWORD *Pool2; // rax
  __int64 v8; // r8
  __int64 v9; // r15
  ACL *v10; // rax
  __int64 v11; // r8
  _OWORD SecurityDescriptor[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v14; // [rsp+58h] [rbp+7h]
  __int128 v15; // [rsp+60h] [rbp+Fh] BYREF
  __int128 v16; // [rsp+70h] [rbp+1Fh]
  __int128 v17; // [rsp+80h] [rbp+2Fh]

  Sid = 0LL;
  v14 = 0LL;
  v2 = 0LL;
  v4 = *(_DWORD *)(a1 + 24) == 41;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( !v4 )
    goto LABEL_14;
  NsiResetPersistentSetting(*(_QWORD *)(a1 + 32), 25LL, 0LL, 0LL);
  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( Acl < 0 )
    return (unsigned int)Acl;
  v6 = RtlLengthRequiredSid(1u);
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, v6, 1735290953LL);
  Sid = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 257;
    Pool2[1] = 0x1000000;
    Pool2[2] = 0;
    v9 = RtlLengthSid(Pool2) + 16;
    v10 = (ACL *)ExAllocatePool2(64LL, v9, 1735290953LL);
    v2 = v10;
    if ( !v10 )
    {
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v11,
          L"interface manager ACL (IPNG)");
      Acl = -1073741670;
      goto LABEL_17;
    }
    Acl = RtlCreateAcl(v10, v9, 2u);
    if ( Acl < 0
      || (Acl = RtlAddAccessAllowedAceEx(v2, 2u, 3u, 0x2001Fu, Sid), Acl < 0)
      || (RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v2, 0),
          *((_QWORD *)&v15 + 1) = *(_QWORD *)(a1 + 32),
          *(_QWORD *)&v17 = SecurityDescriptor,
          LODWORD(v16) = 25,
          DWORD2(v17) = v9,
          (Acl = NsiSetObjectSecurity(&v15)) != 0) )
    {
LABEL_15:
      ExFreePoolWithTag(v2, 0);
LABEL_16:
      if ( !Sid )
        return (unsigned int)Acl;
LABEL_17:
      ExFreePoolWithTag(Sid, 0);
      return (unsigned int)Acl;
    }
LABEL_14:
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20176));
    *(_DWORD *)(a1 + 20184) = 0;
    IppInitializeLockedList(a1 + 19896);
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x2000u);
    Acl = 0;
    if ( !v2 )
      goto LABEL_16;
    goto LABEL_15;
  }
  if ( byte_1402338A3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v8,
      L"interface manager SID (IPNG)");
  return (unsigned int)-1073741670;
}
