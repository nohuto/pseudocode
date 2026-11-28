/*
 * XREFs of NtfsRemoveNtfsMcbEntry @ 0x140027F30
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     OpenAttributesForRestart @ 0x1400ED540 (OpenAttributesForRestart.c)
 *     NtfsDeallocateClusters @ 0x140136380 (NtfsDeallocateClusters.c)
 *     OpenAttributeForRestart @ 0x14020B3B8 (OpenAttributeForRestart.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x140040F1C (McTemplateU0pppi_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsRemoveNtfsMcbEntry(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 i; // r12
  unsigned int v8; // r9d
  int v9; // r10d
  unsigned int v10; // eax
  __int64 *v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 result; // rax
  __int64 v16; // rcx

  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
    McTemplateU0pppi_EtwWriteTransfer(a1, (unsigned int)&mcbsup_c1156, *(_QWORD *)a1, a1, a2, a3);
  ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  v6 = a2;
  for ( i = a3; v6 < (__int64)(a2 + a3); i -= v14 )
  {
    v8 = 0;
    v9 = *(_DWORD *)(a1 + 12) - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v10 = (v9 + v8) >> 1;
        v11 = (__int64 *)(*(_QWORD *)(a1 + 24) + 32LL * v10);
        if ( *v11 <= v6 || !v10 )
          break;
        v9 = v10 - 1;
      }
      v12 = v11[1];
      if ( v12 >= v6 || v10 == *(_DWORD *)(a1 + 12) - 1 )
        break;
      v8 = v10 + 1;
    }
    v13 = v11[2];
    v14 = v12 - v6 + 1;
    if ( !v13 || !v14 )
      break;
    if ( v14 > i )
      v14 = i;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v13 + 40), v6 - *v11, v14) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C04C2u);
      ExRaiseStatus(-1073741670);
    }
    v6 += v14;
  }
  result = ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
    return McTemplateU0p_EtwWriteTransfer(v16, &mcbsup_c1229, a1);
  return result;
}
