/*
 * XREFs of IppStartPhysicalInterfaceRequestManager @ 0x140185870
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppStartPhysicalInterfaceRequestManager(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // r8
  NTSTATUS Acl; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rax
  ULONG v11; // eax
  char *v12; // rax
  __int64 v13; // r8
  void *Sid; // rsi
  ULONG v15; // r15d
  ACL *v16; // rax
  __int64 v17; // r8
  ACL *v18; // r14
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v20; // [rsp+50h] [rbp-9h]
  __int128 v21; // [rsp+58h] [rbp-1h] BYREF
  __int128 v22; // [rsp+68h] [rbp+Fh]
  __int128 v23; // [rsp+78h] [rbp+1Fh]

  v20 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 248LL, 1632917332LL);
  *(_QWORD *)(a1 + 22608) = Pool2;
  if ( Pool2 )
  {
    Acl = NetioInitializeWorkQueue(a1 + 22664, IppPhysicalInterfaceRequestNotificationWorker, 0LL, IppDeviceObject);
    if ( Acl >= 0 )
    {
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 22608), 8LL, 1LL, 1LL, 0);
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 22608));
      v7 = 7LL;
      v8 = (_QWORD *)(a1 + 22488);
      v9 = 7LL;
      do
      {
        v8[1] = v8;
        *v8 = v8;
        v8 += 2;
        --v9;
      }
      while ( v9 );
      v10 = (_QWORD *)(a1 + 22712);
      do
      {
        v10[1] = v10;
        *v10 = v10;
        v10 += 2;
        --v7;
      }
      while ( v7 );
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22824));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22600));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22616));
      *(_DWORD *)(a1 + 22628) = 0;
      *(_BYTE *)(a1 + 22632) = 0;
      *(_DWORD *)(a1 + 22624) = 1;
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl >= 0 )
      {
        v11 = RtlLengthRequiredSid(1u);
        v12 = (char *)ExAllocatePool2(64LL, v11, 1735290953LL);
        Sid = v12;
        if ( v12 )
        {
          *(_WORD *)v12 = 257;
          *(_DWORD *)(v12 + 2) = 0;
          *((_WORD *)v12 + 3) = 256;
          *((_DWORD *)v12 + 2) = 0;
          v15 = RtlLengthSid(v12) + 16;
          v16 = (ACL *)ExAllocatePool2(64LL, v15, 1735290953LL);
          v18 = v16;
          if ( v16 )
          {
            Acl = RtlCreateAcl(v16, v15, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v18, 2u, 3u, 0x2001Fu, Sid);
              if ( Acl >= 0 )
              {
                RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v18, 0);
                *((_QWORD *)&v21 + 1) = *(_QWORD *)(a1 + 32);
                *(_QWORD *)&v23 = SecurityDescriptor;
                LODWORD(v22) = 26;
                DWORD2(v23) = v15;
                Acl = NsiSetObjectSecurity(&v21);
                if ( !Acl )
                {
                  _InterlockedIncrement(&IpngpReferenceCount);
                  _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x80u);
                }
              }
            }
            ExFreePoolWithTag(v18, 0);
          }
          else
          {
            if ( byte_1402339C3 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&TCPIP_MEMORY_FAILURES,
                v17,
                L"physical interface request ACL (IPNG)");
            Acl = -1073741670;
          }
          ExFreePoolWithTag(Sid, 0);
          if ( Acl >= 0 )
            return (unsigned int)Acl;
        }
        else
        {
          if ( byte_1402339C3 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCPIP_MEMORY_FAILURES,
              v13,
              L"physical interface request SID (IPNG)");
          Acl = -1073741670;
        }
      }
      RtlCleanupTimerWheel(*(_QWORD *)(a1 + 22608));
      NetioShutdownWorkQueue(a1 + 22664);
    }
    else if ( byte_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v6,
        L"physical interface request queue (IPNG)");
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 22608), 0);
    return (unsigned int)Acl;
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v3,
      L"physical interface request timer table (IPNG)");
  return 3221225626LL;
}
