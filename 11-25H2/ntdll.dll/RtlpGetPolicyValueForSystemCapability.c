/*
 * XREFs of RtlpGetPolicyValueForSystemCapability
 * Callers:
 *     RtlpCapabilityCheckSystemCapability
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlFreeAnsiString
 *     RtlFreeHeap
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     ZwQueryLicenseValue
 */

__int64 __fastcall RtlpGetPolicyValueForSystemCapability(const void **a1, _UNICODE_STRING *a2)
{
  PVOID Heap; // r12
  __int64 v5; // rbx
  wchar_t *Atom; // rax
  wchar_t *v7; // rsi
  wchar_t *v8; // rbx
  unsigned __int16 MaximumLength; // r8
  unsigned __int16 Length; // dx
  unsigned int v11; // ecx
  unsigned int v12; // esi
  wchar_t *v13; // r15
  NTSTATUS v14; // eax
  NTSTATUS v15; // ebx
  ULONG v16; // edi
  ULONG v17; // esi
  wchar_t *v18; // rax
  wchar_t *v19; // rdi
  __int64 v20; // rcx
  wchar_t *v21; // rax
  unsigned __int16 v22; // dx
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-38h] BYREF
  ULONG DataSize; // [rsp+80h] [rbp+18h] BYREF
  ULONG Type; // [rsp+90h] [rbp+28h] BYREF

  Heap = 0LL;
  DataSize = 0;
  Type = 0;
  ValueName = 0LL;
  if ( !a1 || !a2 )
  {
    v15 = STATUS_INVALID_PARAMETER;
LABEL_25:
    if ( !a2 )
    {
      goto LABEL_29;
    }
    goto LABEL_26;
  }
  v5 = (unsigned __int16)(*(_WORD *)a1 + 56);
  Atom = (wchar_t *)RtlpAllocateAtom((unsigned __int16)v5);
  v7 = Atom;
  if ( !Atom )
  {
    v15 = STATUS_NO_MEMORY;
    goto LABEL_26;
  }
  memset_thunk_772440563353939046(Atom, 0, (unsigned __int16)v5);
  ValueName.MaximumLength = v5;
  ValueName.Buffer = v7;
  if ( (unsigned int)ValueName.Length + 54 > (unsigned __int16)v5 )
  {
    v15 = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_26;
  }
  v8 = &v7[(unsigned __int64)ValueName.Length >> 1];
  memmove(v8, L"Security-System-Capability-", 0x36uLL);
  MaximumLength = ValueName.MaximumLength;
  Length = ValueName.Length + 54;
  v11 = (unsigned __int16)(ValueName.Length + 54) + 1;
  ValueName.Length += 54;
  if ( v11 < ValueName.MaximumLength )
  {
    v8[27] = 0;
    MaximumLength = ValueName.MaximumLength;
    Length = ValueName.Length;
  }
  v12 = *(unsigned __int16 *)a1;
  if ( (_WORD)v12 )
  {
    if ( v12 + Length > MaximumLength )
    {
      v15 = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_26;
    }
    v13 = &ValueName.Buffer[(unsigned __int64)Length >> 1];
    memmove(v13, a1[1], *(unsigned __int16 *)a1);
    ValueName.Length += v12;
    if ( (unsigned int)ValueName.Length + 1 < ValueName.MaximumLength )
    {
      v13[(unsigned __int64)v12 >> 1] = 0;
    }
  }
  v14 = ZwQueryLicenseValue(&ValueName, &Type, 0LL, 0, &DataSize);
  v15 = v14;
  if ( v14 != STATUS_BUFFER_TOO_SMALL )
  {
    if ( v14 >= 0 )
    {
      goto LABEL_29;
    }
    goto LABEL_25;
  }
  v16 = DataSize;
  v17 = DataSize;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, DataSize);
  v15 = ZwQueryLicenseValue(&ValueName, &Type, Heap, v16, &DataSize);
  if ( v15 >= 0 )
  {
    if ( Type == 1 && v16 && (v16 & 1) == 0 )
    {
      v18 = (wchar_t *)RtlpAllocateAtom(v16);
      v19 = v18;
      if ( v18 )
      {
        memmove(v18, Heap, v17);
        *a2 = 0LL;
        v20 = 0x7FFFLL;
        v21 = v19;
        do
        {
          if ( !*v21 )
          {
            break;
          }
          ++v21;
          --v20;
        }
        while ( v20 );
        v15 = STATUS_INVALID_PARAMETER;
        if ( v20 )
        {
          v15 = 0;
          a2->Buffer = v19;
          v22 = 2 * (0x7FFF - v20);
          a2->Length = v22;
          a2->MaximumLength = v22 + 2;
        }
        if ( v15 >= 0 )
        {
          v15 = 0;
          goto LABEL_27;
        }
      }
      else
      {
        v15 = STATUS_NO_MEMORY;
      }
    }
    else
    {
      v15 = STATUS_UNSUCCESSFUL;
    }
  }
LABEL_26:
  RtlFreeAnsiString(a2);
LABEL_27:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
LABEL_29:
  if ( ValueName.Buffer )
  {
    RtlpSysVolFree(ValueName.Buffer);
  }
  return (unsigned int)v15;
}
