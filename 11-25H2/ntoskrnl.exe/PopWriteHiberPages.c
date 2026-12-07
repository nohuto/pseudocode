/*
 * XREFs of PopWriteHiberPages
 * Callers:
 *     PopHiberWriteBootFreePageMap
 *     PopWriteChecksumPages
 *     PopWriteHeaderPages
 *     PopWriteImageHeader
 *     PopWriteSecurePages
 *     PopWriteSecurePagesCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PopInternalError
 *     Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     memset_0
 *     MmGetNumberOfPhysicalPages
 *     MmGetPhysicalAddress
 *     PopCheckpointSystemSleep
 *     PopGetIoLocation
 *     PopGetRemainingHibernateRangeDataSize
 *     PopRecordHibernateDiagnosticInfo
 */

__int64 __fastcall PopWriteHiberPages(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v5; // r13
  __int64 v6; // rdi
  __int64 v8; // rcx
  __int64 result; // rax
  ULONG_PTR BugCheckParameter4; // rsi
  _BYTE *v11; // r15
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // r14
  unsigned int v14; // ebx
  unsigned __int64 v15; // rbp
  int v16; // eax
  unsigned __int64 v17; // rcx
  int v18; // eax
  __int16 v19; // ax
  unsigned int v20; // r13d
  int v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rbx
  unsigned __int64 v24; // rbx
  int v25; // ecx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // [rsp+30h] [rbp-1D8h] BYREF
  __int64 v28; // [rsp+38h] [rbp-1D0h]
  unsigned __int64 IoLocation; // [rsp+40h] [rbp-1C8h] BYREF
  ULONG MaxDataSize[2]; // [rsp+48h] [rbp-1C0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-1B8h]
  __int64 v32; // [rsp+58h] [rbp-1B0h]
  __int64 v33; // [rsp+60h] [rbp-1A8h]
  __int64 v34; // [rsp+68h] [rbp-1A0h]
  __int64 v35; // [rsp+70h] [rbp-198h]
  _BYTE v36[320]; // [rsp+80h] [rbp-188h] BYREF

  v28 = a2;
  v5 = a2;
  v33 = a1;
  v6 = a1;
  memset_0(v36, 0, 0x138uLL);
  result = (unsigned int)PopWatchdogTimerCount;
  BugCheckParameter4 = 0LL;
  v27 = 0LL;
  IoLocation = 0LL;
  if ( (PopWatchdogTimerCount & 0x1F) == 0 )
  {
    result = guard_dispatch_icall_no_overrides(v8);
  }
  ++PopWatchdogTimerCount;
  if ( *(int *)(v6 + 204) >= 0 )
  {
    if ( (a4 + a3) << 12 > qword_140F0C810 )
    {
      PopCheckpointSystemSleep(22);
      if ( (unsigned int)(*(_DWORD *)(v6 + 200) - 4) <= 1 )
      {
        BugCheckParameter4 = PopGetRemainingHibernateRangeDataSize(v6);
      }
      *(_QWORD *)MaxDataSize = MmGetNumberOfPhysicalPages(0);
      IoAddTriageDumpDataBlock((__int64)MaxDataSize, (PVOID)8);
      PopRecordHibernateDiagnosticInfo(v6);
      IoAddTriageDumpDataBlock((__int64)&PopHibernateDiagnosticInfo, (PVOID)0x80);
      KeBugCheckEx(0xA0u, 0xBuLL, qword_140F0C810, *(unsigned int *)(v6 + 200), BugCheckParameter4);
    }
    v11 = v36;
    if ( (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = *(_BYTE **)(v6 + 352);
    }
    if ( a3 > 0xFFFFFFFFFFFFFLL )
    {
      PopInternalError(0xA269BuLL);
    }
    result = *(_QWORD *)(v6 + 176);
    v12 = a4 << 12;
    v35 = result;
    v13 = a3 << 12;
    while ( v13 )
    {
      v14 = v13;
      IoLocation = PopGetIoLocation(result, v12, &v27);
      if ( v13 > v27 )
      {
        v14 = v27;
      }
      v32 = (unsigned int)v5;
      v31 = v5 & 0xFFF;
      v15 = ((unsigned __int64)v14 + v31 + 4095) >> 12;
      if ( (unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() )
      {
        v17 = *(unsigned int *)(v6 + 440);
        if ( v15 > v17 )
        {
          v18 = ((_DWORD)v17 << 12) - ((_DWORD)v15 << 12);
          v15 = (unsigned int)v17;
          v14 += v18;
        }
      }
      else if ( v15 > 0x10 )
      {
        v16 = v15 - 16;
        v15 = 16LL;
        v14 -= v16 << 12;
      }
      v34 = v14;
      v19 = ((v31 + 4095 + (unsigned __int64)v14) >> 12) + 6;
      *((_QWORD *)v11 + 3) = v5;
      *((_WORD *)v11 + 4) = 8 * v19;
      *(_QWORD *)v11 = 0LL;
      *((_QWORD *)v11 + 4) = v5 & 0xFFFFFFFFFFFFF000uLL;
      v20 = 0;
      v21 = v32 & 0xFFF;
      *((_DWORD *)v11 + 10) = v14;
      *((_DWORD *)v11 + 11) = v21;
      *((_WORD *)v11 + 5) = 1;
      if ( v15 )
      {
        v22 = v28;
        v23 = 0LL;
        do
        {
          ++v20;
          *(_QWORD *)&v11[8 * v23 + 48] = (unsigned __int64)MmGetPhysicalAddress((PVOID)(v22 + (v23 << 12))).QuadPart >> 12;
          v23 = v20;
        }
        while ( v20 < v15 );
        v6 = v33;
      }
      v24 = __rdtsc();
      v25 = guard_dispatch_icall_no_overrides((__int64)&IoLocation, v11);
      v26 = __rdtsc();
      dword_140F0CB70 += v15;
      qword_140F0C978 += (((unsigned __int64)HIDWORD(v26) << 32) | (unsigned int)v26) - v24;
      v5 = v34 + v28;
      v13 -= v34;
      v12 += v34;
      v28 += v34;
      result = v35;
      if ( v25 < 0 )
      {
        *(_DWORD *)(v6 + 204) = v25;
        return result;
      }
    }
  }
  return result;
}
