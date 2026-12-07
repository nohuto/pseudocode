/*
 * XREFs of NtQuerySecurityPolicy
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ProbeForWrite
 *     SepCaptureUnicodeStringArray
 *     SepReleaseUnicodeStringArray
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtQuerySecurityPolicy(
        PCUNICODE_STRING Policy,
        PCUNICODE_STRING KeyName,
        PCUNICODE_STRING ValueName,
        SECURE_SETTING_VALUE_TYPE ValueType,
        PVOID Value,
        PULONG ValueSize)
{
  _DWORD *v6; // r12
  PVOID Pool2; // rdi
  char PreviousMode; // si
  NTSTATUS v11; // ebx
  PULONG v12; // r14
  PVOID v13; // r15
  unsigned int v15; // eax
  SIZE_T Length; // [rsp+44h] [rbp-54h] BYREF
  int v17; // [rsp+4Ch] [rbp-4Ch] BYREF
  PVOID v18; // [rsp+50h] [rbp-48h]
  void *v19; // [rsp+58h] [rbp-40h] BYREF
  void *v20; // [rsp+60h] [rbp-38h] BYREF
  void *v21; // [rsp+68h] [rbp-30h] BYREF

  v6 = *(_DWORD **)&ValueType;
  v19 = 0LL;
  v20 = 0LL;
  Pool2 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  LODWORD(Length) = 0;
  v17 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v11 = SepCaptureUnicodeStringArray((__int64)Policy, 1u, PreviousMode, (__int64 *)&v19);
  if ( v11 >= 0 )
  {
    v11 = SepCaptureUnicodeStringArray((__int64)KeyName, 1u, PreviousMode, (__int64 *)&v20);
    if ( v11 >= 0 )
    {
      v11 = SepCaptureUnicodeStringArray((__int64)ValueName, 1u, PreviousMode, (__int64 *)&v21);
      HIDWORD(Length) = v11;
      if ( v11 >= 0 )
      {
        if ( PreviousMode == 1 )
        {
          ProbeForWrite(v6, 4uLL, 4u);
          v12 = ValueSize;
          if ( ((unsigned __int8)ValueSize & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          LODWORD(Length) = *ValueSize;
          if ( !(_DWORD)Length )
          {
            Length = 0xC000000D00000000uLL;
            v11 = STATUS_INVALID_PARAMETER;
            goto LABEL_18;
          }
          ProbeForWrite(ValueSize, 4uLL, 4u);
          v13 = Value;
          if ( Value )
          {
            ProbeForWrite(Value, (unsigned int)Length, 1u);
            Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, (unsigned int)Length, '  eS');
            v18 = Pool2;
            if ( !Pool2 )
            {
              v11 = STATUS_INSUFFICIENT_RESOURCES;
              goto LABEL_18;
            }
          }
        }
        else
        {
          v13 = Value;
          Pool2 = Value;
          v18 = Value;
          v12 = ValueSize;
          LODWORD(Length) = *ValueSize;
        }
        if ( qword_140F050F0 )
        {
          if ( Pool2 && !(_DWORD)Length )
          {
            v11 = STATUS_INVALID_PARAMETER;
          }
          else
          {
            v11 = guard_dispatch_icall_no_overrides((__int64)v19, v20, v21, &v17, Pool2, &Length);
          }
        }
        else
        {
          v11 = STATUS_NOT_SUPPORTED;
        }
        HIDWORD(Length) = v11;
        if ( (int)(v11 + 0x80000000) < 0 || v11 == STATUS_BUFFER_TOO_SMALL )
        {
          *v6 = v17;
          v15 = Length;
          *v12 = Length;
          if ( v13 )
          {
            if ( PreviousMode == 1 && v11 >= 0 )
            {
              memmove(v13, Pool2, v15);
            }
          }
        }
      }
    }
  }
LABEL_18:
  SepReleaseUnicodeStringArray(v19, PreviousMode);
  SepReleaseUnicodeStringArray(v20, PreviousMode);
  SepReleaseUnicodeStringArray(v21, PreviousMode);
  if ( Pool2 && PreviousMode == 1 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v11;
}
