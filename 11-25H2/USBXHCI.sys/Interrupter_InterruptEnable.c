/*
 * XREFs of Interrupter_InterruptEnable
 * Callers:
 *     Controller_InternalReset
 *     Interrupter_WdfEvtInterruptEnable
 * Callees:
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

int __fastcall Interrupter_InterruptEnable(__int64 a1)
{
  _DWORD *v2; // rdx
  __int64 v3; // rdi
  unsigned int *v4; // rdx
  unsigned int Ulong; // eax
  int *v6; // rdx
  int result; // eax
  __int64 v8; // rcx
  signed __int32 v9[8]; // [rsp+0h] [rbp-38h] BYREF
  char v10[16]; // [rsp+28h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)v10 = *(_DWORD *)(a1 + 32);
    WPP_RECORDER_SF_d(
      *(PVOID *)(v8 + 72),
      4u,
      9u,
      0x2Cu,
      (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
      *(_QWORD *)v10);
  }
  v2 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  *(_DWORD *)(a1 + 112) = *(_DWORD *)(a1 + 112) & 0xFFFFFFF9 | 4;
  if ( *(_BYTE *)(v3 + 137) )
  {
    *v2 = 200;
    _InterlockedOr(v9, 0);
  }
  else
  {
    XilRegister_WriteUlong(v3, v2, 200);
  }
  v4 = *(unsigned int **)(a1 + 24);
  if ( *(_BYTE *)(v3 + 137) )
  {
    Ulong = *v4;
  }
  else
  {
    Ulong = XilRegister_ReadUlong(v3, v4);
  }
  v6 = *(int **)(a1 + 24);
  result = Ulong | 2;
  if ( !*(_BYTE *)(v3 + 137) )
  {
    return XilRegister_WriteUlong(v3, v6, result);
  }
  *v6 = result;
  _InterlockedOr(v9, 0);
  return result;
}
