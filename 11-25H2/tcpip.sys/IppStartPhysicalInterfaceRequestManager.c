/*
 * XREFs of IppStartPhysicalInterfaceRequestManager
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppStartPhysicalInterfaceRequestManager(__int64 a1)
{
  PVOID Pool2; // rax
  __int64 v3; // r8
  int Acl; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rax
  ULONG v11; // eax
  char *v12; // rax
  __int64 v13; // r8
  void *v14; // rsi
  ULONG v15; // r15d
  _ACL *v16; // rax
  __int64 v17; // r8
  _ACL *v18; // r14
  PSID Sid; // [rsp+20h] [rbp-39h]
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-9h]
  __int128 v22; // [rsp+58h] [rbp-1h] BYREF
  __int128 v23; // [rsp+68h] [rbp+Fh]
  __int128 v24; // [rsp+78h] [rbp+1Fh]

  v21 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xF8uLL, 'aTWT');
  *(_QWORD *)(a1 + 22608) = Pool2;
  if ( Pool2 )
  {
    Acl = NetioInitializeWorkQueue(
            a1 + 22664,
            (__int64)IppPhysicalInterfaceRequestNotificationWorker,
            0LL,
            (__int64)IppDeviceObject);
    if ( Acl >= 0 )
    {
      LODWORD(Sid) = 0;
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 22608), 8LL, 1LL, 1LL, (__int64)Sid);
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
        v12 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'gnpI');
        v14 = v12;
        if ( v12 )
        {
          *(_WORD *)v12 = 257;
          *(_DWORD *)(v12 + 2) = 0;
          *((_WORD *)v12 + 3) = 256;
          *((_DWORD *)v12 + 2) = 0;
          v15 = RtlLengthSid(v12) + 16;
          v16 = (_ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v15, 'gnpI');
          v18 = v16;
          if ( v16 )
          {
            Acl = RtlCreateAcl(v16, v15, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v18, 2u, 3u, 0x2001Fu, v14);
              if ( Acl >= 0 )
              {
                RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v18, 0);
                *((_QWORD *)&v22 + 1) = *(_QWORD *)(a1 + 32);
                *(_QWORD *)&v24 = SecurityDescriptor;
                LODWORD(v23) = 26;
                DWORD2(v24) = v15;
                Acl = NsiSetObjectSecurity((__int64)&v22);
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
            if ( unk_1402338A3 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v17,
                L"physical interface request ACL (IPNG)");
            }
            Acl = -1073741670;
          }
          ExFreePoolWithTag(v14, 0);
          if ( Acl >= 0 )
          {
            return (unsigned int)Acl;
          }
        }
        else
        {
          if ( unk_1402338A3 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v13,
              L"physical interface request SID (IPNG)");
          }
          Acl = -1073741670;
        }
      }
      RtlCleanupTimerWheel(*(_QWORD *)(a1 + 22608));
      NetioShutdownWorkQueue(a1 + 22664);
    }
    else if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"physical interface request queue (IPNG)");
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 22608), 0);
    return (unsigned int)Acl;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"physical interface request timer table (IPNG)");
  }
  return 3221225626LL;
}
