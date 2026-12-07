/*
 * XREFs of Interrupter_InterrupterRegisterIntialize
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_InternalReset
 *     Interrupter_D0Entry
 * Callees:
 *     Interrupter_UpdateERDP
 *     WPP_RECORDER_SF_qqdddi
 *     XilRegister_WriteUlong
 *     XilRegister_WriteUlong64
 */

int __fastcall Interrupter_InterrupterRegisterIntialize(__int64 a1)
{
  __int64 i; // rdi
  unsigned __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rsi
  int *v6; // rdx
  int v7; // r8d
  __int64 v8; // r9
  unsigned __int64 v9; // r8
  _DWORD *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  void *v13; // rcx
  int v14; // eax
  signed __int32 v16[10]; // [rsp+0h] [rbp-88h] BYREF
  char v17[4]; // [rsp+38h] [rbp-50h]
  char v18[4]; // [rsp+40h] [rbp-48h]
  char v19[4]; // [rsp+48h] [rbp-40h]
  char v20[8]; // [rsp+50h] [rbp-38h]

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 92); i = (unsigned int)(i + 1) )
  {
    v3 = *(_QWORD *)(a1 + 32);
    v4 = *(_QWORD *)(v3 + 8 * i);
    if ( v4 )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 88LL);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = *(unsigned int *)(v4 + 140);
        v12 = *(_QWORD *)(v4 + 160);
        v13 = *(void **)(*(_QWORD *)(a1 + 8) + 72LL);
        *(_QWORD *)v20 = *(_QWORD *)(v12 + 24) + 16 * v11;
        v14 = *(_DWORD *)(v4 + 144);
        *(_DWORD *)v19 = v11;
        *(_DWORD *)v18 = v14;
        *(_DWORD *)v17 = *(_DWORD *)(v4 + 136);
        WPP_RECORDER_SF_qqdddi(v13, v11, v12, 0x25u, v16[8], v4, v12);
      }
      v6 = (int *)(*(_QWORD *)(v4 + 24) + 8LL);
      v7 = (unsigned __int16)*(_DWORD *)(v4 + 124);
      if ( *(_BYTE *)(v5 + 137) )
      {
        *v6 = v7;
        _InterlockedOr(v16, 0);
      }
      else
      {
        XilRegister_WriteUlong(v5, v6, v7);
      }
      Interrupter_UpdateERDP(v4, 1);
      v8 = *(_QWORD *)(v4 + 24);
      v9 = *(_QWORD *)(*(_QWORD *)(v4 + 168) + 24LL);
      v10 = (_DWORD *)(v8 + 16);
      if ( *(_BYTE *)(v5 + 137) )
      {
        v3 = *(_QWORD *)(v5 + 8);
        if ( (*(_BYTE *)(v3 + 736) & 1) != 0 )
        {
          *v10 = v9;
          v3 = HIDWORD(v9);
          _InterlockedOr(v16, 0);
          *(_DWORD *)(v8 + 20) = HIDWORD(v9);
        }
        else
        {
          *(_QWORD *)v10 = v9;
        }
        _InterlockedOr(v16, 0);
      }
      else
      {
        LODWORD(v3) = XilRegister_WriteUlong64(v5, v10, v9);
      }
    }
  }
  return v3;
}
