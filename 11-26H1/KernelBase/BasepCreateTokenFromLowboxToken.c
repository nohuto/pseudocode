/*
 * XREFs of BasepCreateTokenFromLowboxToken @ 0x18009E6C0
 * Callers:
 *     BasepCreateLowBox @ 0x18009F5BC (BasepCreateLowBox.c)
 *     BasepCreateAppContainer @ 0x18018CDB0 (BasepCreateAppContainer.c)
 * Callees:
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018A76C (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline.c)
 *     BasepVerifyIsSameAppContainer @ 0x18018E024 (BasepVerifyIsSameAppContainer.c)
 */

NTSTATUS __fastcall BasepCreateTokenFromLowboxToken(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  PSID *Heap; // r15
  NTSTATUS v7; // ebx
  int *v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  int v11; // ebx
  unsigned int v12; // r14d
  BOOLEAN v13; // al
  NTSTATUS result; // eax
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]
  ULONG TokenInformationLength; // [rsp+98h] [rbp+20h] BYREF

  if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
  {
    TokenInformationLength = 0;
    AppContainerSidType = NotAppContainerSidType;
    Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x4CuLL);
    if ( !Heap )
      return -1073741801;
    v7 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, Heap, 0x4Cu, &TokenInformationLength);
    if ( v7 < 0 )
    {
LABEL_24:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return v7;
    }
    if ( !RtlEqualSid(*Heap, *(PSID *)a2) )
    {
      v7 = -1073741811;
      goto LABEL_24;
    }
    v7 = RtlGetAppContainerSidType(*(PSID *)a2, &AppContainerSidType);
    if ( v7 < 0 )
      goto LABEL_24;
    v8 = 0LL;
    if ( AppContainerSidType != ChildAppContainerSidType )
    {
      v7 = NtQueryInformationToken(TokenHandle, TokenCapabilities, 0LL, 0, &TokenInformationLength);
      if ( v7 != -1073741789 )
        goto LABEL_24;
      v8 = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength);
      if ( !v8 )
      {
        v7 = -1073741801;
        goto LABEL_24;
      }
      v7 = NtQueryInformationToken(TokenHandle, TokenCapabilities, v8, TokenInformationLength, &TokenInformationLength);
      if ( v7 < 0 )
      {
LABEL_23:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        goto LABEL_24;
      }
      v9 = *v8;
      if ( *(_DWORD *)(a2 + 16) != *v8 )
      {
LABEL_14:
        v7 = -1073741811;
        goto LABEL_23;
      }
      v10 = *(_QWORD *)(a2 + 8);
      v11 = 0;
      v16 = v10;
      if ( v9 )
      {
        do
        {
          v12 = 0;
          if ( !*(_DWORD *)(a2 + 16) )
            goto LABEL_14;
          while ( 1 )
          {
            v13 = RtlEqualSid(*(PSID *)&v8[4 * v11 + 2], *(PSID *)(v10 + 16LL * v12));
            v10 = v16;
            if ( v13 )
            {
              if ( v8[4 * v11 + 4] == *(_DWORD *)(v16 + 16LL * v12 + 8) )
                break;
            }
            if ( ++v12 >= *(_DWORD *)(a2 + 16) )
              goto LABEL_14;
          }
        }
        while ( ++v11 < (unsigned int)*v8 );
      }
    }
    v7 = NtDuplicateToken(TokenHandle, 0xF01FFu, 0LL, 0, TokenPrimary, a3);
    if ( !v8 )
      goto LABEL_24;
    goto LABEL_23;
  }
  result = BasepVerifyIsSameAppContainer(TokenHandle);
  if ( result >= 0 )
    return NtDuplicateToken(TokenHandle, 0xF01FFu, 0LL, 0, TokenPrimary, a3);
  return result;
}
