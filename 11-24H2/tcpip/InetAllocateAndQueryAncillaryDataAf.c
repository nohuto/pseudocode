/*
 * XREFs of InetAllocateAndQueryAncillaryDataAf @ 0x14007E3F0
 * Callers:
 *     UdpCreateMessageIndication @ 0x1400B93D0 (UdpCreateMessageIndication.c)
 * Callees:
 *     InetQueryAncillaryDataAf @ 0x14007E330 (InetQueryAncillaryDataAf.c)
 *     IppInternalQueryAncillaryData @ 0x14007E584 (IppInternalQueryAncillaryData.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

PVOID __fastcall InetAllocateAndQueryAncillaryDataAf(__int64 a1, __int64 a2, __int64 a3, int a4, int *a5, PVOID P)
{
  int *v6; // rdi
  PVOID v8; // rsi
  int v12; // eax
  PVOID Pool2; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 *v16; // rcx
  int v17; // edx
  __int64 (__fastcall *v18)(__int64); // rax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // ecx
  _QWORD v23[3]; // [rsp+30h] [rbp-48h] BYREF
  int v24; // [rsp+48h] [rbp-30h]
  int v25; // [rsp+4Ch] [rbp-2Ch]
  PVOID v26; // [rsp+50h] [rbp-28h]

  v6 = a5;
  v8 = P;
  v12 = *a5;
  if ( *a5 )
  {
    if ( v12 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, 0LL, a5) < 0 )
        goto LABEL_17;
      v14 = (unsigned int)(a4 + *v6);
      goto LABEL_7;
    }
  }
  else if ( !a4 )
  {
    goto LABEL_17;
  }
  if ( P )
  {
    Pool2 = P;
    goto LABEL_8;
  }
  v14 = (unsigned int)(v12 + a4);
LABEL_7:
  Pool2 = (PVOID)ExAllocatePool2(66LL, v14, 1145138761LL);
  if ( !Pool2 )
    goto LABEL_19;
LABEL_8:
  memset(Pool2, 0, (unsigned int)(a4 + *v6));
  v15 = *(_QWORD *)(a1 + 48);
  v16 = *(__int64 **)(a1 + 40);
  v17 = *v6;
  v25 = 0;
  v23[0] = v16;
  v23[1] = a2;
  v23[2] = a3;
  v26 = Pool2;
  v24 = v17;
  v18 = *(__int64 (__fastcall **)(__int64))(v15 + 40);
  if ( v18 == IpNlpQueryAncillaryData )
  {
    v19 = *v16;
    LODWORD(a5) = v17;
    if ( (int)IppInternalQueryAncillaryData(v19, a3, a2, (unsigned int)&a5, (__int64)Pool2) < 0 )
    {
LABEL_18:
      if ( v8 )
        goto LABEL_19;
      ExFreePoolWithTag(Pool2, 0);
LABEL_17:
      Pool2 = 0LL;
LABEL_19:
      *v6 = 0;
      return Pool2;
    }
    if ( v24 == -1 )
      v20 = (int)a5;
    else
      v20 = v24 - (_DWORD)a5;
    v21 = 0;
  }
  else
  {
    v21 = v18((__int64)v23);
    v20 = v24;
  }
  if ( v21 < 0 )
    goto LABEL_18;
  *v6 = v20;
  return Pool2;
}
