/*
 * XREFs of RtlAcquirePrivilege
 * Callers:
 *     PspAllocateProcess
 *     VhdiAutoAttachOneVhd
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlImpersonateSelfEx
 *     RtlpOpenThreadToken
 *     ZwAdjustPrivilegesToken
 *     ZwClose
 *     ZwOpenProcessTokenEx
 *     ZwSetInformationThread
 */

NTSTATUS RtlAcquirePrivilege(PULONG Privilege, ULONG NumPriv, ULONG Flags, PVOID *ReturnedState)
{
  __int64 v5; // rbp
  char v7; // si
  char *Pool2; // rax
  char *v9; // rbx
  HANDLE *v10; // r15
  NTSTATUS v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  ULONG v14; // eax
  __int64 v15; // rcx
  char *v17; // rcx
  struct _TOKEN_PRIVILEGES *PreviousState; // rax
  __int64 ThreadInformation[7]; // [rsp+30h] [rbp-38h] BYREF
  ULONG BufferLength; // [rsp+80h] [rbp+18h] BYREF

  BufferLength = 0;
  v5 = NumPriv;
  if ( (Flags & 0xFFFFFFFC) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = Flags | 1;
  if ( (Flags & 2) == 0 )
  {
    v7 = Flags;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 12 * (NumPriv - 1 + 90LL), 'bPtR');
  v9 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)Pool2 = 0LL;
    v10 = (HANDLE *)(Pool2 + 8);
    *((_QWORD *)Pool2 + 1) = 0LL;
    *((_DWORD *)Pool2 + 8) = 0;
    if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 8) == 0 )
    {
      goto LABEL_9;
    }
    if ( (v7 & 1) != 0 )
    {
      v11 = RtlpOpenThreadToken(4u, v10);
      if ( v11 >= 0 )
      {
        *((_DWORD *)v9 + 8) |= 1u;
        ThreadInformation[0] = 0LL;
        ZwSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, ThreadInformation, 8u);
        goto LABEL_9;
      }
    }
    else
    {
      v11 = RtlpOpenThreadToken(0x28u, (PHANDLE)Pool2);
      if ( v11 >= 0 )
      {
LABEL_9:
        if ( !*(_QWORD *)v9 )
        {
          if ( (v7 & 2) != 0 )
          {
            v11 = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, 0x200u, (PHANDLE)v9);
            if ( v11 >= 0 )
            {
              *((_DWORD *)v9 + 8) |= 2u;
              goto LABEL_13;
            }
          }
          else
          {
            v11 = RtlImpersonateSelfEx(SecurityDelegation, 0x28u, (PHANDLE)v9);
            if ( v11 >= 0 )
            {
              *((_DWORD *)v9 + 8) |= 1u;
              goto LABEL_13;
            }
          }
LABEL_26:
          if ( (*((_DWORD *)v9 + 8) & 1) != 0 )
          {
            ZwSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, v10, 8u);
            if ( *v10 )
            {
              ZwClose(*v10);
            }
          }
          goto LABEL_29;
        }
LABEL_13:
        *((_QWORD *)v9 + 3) = v9 + 1064;
        *((_QWORD *)v9 + 2) = v9 + 36;
        *((_DWORD *)v9 + 266) = v5;
        if ( (_DWORD)v5 )
        {
          v12 = 0LL;
          v13 = v5;
          do
          {
            v14 = *Privilege;
            v12 += 12LL;
            v15 = *((_QWORD *)v9 + 3);
            ++Privilege;
            ThreadInformation[0] = v14;
            *(_QWORD *)(v12 + v15 - 8) = v14;
            *(_DWORD *)(v12 + *((_QWORD *)v9 + 3)) = 2;
            --v13;
          }
          while ( v13 );
        }
        BufferLength = 1024;
        v11 = ZwAdjustPrivilegesToken(
                *(HANDLE *)v9,
                0,
                *((PTOKEN_PRIVILEGES *)v9 + 3),
                0x400u,
                *((PTOKEN_PRIVILEGES *)v9 + 2),
                &BufferLength);
        if ( v11 == STATUS_BUFFER_TOO_SMALL )
        {
          while ( 1 )
          {
            PreviousState = (struct _TOKEN_PRIVILEGES *)ExAllocatePool2(
                                                          POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED,
                                                          BufferLength,
                                                          'bPtR');
            *((_QWORD *)v9 + 2) = PreviousState;
            if ( !PreviousState )
            {
              break;
            }
            v11 = ZwAdjustPrivilegesToken(
                    *(HANDLE *)v9,
                    0,
                    *((PTOKEN_PRIVILEGES *)v9 + 3),
                    BufferLength,
                    PreviousState,
                    &BufferLength);
            if ( v11 != STATUS_BUFFER_TOO_SMALL )
            {
              goto LABEL_17;
            }
            ExFreePoolWithTag(*((PVOID *)v9 + 2), 0);
          }
          v11 = STATUS_NO_MEMORY;
        }
        else
        {
LABEL_17:
          if ( v11 == STATUS_NOT_ALL_ASSIGNED )
          {
            if ( (_DWORD)v5 != 1 )
            {
              goto LABEL_19;
            }
            v11 = STATUS_PRIVILEGE_NOT_HELD;
          }
          else if ( v11 >= 0 )
          {
LABEL_19:
            *ReturnedState = v9;
            return 0;
          }
        }
        v17 = (char *)*((_QWORD *)v9 + 2);
        if ( v17 && v17 != v9 + 36 )
        {
          ExFreePoolWithTag(v17, 0);
        }
        ZwClose(*(HANDLE *)v9);
        goto LABEL_26;
      }
    }
LABEL_29:
    ExFreePoolWithTag(v9, 0);
    return v11;
  }
  return STATUS_NO_MEMORY;
}
