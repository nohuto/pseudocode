/*
 * XREFs of ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x140004890
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x140003F20 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     memcpy_0 @ 0x1400AC9E4 (memcpy_0.c)
 */

__int64 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const WCHAR *a3)
{
  NTSTATUS v5; // esi
  __int64 v6; // rax
  unsigned int v7; // r14d
  unsigned int v8; // edi
  unsigned __int64 v9; // rcx
  USHORT Length; // cx
  PWCH Buffer; // rdx
  WCHAR *v12; // r8
  _UNICODE_STRING Value; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v5 = -1073741811;
  DestinationString = 0LL;
  Value = 0LL;
  if ( !*Environment )
  {
    v8 = 0;
    goto LABEL_17;
  }
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = 2 * v6 + 2;
    RtlInitUnicodeString(&DestinationString, a2);
    if ( RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value) != -1073741789 )
    {
      RtlInitUnicodeString(&Value, a3);
      v8 = 0;
LABEL_15:
      v5 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
      goto LABEL_17;
    }
    v8 = 0;
    if ( (unsigned __int64)(v7 + Value.Length) + 4 <= 0xFFFE )
    {
      v9 = (unsigned __int16)(Value.Length + v7 + 4);
      Value.MaximumLength = Value.Length + v7 + 4;
      Value.Length = 0;
      Value.Buffer = (PWCH)WLAlloc(v9);
      if ( Value.Buffer )
      {
        v5 = RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value);
        if ( v5 >= 0 )
        {
          Length = Value.Length;
          Buffer = Value.Buffer;
          v12 = &Value.Buffer[(unsigned __int64)Value.Length >> 1];
          if ( *(v12 - 1) != 59 )
          {
            *v12 = 59;
            Length = Value.Length + 2;
            Value.Length += 2;
            Buffer = Value.Buffer;
          }
          memcpy_0(&Buffer[(unsigned __int64)Length >> 1], a3, v7);
          Value.Length += v7 - 2;
          goto LABEL_15;
        }
      }
      else
      {
        v5 = -1073741801;
      }
    }
  }
  else
  {
    v8 = 0;
    v5 = 0;
  }
LABEL_17:
  if ( Value.Buffer && a3 != Value.Buffer )
    UHHeapFree(&Value.Buffer);
  LOBYTE(v8) = v5 >= 0;
  return v8;
}
