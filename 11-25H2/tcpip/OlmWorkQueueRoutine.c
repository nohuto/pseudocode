/*
 * XREFs of OlmWorkQueueRoutine @ 0x140039450
 * Callers:
 *     <none>
 * Callees:
 *     OlmDereferenceAfInfo @ 0x1400396D0 (OlmDereferenceAfInfo.c)
 *     OlmReferenceAfInfo @ 0x1400396FC (OlmReferenceAfInfo.c)
 *     IpNlpSetInterfaceProperty @ 0x1400398E0 (IpNlpSetInterfaceProperty.c)
 *     RhAppendHistory @ 0x140081340 (RhAppendHistory.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall OlmWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  KIRQL v3; // al
  unsigned int v4; // ecx
  KIRQL v5; // r12
  int v6; // r14d
  __int64 *v7; // rdi
  __int64 v8; // rdi
  KSPIN_LOCK *v9; // rcx
  KIRQL v10; // al
  unsigned __int8 v11; // dl
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64 *, _DWORD *); // rax
  int v16; // eax
  int v17; // r14d
  KIRQL v18; // al
  int v19; // ecx
  unsigned int v20; // ecx
  KIRQL v21; // al
  _DWORD v22[2]; // [rsp+20h] [rbp-39h] BYREF
  __int128 *v23; // [rsp+28h] [rbp-31h]
  int v24; // [rsp+30h] [rbp-29h]
  int v25; // [rsp+34h] [rbp-25h]
  __int64 v26; // [rsp+38h] [rbp-21h] BYREF
  __int128 v27; // [rsp+40h] [rbp-19h]
  __int64 v28; // [rsp+50h] [rbp-9h]
  int v29; // [rsp+58h] [rbp-1h]
  int v30; // [rsp+5Ch] [rbp+3h]
  __int128 v31; // [rsp+60h] [rbp+7h] BYREF
  __int128 v32; // [rsp+70h] [rbp+17h]
  int v33; // [rsp+80h] [rbp+27h]

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = KeAcquireSpinLockRaiseToDpc(v2 - 12);
    v4 = v2[7] & 0xFFFFFFD7;
    v5 = v3;
    v6 = v2[7] & 0x20;
    *((_DWORD *)v2 + 14) = v4;
    if ( (v4 & 1) != 0 )
    {
      v7 = v2 - 11;
LABEL_3:
      OlmReferenceAfInfo(v7);
      goto LABEL_4;
    }
    if ( (v4 & 2) != 0 )
    {
      v7 = v2 - 8;
      goto LABEL_3;
    }
    v7 = 0LL;
LABEL_4:
    KeReleaseSpinLock(v2 - 12, v5);
    if ( !v6 )
    {
      if ( !v7 )
        goto LABEL_7;
      goto LABEL_6;
    }
    v9 = v2 - 12;
    if ( v7 )
    {
      v31 = 0LL;
      v33 = 0;
      v32 = 0LL;
      v10 = KeAcquireSpinLockRaiseToDpc(v9);
      v11 = *((_BYTE *)v2 + 60);
      LODWORD(v32) = v32 | 1;
      BYTE6(v32) = v11 & 3;
      BYTE7(v32) = (v11 >> 2) & 3;
      LODWORD(v31) = 1704832;
      KeReleaseSpinLock(v2 - 12, v10);
      v12 = v7[1];
      v25 = 0;
      v26 = 0LL;
      v29 = 0;
      v30 = 0;
      v28 = v12;
      v23 = &v31;
      v13 = *v7;
      v27 = 0LL;
      v22[0] = 7;
      v22[1] = -67042804;
      v14 = *(_QWORD *)(v13 + 48);
      v24 = 36;
      v15 = *(__int64 (__fastcall **)(__int64 *, _DWORD *))(v14 + 192);
      if ( (char *)v15 == (char *)IpNlpSetInterfaceProperty )
        v16 = IpNlpSetInterfaceProperty(&v26, v22);
      else
        v16 = v15(&v26, v22);
      v17 = v16;
      v18 = KeAcquireSpinLockRaiseToDpc(v2 - 12);
      v19 = *((_DWORD *)v2 - 4);
      if ( v17 < 0 )
      {
        *((_DWORD *)v2 + 14) &= 0xFFFFFF3F;
        *((_DWORD *)v2 - 1) = 8;
        v20 = v19 | 2;
        *((_DWORD *)v2 - 2) = 8;
      }
      else
      {
        v20 = v19 & 0xFFFFFFFD;
      }
      *((_DWORD *)v2 - 4) = v20;
      KeReleaseSpinLock(v2 - 12, v18);
LABEL_6:
      OlmDereferenceAfInfo(v7);
      goto LABEL_7;
    }
    v21 = KeAcquireSpinLockRaiseToDpc(v9);
    *((_DWORD *)v2 + 14) &= 0xFFFFFF3F;
    *((_DWORD *)v2 - 1) = 8;
    *((_DWORD *)v2 - 2) = 8;
    KeReleaseSpinLock(v2 - 12, v21);
LABEL_7:
    v8 = _InterlockedDecrement64(v2 + 8);
    if ( v8 < 0 )
      KeBugCheck(0x1Cu);
    if ( OlmInterfaceHistory )
      RhAppendHistory(OlmInterfaceHistory, (unsigned int)v8, v2 - 15);
    if ( !v8 )
      ExFreePoolWithTag(v2 - 15, 0);
  }
  while ( a1 );
}
