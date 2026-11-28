/*
 * XREFs of IppSendMulticastDiscoveryRecords @ 0x140047EF0
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140046040 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 * Callees:
 *     IppPopGenericList @ 0x140048160 (IppPopGenericList.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x140049D10 (IgmppCreateMulticastDiscoveryReport.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppSendMulticastDiscoveryRecords(__int64 a1, __int64 a2, char *a3, __int64 a4)
{
  char v6; // r13
  __int64 v7; // r15
  unsigned int v8; // r14d
  char v9; // bl
  _DWORD *v10; // rdi
  unsigned int v11; // r9d
  unsigned int v12; // r10d
  int v13; // r8d
  int v14; // eax
  int v15; // ecx
  int v16; // edx
  unsigned int v17; // eax
  bool v18; // zf
  __int64 (__fastcall *v19)(__int64, _QWORD, PVOID, char *); // rax
  int MulticastDiscoveryReport; // eax
  PVOID *v21; // rcx
  PVOID *v22; // rax
  unsigned int v24; // eax
  unsigned int v25; // eax
  int v26; // r8d
  int v27; // r14d
  int v28; // edx
  _DWORD *Pool2; // rax
  _DWORD *v30; // r13
  unsigned int Size; // [rsp+30h] [rbp-30h]
  int v32; // [rsp+38h] [rbp-28h]
  unsigned int v33; // [rsp+3Ch] [rbp-24h]
  size_t v34; // [rsp+40h] [rbp-20h]
  PVOID P; // [rsp+48h] [rbp-18h] BYREF
  PVOID *p_P; // [rsp+50h] [rbp-10h]
  char i; // [rsp+A8h] [rbp+48h]

  v6 = 0;
  i = 0;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v8 = 0;
  v9 = 0;
  Size = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  memset(a3, 0, 0xD0uLL);
  P = 0LL;
  p_P = &P;
  if ( !*(_QWORD *)a2 )
    return 0LL;
  do
  {
    v10 = (_DWORD *)IppPopGenericList(a2);
    v13 = v10[3];
    v14 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    if ( v8 )
    {
      v24 = v8 + v13 * v14 + *(unsigned __int16 *)(v7 + 62);
      if ( v24 > v11 )
      {
        v9 = v12;
        **(_QWORD **)(a2 + 8) = v10;
        *(_QWORD *)(a2 + 8) = v10;
      }
      else
      {
        v8 = v24;
        *p_P = v10;
        v18 = *(_QWORD *)a2 == 0LL;
        p_P = (PVOID *)v10;
        if ( v18 )
          v9 = v12;
      }
LABEL_6:
      if ( !v9 )
        continue;
      goto LABEL_7;
    }
    v15 = *(unsigned __int16 *)(v7 + 62);
    v16 = *(unsigned __int16 *)(v7 + 60);
    v17 = v16 + v15 + v13 * v14;
    if ( v17 <= v11 )
    {
      v8 = v17;
      *p_P = v10;
      v18 = *(_QWORD *)a2 == 0LL;
      p_P = (PVOID *)v10;
      if ( v18 )
        v9 = v12;
      goto LABEL_6;
    }
    v25 = (v11 - v16 - v15) / Size;
    if ( !v25 )
      v25 = v12;
    v10[3] = v25;
    v26 = v13 - v25;
    v33 = v25;
    v32 = v26;
    v27 = *(unsigned __int16 *)(v7 + 62);
    v28 = *(unsigned __int16 *)(v7 + 60) + v25 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    *p_P = v10;
    v8 = v28 + v27;
    p_P = (PVOID *)v10;
    if ( ((v10[2] - 2) & 0xFFFFFFFD) != 0 )
    {
      v34 = Size * v26;
      Pool2 = (_DWORD *)ExAllocatePool2(64LL, v34 + 32, 1735290953LL);
      v30 = Pool2;
      if ( Pool2 )
      {
        Pool2[2] = v10[2];
        Pool2[3] = v32;
        memmove(Pool2 + 4, v10 + 4, Size);
        memmove((char *)v30 + Size + 16, (char *)v10 + (v33 + 1) * Size + 16, v34);
        **(_QWORD **)(a2 + 8) = v30;
        *(_QWORD *)(a2 + 8) = v30;
      }
      v6 = i;
    }
LABEL_7:
    v19 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, char *))(v7 + 272);
    if ( (char *)v19 == (char *)IgmppCreateMulticastDiscoveryReport )
      MulticastDiscoveryReport = IgmppCreateMulticastDiscoveryReport(a1, v8, P, a3);
    else
      MulticastDiscoveryReport = v19(a1, v8, P, a3);
    v21 = (PVOID *)P;
    if ( MulticastDiscoveryReport >= 0 )
      v6 = 1;
    v8 = 0;
    v9 = 0;
    for ( i = v6; P; v21 = (PVOID *)P )
    {
      P = *v21;
      v22 = &P;
      *v21 = 0LL;
      if ( p_P != v21 )
        v22 = p_P;
      p_P = v22;
      ExFreePoolWithTag(v21, 0);
    }
  }
  while ( *(_QWORD *)a2 );
  if ( v6 )
  {
    **(_QWORD **)(a4 + 8) = a3;
    *(_QWORD *)(a4 + 8) = a3 + 200;
  }
  return 0LL;
}
