/*
 * XREFs of NtDrawText
 * Callers:
 *     <none>
 * Callees:
 *     BgkDrawText
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtDrawText(PCUNICODE_STRING Text)
{
  NTSTATUS v2; // edi
  void *v3; // rsi
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v6; // rax
  int v7; // ecx
  const void *v8; // r14
  PVOID Pool2; // rax
  unsigned __int16 i; // dx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+58h] [rbp+10h]

  v11 = 0LL;
  v2 = 0;
  v3 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( !Text )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !PreviousMode )
  {
    goto LABEL_14;
  }
  v6 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)Text < 0x7FFFFFFF0000LL )
  {
    v6 = (__int64)Text;
  }
  v7 = *(_DWORD *)v6;
  v12 = *(_DWORD *)v6;
  LODWORD(v11) = *(_DWORD *)v6;
  v8 = *(const void **)(v6 + 8);
  *((_QWORD *)&v11 + 1) = v8;
  if ( !v8 || !HIWORD(v7) )
  {
    goto LABEL_21;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, HIWORD(v12), 'grtS');
  v3 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, v8, HIWORD(v12));
    *((_QWORD *)&v11 + 1) = v3;
    Text = (PCUNICODE_STRING)&v11;
LABEL_14:
    v2 = STATUS_INVALID_PARAMETER;
    for ( i = Text->MaximumLength >> 1; i; --i )
    {
      if ( !Text->Buffer[i - 1] )
      {
        v2 = 0;
        break;
      }
    }
    if ( v2 >= 0 )
    {
      v2 = BgkDrawText((__int64)Text->Buffer);
    }
    goto LABEL_21;
  }
  v2 = STATUS_NO_MEMORY;
LABEL_21:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return v2;
}
