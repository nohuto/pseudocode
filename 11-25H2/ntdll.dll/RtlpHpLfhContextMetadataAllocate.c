/*
 * XREFs of RtlpHpLfhContextMetadataAllocate
 * Callers:
 *     RtlpHpLfhContextPrivateHeatMapCreate
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhPrivateSlotCreate
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpSegLfhExtendContext
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpHpLfhContextMetadataAllocate(_RTL_SRWLOCK *a1, int a2)
{
  __int64 v2; // rsi
  bool v4; // zf
  _RTL_SRWLOCK *Value; // rdi
  __int64 v7; // rdx
  unsigned __int64 (__fastcall *v8)(__int64, __int64); // rax
  __int64 v9; // rcx
  _DWORD v11[4]; // [rsp+20h] [rbp-28h]

  v2 = a2;
  v11[0] = 256;
  v11[1] = 256;
  v4 = a1[a2 + 17].Value == 0;
  v11[2] = ((((unsigned int)RtlpHpLfhPerfFlags >> 7) & 1) + 1) << 6;
  if ( v4 )
  {
    goto LABEL_6;
  }
  RtlpHpLfhContextLockExtension(a1);
  Value = (_RTL_SRWLOCK *)a1[v2 + 17].Value;
  if ( Value )
  {
    a1[v2 + 17] = (_RTL_SRWLOCK)Value->0;
  }
  RtlReleaseSRWLockExclusive(a1 + 16);
  if ( !Value )
  {
LABEL_6:
    v7 = (unsigned int)v11[v2];
    v8 = (unsigned __int64 (__fastcall *)(__int64, __int64))((unsigned __int64)a1 ^ RtlpHpHeapGlobals ^ a1[5].Value);
    v9 = a1->Value;
    if ( v8 == RtlpHpSegLfhExtendContext )
    {
      return RtlpHpSegLfhExtendContext(v9, v7);
    }
    else
    {
      return v8(v9, v7);
    }
  }
  return (unsigned __int64)Value;
}
