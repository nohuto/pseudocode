/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1401DA42C
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1401D8554 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     Feature_3917623609__private_IsEnabledDeviceUsageNoInline @ 0x14004F2A4 (Feature_3917623609__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x14018D180 (NtOfsFreeReadContext.c)
 *     NtfsMapStream @ 0x1401CE840 (NtfsMapStream.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r12
  unsigned int *v5; // r15
  int v6; // r9d
  LARGE_INTEGER *v7; // rsi
  unsigned int v8; // eax
  ULONG LowPart; // r9d
  int IsEnabledDeviceUsageNoInline; // eax
  int v11; // r9d
  _DWORD *v12; // rdi
  __int64 v13; // [rsp+50h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  _DWORD *v15; // [rsp+60h] [rbp-B8h] BYREF
  PVOID P; // [rsp+68h] [rbp-B0h] BYREF
  _QWORD v17[2]; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v18[2]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v19; // [rsp+90h] [rbp-88h]
  LARGE_INTEGER *v20; // [rsp+98h] [rbp-80h]
  __int64 v21; // [rsp+A0h] [rbp-78h]
  LARGE_INTEGER *v22; // [rsp+A8h] [rbp-70h]
  char v23[48]; // [rsp+B0h] [rbp-68h] BYREF

  v17[0] = 8LL;
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  LODWORD(v20) = 0;
  v4 = v17;
  P = 0LL;
  Bcb = 0LL;
  v15 = 0LL;
  v5 = a2 + 2;
  v17[1] = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v13) = 1;
    NtOfsReadRecords(
      (_DWORD *)a1,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 120LL),
      (__int64)&P,
      (__int64)v4,
      (__int64)NtOfsMatchSecurityHash,
      *v5,
      (unsigned int *)&v13,
      (unsigned int *)v18,
      0x30u,
      v23);
    v4 = 0LL;
    v21 = 0LL;
    if ( !(_DWORD)v13 )
      break;
    if ( (_DWORD)v19 != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2037408,
        v6,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 184LL) + 8LL),
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F16A0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F16A0u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 184LL) + 8,
        0,
        2037408LL);
    }
    v7 = v20;
    v22 = v20;
    v8 = a2[6];
    LowPart = v20[2].LowPart;
    if ( v8 == LowPart && v8 >= 0x14 )
    {
      NtfsMapStream(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v20[1], LowPart, &Bcb, (PVOID *)&v15);
      IsEnabledDeviceUsageNoInline = Feature_3917623609__private_IsEnabledDeviceUsageNoInline();
      v12 = v15;
      if ( IsEnabledDeviceUsageNoInline
        && (*v15 != v7->LowPart
         || v15[1] != v7->HighPart
         || v15[4] != v7[2].LowPart
         || *((_QWORD *)v15 + 1) != v7[1].QuadPart) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          2037457,
          v11,
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 184LL) + 8LL),
          0LL,
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x119001F16D1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F16D1u);
        NtfsRaiseStatusInternal(
          a1,
          -1073741774,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 184LL) + 8,
          0,
          2037457LL);
      }
      if ( !memcmp(a2 + 7, v15 + 5, (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v5 = *(_OWORD *)v12;
        v5[4] = v12[4];
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  if ( P )
    NtOfsFreeReadContext(P);
}
