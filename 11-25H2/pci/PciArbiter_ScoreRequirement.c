/*
 * XREFs of PciArbiter_ScoreRequirement @ 0x140081020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciArbiter_ScoreRequirement(struct _IO_RESOURCE_DESCRIPTOR *a1)
{
  ULONGLONG v2; // rax
  ULONGLONG QuadPart; // rcx
  ULONGLONG Length; // r9
  ULONGLONG TargetedProcessors; // rax
  ULONGLONG Alignment; // r8
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 i; // rax
  int v10; // edx
  __int64 result; // rax
  ULONGLONG v12; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG v13; // [rsp+38h] [rbp+10h] BYREF
  ULONGLONG v14; // [rsp+40h] [rbp+18h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( a1->Type == 6 )
  {
    Alignment = a1->u.Port.Alignment;
    Length = a1->u.Port.Length;
    QuadPart = a1->u.Port.MinimumAddress.QuadPart;
    TargetedProcessors = a1->u.Interrupt.TargetedProcessors;
  }
  else
  {
    v2 = RtlIoDecodeMemIoResource(a1, &v14, &v12, &v13);
    QuadPart = v12;
    Length = v2;
    TargetedProcessors = v13;
    Alignment = v14;
  }
  if ( !Alignment )
    Alignment = 1LL;
  v7 = ~(Alignment - 1) & (Alignment + QuadPart - 1);
  v8 = 7;
  v12 = (TargetedProcessors - v7 - Length + 1) / Alignment + 1;
  for ( i = 7LL; i >= 0; --i )
  {
    v10 = *((unsigned __int8 *)&v12 + i);
    if ( (_BYTE)v10 )
    {
      v8 = (v10 + 256) << v8;
      break;
    }
    --v8;
  }
  result = v8 - 256;
  if ( (a1->Option & 9) == 0 )
    return v8;
  return result;
}
