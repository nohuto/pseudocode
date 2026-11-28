/*
 * XREFs of TxfUpdateTmInstanceSecurityDescriptor @ 0x140036548
 * Callers:
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall TxfUpdateTmInstanceSecurityDescriptor(__int64 a1)
{
  PVOID v2; // r14
  unsigned __int8 *v3; // r15
  ACL *v4; // r12
  ACL *Sacl; // rdi
  PVOID PrimaryGroup; // r13
  PVOID PoolWithTag; // rsi
  NTSTATUS DaclSecurityDescriptor; // ebx
  ULONG v9; // eax
  unsigned __int16 i; // bx
  WORD v11; // di
  PACL v12; // rbx
  PVOID Owner; // rbx
  ULONG Size; // [rsp+60h] [rbp-C8h] BYREF
  _WORD Size_4[2]; // [rsp+64h] [rbp-C4h] BYREF
  ULONG AbsoluteSecurityDescriptorSize; // [rsp+68h] [rbp-C0h] BYREF
  ULONG PrimaryGroupSize; // [rsp+6Ch] [rbp-BCh] BYREF
  ULONG OwnerSize; // [rsp+70h] [rbp-B8h] BYREF
  ULONG SaclSize; // [rsp+74h] [rbp-B4h] BYREF
  ULONG DaclSize; // [rsp+78h] [rbp-B0h] BYREF
  ACL *v22; // [rsp+80h] [rbp-A8h]
  PVOID v23; // [rsp+88h] [rbp-A0h]
  PVOID v24; // [rsp+90h] [rbp-98h]
  PACL v25; // [rsp+98h] [rbp-90h]
  PVOID P; // [rsp+A0h] [rbp-88h]
  PACL Dacl; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-78h]
  ACL *v29; // [rsp+B8h] [rbp-70h]
  PVOID v30; // [rsp+C0h] [rbp-68h]
  unsigned __int8 *v31; // [rsp+C8h] [rbp-60h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+D0h] [rbp-58h] BYREF
  _DWORD v33[6]; // [rsp+D8h] [rbp-50h]

  v28 = a1;
  v2 = 0LL;
  v24 = 0LL;
  AbsoluteSecurityDescriptorSize = 0;
  Dacl = 0LL;
  Size_4[0] = 0;
  v25 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v3 = 0LL;
  v31 = 0LL;
  v33[0] = 80;
  v33[1] = -1476609712;
  v33[2] = -907901543;
  v33[3] = -294573354;
  v33[4] = 342927828;
  v33[5] = 138088443;
  v4 = 0LL;
  v29 = 0LL;
  Sacl = 0LL;
  v22 = 0LL;
  P = 0LL;
  PrimaryGroup = 0LL;
  v30 = 0LL;
  DaclSize = 0;
  SaclSize = 0;
  OwnerSize = 0;
  PrimaryGroupSize = 0;
  Size = 40;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x30667854u);
  v23 = PoolWithTag;
  memset(PoolWithTag, 0, 0x28uLL);
  DaclSecurityDescriptor = ZwQuerySecurityObject(*(HANDLE *)(a1 + 664), 4u, PoolWithTag, 0x28u, &Size);
  if ( DaclSecurityDescriptor == -1073741789 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    v23 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 0x30667854u);
    v23 = PoolWithTag;
    memset(PoolWithTag, 0, Size);
    DaclSecurityDescriptor = ZwQuerySecurityObject(*(HANDLE *)(v28 + 664), 4u, PoolWithTag, Size, &Size);
  }
  if ( DaclSecurityDescriptor >= 0 )
  {
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(PoolWithTag, (PBOOLEAN)Size_4 + 1, &Dacl, (PBOOLEAN)Size_4);
    if ( DaclSecurityDescriptor >= 0 )
    {
      v9 = RtlLengthRequiredSid(6u);
      v3 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x30667854u);
      v31 = v3;
      DaclSecurityDescriptor = RtlInitializeSid(v3, &IdentifierAuthority, 6u);
      if ( DaclSecurityDescriptor >= 0 )
      {
        for ( i = 0; i < 6u; ++i )
          *RtlSubAuthoritySid(v3, i) = v33[i];
        v11 = Dacl->AclSize + 4 * (v3[1] + 5);
        v25 = (PACL)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v11, 0x30667854u);
        v12 = v25;
        memset(v25, 0, v11);
        memmove(v12, Dacl, Dacl->AclSize);
        v12->AclSize = v11;
        DaclSecurityDescriptor = RtlAddAccessAllowedAce(v12, v12->AclRevision, 0x10000000u, v3);
        if ( DaclSecurityDescriptor < 0 )
          goto LABEL_27;
        if ( !RtlValidRelativeSecurityDescriptor(PoolWithTag, Size, 0) )
        {
          Sacl = v22;
LABEL_25:
          DaclSecurityDescriptor = RtlSetDaclSecurityDescriptor(PoolWithTag, 1u, v25, 0);
          v2 = 0LL;
          v24 = 0LL;
          if ( DaclSecurityDescriptor >= 0 )
          {
            DaclSecurityDescriptor = ZwSetSecurityObject(*(HANDLE *)(v28 + 664), 4u, PoolWithTag);
            v24 = 0LL;
          }
          goto LABEL_28;
        }
        DaclSecurityDescriptor = RtlSelfRelativeToAbsoluteSD(
                                   PoolWithTag,
                                   0LL,
                                   &AbsoluteSecurityDescriptorSize,
                                   0LL,
                                   &DaclSize,
                                   0LL,
                                   &SaclSize,
                                   0LL,
                                   &OwnerSize,
                                   0LL,
                                   &PrimaryGroupSize);
        if ( DaclSecurityDescriptor != -1073741789 )
        {
LABEL_27:
          Sacl = v22;
          goto LABEL_28;
        }
        v2 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), AbsoluteSecurityDescriptorSize, 0x30667854u);
        v24 = v2;
        memset(v2, 0, AbsoluteSecurityDescriptorSize);
        if ( DaclSize )
        {
          v4 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), DaclSize, 0x30667854u);
          v29 = v4;
          memset(v4, 0, DaclSize);
        }
        if ( SaclSize )
        {
          Sacl = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), SaclSize, 0x30667854u);
          v22 = Sacl;
          memset(Sacl, 0, SaclSize);
        }
        else
        {
          Sacl = v22;
        }
        if ( OwnerSize )
        {
          Owner = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), OwnerSize, 0x30667854u);
          P = Owner;
          memset(Owner, 0, OwnerSize);
        }
        else
        {
          Owner = P;
        }
        if ( PrimaryGroupSize )
        {
          PrimaryGroup = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), PrimaryGroupSize, 0x30667854u);
          v30 = PrimaryGroup;
          memset(PrimaryGroup, 0, PrimaryGroupSize);
        }
        DaclSecurityDescriptor = RtlSelfRelativeToAbsoluteSD(
                                   PoolWithTag,
                                   v2,
                                   &AbsoluteSecurityDescriptorSize,
                                   v4,
                                   &DaclSize,
                                   Sacl,
                                   &SaclSize,
                                   Owner,
                                   &OwnerSize,
                                   PrimaryGroup,
                                   &PrimaryGroupSize);
        if ( DaclSecurityDescriptor >= 0 )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
          PoolWithTag = v2;
          v23 = v2;
          Size = AbsoluteSecurityDescriptorSize;
          v24 = 0LL;
          AbsoluteSecurityDescriptorSize = 0;
          goto LABEL_25;
        }
      }
    }
  }
LABEL_28:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  if ( Sacl )
    ExFreePoolWithTag(Sacl, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PrimaryGroup )
    ExFreePoolWithTag(PrimaryGroup, 0);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  if ( v25 )
    ExFreePoolWithTag(v25, 0);
  return (unsigned int)DaclSecurityDescriptor;
}
