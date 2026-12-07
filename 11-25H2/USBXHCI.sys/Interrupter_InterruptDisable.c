/*
 * XREFs of Interrupter_InterruptDisable
 * Callers:
 *     Interrupter_WdfEvtInterruptDisable
 * Callees:
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

unsigned int __fastcall Interrupter_InterruptDisable(__int64 a1)
{
  unsigned int *v2; // rdx
  __int64 v3; // rbx
  unsigned int Ulong; // eax
  unsigned int *v5; // rdx
  unsigned int result; // eax
  __int64 v7; // rcx
  signed __int32 v8[8]; // [rsp+0h] [rbp-38h] BYREF
  char v9[16]; // [rsp+28h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)v9 = *(_DWORD *)(a1 + 32);
    WPP_RECORDER_SF_d(
      *(PVOID *)(v7 + 72),
      4u,
      9u,
      0x2Du,
      (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
      *(_QWORD *)v9);
  }
  v2 = *(unsigned int **)(a1 + 24);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  *(_DWORD *)(a1 + 112) &= ~4u;
  if ( *(_BYTE *)(v3 + 137) )
  {
    Ulong = *v2;
  }
  else
  {
    Ulong = XilRegister_ReadUlong(v3, v2);
  }
  v5 = *(unsigned int **)(a1 + 24);
  result = Ulong & 0xFFFFFFFD;
  if ( !*(_BYTE *)(v3 + 137) )
  {
    return XilRegister_WriteUlong(v3, v5, result);
  }
  *v5 = result;
  _InterlockedOr(v8, 0);
  return result;
}
