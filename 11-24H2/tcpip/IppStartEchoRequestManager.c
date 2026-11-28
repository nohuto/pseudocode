/*
 * XREFs of IppStartEchoRequestManager @ 0x140186460
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppStartEchoRequestManager(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // r8
  NTSTATUS Acl; // ebx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  ULONG v8; // eax
  char *v9; // rax
  __int64 v10; // r8
  void *Sid; // rsi
  ULONG v12; // r15d
  ACL *v13; // rax
  __int64 v14; // r8
  ACL *v15; // r14
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v17; // [rsp+50h] [rbp-9h]
  __int128 v18; // [rsp+58h] [rbp-1h] BYREF
  __int128 v19; // [rsp+68h] [rbp+Fh]
  __int128 v20; // [rsp+78h] [rbp+1Fh]

  v17 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 248LL, 1632917332LL);
  *(_QWORD *)(a1 + 20056) = Pool2;
  if ( Pool2 )
  {
    Acl = NetioInitializeWorkQueue(a1 + 20112, IppNotifyEchoRequestChangeWorker, 0LL, IppDeviceObject);
    if ( Acl >= 0 )
    {
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 20056), 8LL, 1LL, 1LL, 0);
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20056));
      v6 = (_QWORD *)(a1 + 19936);
      v7 = 7LL;
      do
      {
        v6[1] = v6;
        *v6 = v6;
        v6 += 2;
        --v7;
      }
      while ( v7 );
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20048));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20064));
      *(_DWORD *)(a1 + 20080) = 0;
      *(_DWORD *)(a1 + 20076) = 0x10000;
      *(_BYTE *)(a1 + 20084) = 0;
      *(_DWORD *)(a1 + 20072) = 1;
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl >= 0 )
      {
        v8 = RtlLengthRequiredSid(1u);
        v9 = (char *)ExAllocatePool2(64LL, v8, 1735290953LL);
        Sid = v9;
        if ( v9 )
        {
          *(_WORD *)v9 = 257;
          *(_DWORD *)(v9 + 2) = 0;
          *((_WORD *)v9 + 3) = 256;
          *((_DWORD *)v9 + 2) = 0;
          v12 = RtlLengthSid(v9) + 16;
          v13 = (ACL *)ExAllocatePool2(64LL, v12, 1735290953LL);
          v15 = v13;
          if ( v13 )
          {
            Acl = RtlCreateAcl(v13, v12, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v15, 2u, 3u, 0x2001Fu, Sid);
              if ( Acl >= 0 )
              {
                RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v15, 0);
                *((_QWORD *)&v18 + 1) = *(_QWORD *)(a1 + 32);
                *(_QWORD *)&v20 = SecurityDescriptor;
                LODWORD(v19) = 4;
                DWORD2(v20) = v12;
                Acl = NsiSetObjectSecurity(&v18);
                if ( !Acl )
                {
                  _InterlockedIncrement(&IpngpReferenceCount);
                  _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x20u);
                }
              }
            }
            ExFreePoolWithTag(v15, 0);
          }
          else
          {
            if ( byte_1402339C3 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&TCPIP_MEMORY_FAILURES,
                v14,
                L"echo request ACL (IPNG)");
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
              v10,
              L"echo request SID (IPNG)");
          Acl = -1073741670;
        }
      }
      RtlCleanupTimerWheel(*(_QWORD *)(a1 + 20056));
      NetioShutdownWorkQueue(a1 + 20112);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 20056), 0);
    return (unsigned int)Acl;
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v3,
      L"echo request timer table (IPNG)");
  return 3221225626LL;
}
