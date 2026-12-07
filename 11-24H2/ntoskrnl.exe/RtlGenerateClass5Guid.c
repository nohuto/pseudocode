/*
 * XREFs of RtlGenerateClass5Guid
 * Callers:
 *     PipCreateComputerId
 * Callees:
 *     __security_check_cookie
 *     BCryptCloseAlgorithmProvider
 *     BCryptCreateHash
 *     BCryptDestroyHash
 *     BCryptFinishHash
 *     BCryptGetProperty
 *     BCryptHashData
 *     BCryptOpenAlgorithmProvider
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

NTSTATUS RtlGenerateClass5Guid(const GUID *const NamespaceGuid, PVOID Buffer, ULONG BufferSize, GUID *Guid)
{
  UCHAR *v4; // rdi
  ULONG v10; // edx
  int Property; // ebx
  ULONG v12; // r9d
  UCHAR *Pool2; // rax
  ULONG v14; // r9d
  unsigned __int32 v15; // eax
  ULONG v16; // r9d
  ULONG v17; // r9d
  ULONG *pcbResult; // [rsp+20h] [rbp-49h]
  ULONG v19; // [rsp+28h] [rbp-41h]
  ULONG v20; // [rsp+28h] [rbp-41h]
  ULONG v21; // [rsp+30h] [rbp-39h]
  UCHAR pbOutput[4]; // [rsp+40h] [rbp-29h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+48h] [rbp-21h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+50h] [rbp-19h] BYREF
  ULONG v25; // [rsp+58h] [rbp-11h] BYREF
  UCHAR pbInput[16]; // [rsp+60h] [rbp-9h] BYREF
  UCHAR v27[16]; // [rsp+70h] [rbp+7h] BYREF

  v25 = 0;
  v4 = 0LL;
  *(_DWORD *)pbOutput = 0;
  phAlgorithm = 0LL;
  phHash = 0LL;
  *(_OWORD *)pbInput = 0LL;
  if ( !NamespaceGuid )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !Guid )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( !Buffer && BufferSize )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  Property = BCryptOpenAlgorithmProvider(&phAlgorithm, L"SHA1", L"Microsoft Primitive Provider", 0);
  if ( Property >= 0 )
  {
    Property = BCryptGetProperty(phAlgorithm, L"ObjectLength", pbOutput, v12, &v25, v19);
    if ( Property >= 0 )
    {
      Pool2 = (UCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned int *)pbOutput, 'diuG');
      v4 = Pool2;
      if ( Pool2 )
      {
        Property = BCryptCreateHash(phAlgorithm, &phHash, Pool2, *(ULONG *)pbOutput, (PUCHAR)pcbResult, v20, v21);
        if ( Property >= 0 )
        {
          v15 = _byteswap_ulong(NamespaceGuid->Data1);
          *(GUID *)pbInput = *NamespaceGuid;
          *(_DWORD *)pbInput = v15;
          *(_WORD *)&pbInput[4] = __ROR2__(NamespaceGuid->Data2, 8);
          *(_WORD *)&pbInput[6] = __ROR2__(NamespaceGuid->Data3, 8);
          Property = BCryptHashData(phHash, pbInput, 0x10u, v14);
          if ( Property >= 0 )
          {
            Property = BCryptHashData(phHash, (PUCHAR)Buffer, BufferSize, v16);
            if ( Property >= 0 )
            {
              Property = BCryptFinishHash(phHash, v27, 0x14u, v17);
              if ( Property >= 0 )
              {
                *Guid = *(GUID *)v27;
                Guid->Data1 = _byteswap_ulong(Guid->Data1);
                Guid->Data2 = __ROR2__(Guid->Data2, 8);
                Guid->Data3 = __ROR2__(Guid->Data3, 8) & 0xFFF | 0x5000;
                Guid->Data4[0] = Guid->Data4[0] & 0x3F | 0x80;
              }
            }
          }
        }
      }
      else
      {
        Property = -1073741670;
      }
    }
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
  }
  if ( phAlgorithm )
  {
    BCryptCloseAlgorithmProvider(phAlgorithm, v10);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return Property;
}
