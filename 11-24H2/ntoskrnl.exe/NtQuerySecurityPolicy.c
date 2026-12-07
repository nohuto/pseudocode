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
  ULONG Length; // [rsp+44h] [rbp-54h]
  void *v16; // [rsp+58h] [rbp-40h] BYREF
  void *v17; // [rsp+60h] [rbp-38h] BYREF
  void *v18; // [rsp+68h] [rbp-30h] BYREF

  v6 = *(_DWORD **)&ValueType;
  v16 = 0LL;
  v17 = 0LL;
  Pool2 = 0LL;
  v18 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v11 = SepCaptureUnicodeStringArray((__int64)Policy, 1u, PreviousMode, (__int64 *)&v16);
  if ( v11 >= 0 )
  {
    v11 = SepCaptureUnicodeStringArray((__int64)KeyName, 1u, PreviousMode, (__int64 *)&v17);
    if ( v11 >= 0 )
    {
      v11 = SepCaptureUnicodeStringArray((__int64)ValueName, 1u, PreviousMode, (__int64 *)&v18);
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
          Length = *ValueSize;
          if ( !*ValueSize )
          {
            v11 = STATUS_INVALID_PARAMETER;
            goto LABEL_18;
          }
          ProbeForWrite(ValueSize, 4uLL, 4u);
          v13 = Value;
          if ( Value )
          {
            ProbeForWrite(Value, Length, 1u);
            Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, Length, '  eS');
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
          v12 = ValueSize;
          Length = *ValueSize;
        }
        if ( qword_140F05090 )
        {
          if ( Pool2 && !Length )
          {
            v11 = STATUS_INVALID_PARAMETER;
          }
          else
          {
            v11 = guard_dispatch_icall_no_overrides(v16);
          }
        }
        else
        {
          v11 = STATUS_NOT_SUPPORTED;
        }
        if ( (int)(v11 + 0x80000000) < 0 || v11 == STATUS_BUFFER_TOO_SMALL )
        {
          *v6 = 0;
          *v12 = Length;
          if ( v13 )
          {
            if ( PreviousMode == 1 && v11 >= 0 )
            {
              memmove(v13, Pool2, Length);
            }
          }
        }
      }
    }
  }
LABEL_18:
  SepReleaseUnicodeStringArray(v16, PreviousMode);
  SepReleaseUnicodeStringArray(v17, PreviousMode);
  SepReleaseUnicodeStringArray(v18, PreviousMode);
  if ( Pool2 && PreviousMode == 1 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v11;
}
