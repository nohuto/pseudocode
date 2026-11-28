/*
 * XREFs of InetSetAllPortPoolParameters @ 0x140147AA0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     ValidatePortPoolRw @ 0x140147F00 (ValidatePortPoolRw.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetSetAllPortPoolParameters(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // r10d
  int v5; // r8d
  unsigned int v6; // ebx
  _DWORD *v7; // r9
  __int16 v9; // [rsp+30h] [rbp-69h] BYREF
  __int16 v10; // [rsp+34h] [rbp-65h] BYREF
  __int16 v11; // [rsp+38h] [rbp-61h] BYREF
  int v12; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v13; // [rsp+40h] [rbp-59h] BYREF
  int v14; // [rsp+44h] [rbp-55h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-51h] BYREF
  char v16[32]; // [rsp+50h] [rbp-49h] BYREF
  int *v17; // [rsp+70h] [rbp-29h]
  __int64 v18; // [rsp+78h] [rbp-21h]
  int *v19; // [rsp+80h] [rbp-19h]
  __int64 v20; // [rsp+88h] [rbp-11h]
  unsigned int *v21; // [rsp+90h] [rbp-9h]
  __int64 v22; // [rsp+98h] [rbp-1h]
  __int16 *v23; // [rsp+A0h] [rbp+7h]
  __int64 v24; // [rsp+A8h] [rbp+Fh]
  __int16 *v25; // [rsp+B0h] [rbp+17h]
  __int64 v26; // [rsp+B8h] [rbp+1Fh]
  __int16 *v27; // [rsp+C0h] [rbp+27h]
  __int64 v28; // [rsp+C8h] [rbp+2Fh]
  int *v29; // [rsp+D0h] [rbp+37h]
  __int64 v30; // [rsp+D8h] [rbp+3Fh]

  v2 = (*(__int64 (**)(void))(a1 + 8))();
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)v2, 1u);
  v3 = *(_DWORD *)(a1 + 48);
  v4 = 0;
  v5 = *(_DWORD *)(v2 + 144);
  v12 = v5;
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    if ( (unsigned int)(v3 - 3) <= 1 )
    {
      *(_DWORD *)(v2 + 144) = 1073742016;
LABEL_4:
      v6 = v4;
      goto LABEL_9;
    }
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 32) )
      goto LABEL_4;
    if ( (unsigned __int8)ValidatePortPoolRw(*(_QWORD *)(a1 + 32)) )
    {
      *(_DWORD *)(v2 + 144) = *v7;
      goto LABEL_4;
    }
  }
  v6 = -1073741811;
LABEL_9:
  if ( (unsigned int)dword_140229448 > 5 )
  {
    v13 = *(_DWORD *)(v2 + 10468);
    v17 = &v13;
    v14 = *(_DWORD *)(v2 + 104);
    v19 = &v14;
    v21 = &v15;
    v9 = __ROR2__(*(_WORD *)(v2 + 144), 8);
    v23 = &v9;
    v10 = *(_WORD *)(v2 + 146);
    v25 = &v10;
    v27 = &v11;
    LOWORD(v12) = HIWORD(v12);
    v29 = &v12;
    v11 = __ROR2__(v5, 8);
    v18 = 4LL;
    v20 = 4LL;
    v15 = v6;
    v22 = 4LL;
    v24 = 2LL;
    v26 = 2LL;
    v28 = 2LL;
    v30 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140229448,
      byte_1401F83DA,
      0LL,
      0LL,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  }
  ExReleaseResourceLite((PERESOURCE)v2);
  KeLeaveCriticalRegion();
  return v6;
}
