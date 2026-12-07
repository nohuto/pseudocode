/*
 * XREFs of EQoSCreateSecurityDescriptor
 * Callers:
 *     EQoSDaclDeviceObject
 * Callees:
 *     EQoSAllocatePoolWithTagPriority
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall EQoSCreateSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, __int64 a2, ACCESS_MASK a3)
{
  NTSTATUS v5; // eax
  NTSTATUS Acl; // ebx
  ULONG v8; // ebx
  PSID *v9; // rdi
  __int64 v10; // rsi
  ULONG v11; // eax
  _ACL *v12; // rax
  _ACL *v13; // rsi
  __int64 Logger; // rcx
  unsigned __int16 v15; // dx
  int v16; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // r15
  unsigned int i; // edi
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  WPP_TRACE_CONTROL_BLOCK *v21; // r10
  ACCESS_MASK AccessMask; // [rsp+60h] [rbp+18h] BYREF

  AccessMask = a3;
  v5 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  Acl = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v5);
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
  v12 = (_ACL *)EQoSAllocatePoolWithTagPriority(POOL_FLAG_NON_PAGED, v8, 0x78535145u);
  v13 = v12;
  if ( v12 )
  {
    Acl = RtlCreateAcl(v12, v8, 2u);
    if ( Acl < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        Logger = WPP_GLOBAL_Control->Logger;
        v15 = 19;
        v16 = Acl;
LABEL_39:
        WPP_SF_d(Logger, v15, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v16);
      }
LABEL_40:
      ExFreePoolWithTag(v13, 'xSQE');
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
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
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
      {
        return 0LL;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
      {
        goto LABEL_40;
      }
      v15 = 22;
    }
    else
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
      {
        goto LABEL_40;
      }
      v15 = 21;
    }
    Logger = v21->Logger;
    v16 = v20;
    goto LABEL_39;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, v8);
  }
  return 3221225626LL;
}
