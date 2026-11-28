/*
 * XREFs of NtfsPostVcbIsCorrupt @ 0x14003B754
 * Callers:
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1400F0234 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401519C0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeUpcaseInfo @ 0x140251BA8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1402837D8 (NtfsSetAndGetVolumeTimes.c)
 *     DoAction @ 0x1402ADF80 (DoAction.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x14002B3F0 (NtfsCorruptionBreakPointTest.c)
 *     McTemplateU0pdii_EtwWriteTransfer @ 0x140046650 (McTemplateU0pdii_EtwWriteTransfer.c)
 *     McTemplateU0pdppid_EtwWriteTransfer @ 0x140056184 (McTemplateU0pdppid_EtwWriteTransfer.c)
 *     NtfsSetVcbDirtyFlag @ 0x14012579C (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsPostVcbIsCorrupt(__int64 a1, int a2, __int64 *a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // r14d
  unsigned __int8 v10; // r15
  int v11; // r12d
  __int64 v12; // rbx
  int v13; // [rsp+38h] [rbp-40h]
  unsigned __int16 v14; // [rsp+4Eh] [rbp-2Ah]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v7 = *(_QWORD *)(a1 + 96);
  v8 = *(_QWORD *)(a1 + 136);
  v9 = *(_DWORD *)(v8 + 20);
  if ( v7 )
  {
    if ( (dword_1400999B8 & 0x10000) == 0
      || (*(_DWORD *)(v7 + 5564) & 0x200) == 0
      || (result = *(unsigned int *)(v7 + 4), v10 = 1, (result & 8) != 0) )
    {
      v10 = 0;
    }
    if ( v10 || !*(_QWORD *)(a1 + 376) && !*(_QWORD *)(v8 + 376) && !*(_QWORD *)(a1 + 360) && !*(_QWORD *)(v8 + 360) )
    {
      v11 = *(_DWORD *)(v7 + 4) & 8;
      if ( a3 )
      {
        v12 = *a3;
      }
      else if ( a4 )
      {
        v12 = *(_QWORD *)(a4 + 8);
      }
      else
      {
        v12 = InvalidFileReference;
      }
      v14 = HIWORD(v12);
      if ( v9 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000000) != 0 )
        {
          v13 = *(_DWORD *)(v8 + 20);
          McTemplateU0pdppid_EtwWriteTransfer(v8, a2, a1, a2, (char)a3, a4, a5, v13, v13, v12);
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
      {
        McTemplateU0pdii_EtwWriteTransfer(v12, (unsigned int)&verfysup_c5584, v7, v11 != 0, v12, a5);
      }
      NtfsCorruptionBreakPointTest(a1, a2);
      result = NtfsSetVcbDirtyFlag(a1, v7, a5, a2, 1, v10 << 6);
      if ( v9 < 0 )
      {
        result = *(_QWORD *)(a1 + 136);
        *(_DWORD *)(result + 20) = v9;
      }
      if ( v10 )
        KeBugCheckEx(0x24u, 0xBC002315F1uLL, v12 & 0xFFFFFFFFFFFFLL, v14, 0LL);
    }
  }
  return result;
}
