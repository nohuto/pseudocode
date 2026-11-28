/*
 * XREFs of EQoSCreateSecurityDescriptor @ 0x140256EA0
 * Callers:
 *     EQoSDaclDeviceObject @ 0x140262A40 (EQoSDaclDeviceObject.c)
 * Callees:
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     EQoSAllocatePoolWithTagPriority @ 0x140126BAC (EQoSAllocatePoolWithTagPriority.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 */

__int64 __fastcall EQoSCreateSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, __int64 a2, ACCESS_MASK a3)
{
  NTSTATUS v5; // eax
  NTSTATUS Acl; // ebx
  ULONG v8; // ebx
  PSID *v9; // rdi
  __int64 v10; // rsi
  ULONG v11; // eax
  ACL *v12; // rax
  ACL *v13; // rsi
  __int64 v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // r15
  unsigned int i; // edi
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  PDEVICE_OBJECT v21; // r10
  ACCESS_MASK AccessMask; // [rsp+60h] [rbp+18h] BYREF

  AccessMask = a3;
  v5 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  Acl = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
        v5);
    }
    return (unsigned int)Acl;
  }
  v8 = 8;
  v9 = (PSID *)(a2 + 8);
  v10 = 5LL;
  do
  {
    v11 = RtlLengthSid(*v9);
    v9 += 2;
    v8 += v11 + 8;
    --v10;
  }
  while ( v10 );
  v12 = (ACL *)EQoSAllocatePoolWithTagPriority(64LL, v8, 2018726213LL);
  v13 = v12;
  if ( v12 )
  {
    Acl = RtlCreateAcl(v12, v8, 2u);
    if ( Acl < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v14 = *((_QWORD *)WPP_GLOBAL_Control + 3);
        v15 = 19;
        v16 = Acl;
LABEL_39:
        WPP_SF_d(v14, v15, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v16);
      }
LABEL_40:
      ExFreePoolWithTag(v13, 0x78535145u);
      return (unsigned int)Acl;
    }
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    for ( i = 0; i < 5; ++i )
    {
      AccessMask = *(_DWORD *)(a2 + 16LL * i);
      RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
      v19 = RtlAddAccessAllowedAce(v13, 2u, AccessMask, *(PSID *)(a2 + 16LL * i + 8));
      Acl = v19;
      if ( v19 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x14u,
            (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids,
            i,
            v19);
        }
        goto LABEL_40;
      }
    }
    v20 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v13, 0);
    Acl = v20;
    if ( v20 >= 0 )
    {
      v20 = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
      Acl = v20;
      if ( v20 >= 0 )
        return 0LL;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_40;
      }
      v15 = 22;
    }
    else
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_40;
      }
      v15 = 21;
    }
    v14 = *((_QWORD *)v21 + 3);
    v16 = v20;
    goto LABEL_39;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v8);
  }
  return 3221225626LL;
}
