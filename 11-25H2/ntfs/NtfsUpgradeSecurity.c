/*
 * XREFs of NtfsUpgradeSecurity @ 0x14027D524
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddLink @ 0x14013FE50 (NtfsAddLink.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1401D8554 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsGrowStandardInformation @ 0x14027D9AC (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int64 i; // rsi
  __int64 result; // rax
  __int64 v10; // rbx
  int v11; // r9d
  __int64 v12; // rcx
  __int16 *v13; // rax
  __int64 v14; // rdx
  _BYTE v15[8]; // [rsp+60h] [rbp-128h] BYREF
  UNICODE_STRING v16; // [rsp+68h] [rbp-120h] BYREF
  UNICODE_STRING v17; // [rsp+78h] [rbp-110h] BYREF
  _QWORD v18[12]; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD v19[12]; // [rsp+F0h] [rbp-98h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 184LL);
  memset(v18, 0, 0x58uLL);
  *(_QWORD *)&v17.Length = 0x20000LL;
  v17.Buffer = (PWCH)&word_140067C40;
  memset(v19, 0, 0x58uLL);
  v19[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v19[8]) = 7;
  *(_QWORD *)((char *)&v19[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v19[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v19[9]) = aSecure[6];
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 128, &v17, 0LL, 0, 0LL, 0, (__int64)v18) )
    NtfsDeleteAttributeRecord(a1, v4, 7, (__int64)v18);
  NtfsCleanupAttributeContext(v5, v18);
  memset(v18, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
  {
    v7 = v18[0] + *(unsigned __int16 *)(v18[0] + 20LL);
    if ( *(_BYTE *)(v7 + 64) != 7 || RtlCompareMemory((const void *)(v7 + 66), (char *)&v19[8] + 2, 0xEuLL) != 14 )
    {
      v15[0] = 0;
      v16 = 0LL;
      v16.MaximumLength = 2 * *(unsigned __int8 *)(v7 + 64);
      v16.Length = v16.MaximumLength;
      v16.Buffer = (PWCH)(v7 + 66);
      NtfsRemoveLink(a1, v4, *(_QWORD *)(a2 + 32), (const void **)&v16, 0LL, 0LL);
      NtfsAddLink(a1, 1u, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v19, 0LL, v15, 0LL, 0LL, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v6, v18);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 208;
    if ( i >= a2 + 208 )
      break;
    if ( *(_QWORD *)i )
    {
      v10 = *(_QWORD *)(*(_QWORD *)i + 184LL);
      if ( v10 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v10, 0LL, 0LL);
        if ( !*(_WORD *)(v10 + 188) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4595969, v11, (_DWORD *)(v10 + 8), v10, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17400462101LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x462101u);
          NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 4595969LL);
        }
        if ( !*(_DWORD *)(v10 + 280) && *(_QWORD *)(v10 + 208) )
        {
          memset(v18, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
          {
            *(_QWORD *)&v16.Length = 0x20000LL;
            v16.Buffer = (PWCH)&word_140067C40;
            NtfsDeleteAttributeRecord(a1, v10, 7, (__int64)v18);
            v13 = NtfsCreateScb(a1, v10, 80, &v16, 1, 0LL, 0LL);
            if ( v13 )
            {
              v12 = *((_DWORD *)v13 + 128) | 0x40u;
              *((_DWORD *)v13 + 128) = v12;
            }
          }
          NtfsCleanupAttributeContext(v12, v18);
          if ( (*(_DWORD *)(v10 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation(a1, v10);
          v14 = *(_QWORD *)(v10 + 208);
          if ( !*(_DWORD *)(v14 + 12) )
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, v14);
          *(_DWORD *)(v10 + 280) = *(_DWORD *)(*(_QWORD *)(v10 + 208) + 12LL);
          NtfsUpdateStandardInformation(a1, v10, 0LL);
        }
      }
    }
  }
  return result;
}
