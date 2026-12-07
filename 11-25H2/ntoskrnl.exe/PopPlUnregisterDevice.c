/*
 * XREFs of PopPlUnregisterDevice
 * Callers:
 *     PopFxUnregisterDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopPlCalculateDevicePowerDraw
 *     PopPlPublishSystemPowerChange
 *     PopPlUnregisterComponent
 */

void __fastcall PopPlUnregisterDevice(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // r14
  int v4; // ebx
  int v5; // eax
  __int64 v6; // r8
  int v7; // r15d
  __int64 v8; // rax
  int v9; // ecx
  unsigned __int64 i; // rbx
  unsigned int v11; // [rsp+38h] [rbp-89h] BYREF
  int v12; // [rsp+3Ch] [rbp-85h] BYREF
  int v13; // [rsp+40h] [rbp-81h] BYREF
  int v14; // [rsp+44h] [rbp-7Dh] BYREF
  int v15; // [rsp+48h] [rbp-79h] BYREF
  char v16[32]; // [rsp+58h] [rbp-69h] BYREF
  unsigned int *v17; // [rsp+78h] [rbp-49h]
  __int64 v18; // [rsp+80h] [rbp-41h]
  _DWORD *v19; // [rsp+88h] [rbp-39h]
  __int64 v20; // [rsp+90h] [rbp-31h]
  __int64 v21; // [rsp+98h] [rbp-29h]
  _DWORD v22[2]; // [rsp+A0h] [rbp-21h] BYREF
  int *v23; // [rsp+A8h] [rbp-19h]
  __int64 v24; // [rsp+B0h] [rbp-11h]
  int *v25; // [rsp+B8h] [rbp-9h]
  __int64 v26; // [rsp+C0h] [rbp-1h]
  int *v27; // [rsp+C8h] [rbp+7h]
  __int64 v28; // [rsp+D0h] [rbp+Fh]
  int *v29; // [rsp+D8h] [rbp+17h]
  __int64 v30; // [rsp+E0h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 1224);
  if ( v1 )
  {
    v3 = *(_QWORD *)(v1 + 16);
    *(_BYTE *)(v3 + 24) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 16));
    v4 = *(_DWORD *)(v1 + 32);
    v12 = 1;
    v11 = 0;
    v5 = PopPlCalculateDevicePowerDraw(a1, &v12, &v11, 0LL);
    *(_DWORD *)(v1 + 32) = v5;
    v7 = v5 - v4;
    if ( (unsigned int)dword_140E07710 > 5 )
    {
      v13 = v5;
      LOWORD(v11) = 1;
      v18 = 2LL;
      v17 = &v11;
      v20 = 2LL;
      v19 = v22;
      v21 = *(_QWORD *)(a1 + 224);
      v22[0] = *(unsigned __int16 *)(a1 + 216);
      v23 = &v12;
      v25 = &v13;
      v27 = &v14;
      v8 = *(_QWORD *)(v1 + 16);
      v22[1] = 0;
      v12 = v7;
      v24 = 4LL;
      v26 = 4LL;
      v14 = v7;
      v28 = 4LL;
      v9 = *(_DWORD *)(v8 + 28);
      v29 = &v15;
      v15 = v7 + v9;
      v30 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E07710, &dword_140050BFC, 0LL, 0LL, 9, v16);
    }
    PopPlPublishSystemPowerChange((unsigned __int16 *)v3, v7, v6);
    for ( i = 0LL; i < *(unsigned int *)(a1 + 868); PopPlUnregisterComponent(*(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * i++)) )
    {
      ;
    }
    *(_QWORD *)(v1 + 24) = 0LL;
    *(_QWORD *)(a1 + 1224) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 16), *(_BYTE *)(v3 + 24));
  }
}
