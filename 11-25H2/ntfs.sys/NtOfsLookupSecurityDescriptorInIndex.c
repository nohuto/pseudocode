/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 * Callees:
 *     __security_check_cookie
 *     Feature_3917623609__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsMapStream
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(_LIST_ENTRY *a1, _DWORD *a2)
{
  _QWORD *v4; // r12
  unsigned int *v5; // r15
  __int64 v6; // r9
  LARGE_INTEGER *v7; // rsi
  unsigned int v8; // eax
  __int64 LowPart; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v11; // r9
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
      a1,
      (__int64)a1[6].Flink[7].Blink,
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
    {
      break;
    }
    if ( (_DWORD)v19 != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x23001F16A0LL,
        v6,
        &a1[6].Flink[6].Blink[11].Blink->Blink,
        0LL,
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x23001F16A0LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F16A0u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, LODWORD(a1[6].Flink[6].Blink[11].Blink) + 8, 0, 2037408LL);
LABEL_23:
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x119001F16D1LL,
        v11,
        &a1[6].Flink[6].Blink[11].Blink->Blink,
        0LL,
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x119001F16D1LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F16D1u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, LODWORD(a1[6].Flink[6].Blink[11].Blink) + 8, 0, 2037457LL);
      __debugbreak();
      JUMPOUT(0x1401DA771LL);
    }
    v7 = v20;
    v22 = v20;
    v8 = a2[6];
    LowPart = v20[2].LowPart;
    if ( v8 == (_DWORD)LowPart && v8 >= 0x14 )
    {
      NtfsMapStream(a1, (__int64)a1[6].Flink[6].Blink, v20[1], LowPart, &Bcb, (PVOID *)&v15);
      IsEnabledDeviceUsageNoInline = Feature_3917623609__private_IsEnabledDeviceUsageNoInline();
      v12 = v15;
      if ( IsEnabledDeviceUsageNoInline
        && (*v15 != v7->LowPart
         || v15[1] != v7->HighPart
         || v15[4] != v7[2].LowPart
         || *((_QWORD *)v15 + 1) != v7[1].QuadPart) )
      {
        goto LABEL_23;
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
  {
    NtOfsFreeReadContext(P);
  }
}
