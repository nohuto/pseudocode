/*
 * XREFs of ??$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x18007480C
 * Callers:
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180072A84 (--$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@-$vector@UBrailleDev.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x1800728F0 (--$_Destroy_range@V-$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXP.c)
 */

SystemSettings::Accessibility::BrailleDeviceInfo *__fastcall std::_Uninitialized_move<SystemSettings::Accessibility::BrailleDeviceInfo *>(
        __int64 a1,
        __int64 a2,
        SystemSettings::Accessibility::BrailleDeviceInfo *a3)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *v3; // rbx
  char *v4; // r8
  __int64 v5; // rax

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = (char *)a3 - a1;
    v5 = a1 + 56;
    do
    {
      *(_OWORD *)v3 = 0LL;
      *(_QWORD *)&v4[v5 - 40] = 0LL;
      *(_QWORD *)&v4[v5 - 32] = 0LL;
      *(_OWORD *)v3 = *(_OWORD *)(v5 - 56);
      *((_OWORD *)v3 + 1) = *(_OWORD *)(v5 - 40);
      *(_QWORD *)(v5 - 40) = 0LL;
      v3 = (SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v3 + 128);
      *(_QWORD *)(v5 - 32) = 7LL;
      *(_WORD *)(v5 - 56) = 0;
      *(_OWORD *)&v4[v5 - 24] = 0LL;
      *(_QWORD *)&v4[v5 - 8] = 0LL;
      *(_QWORD *)&v4[v5] = 0LL;
      *(_OWORD *)&v4[v5 - 24] = *(_OWORD *)(v5 - 24);
      *(_OWORD *)&v4[v5 - 8] = *(_OWORD *)(v5 - 8);
      *(_QWORD *)(v5 - 8) = 0LL;
      *(_QWORD *)v5 = 7LL;
      *(_WORD *)(v5 - 24) = 0;
      *(_OWORD *)&v4[v5 + 8] = 0LL;
      *(_QWORD *)&v4[v5 + 24] = 0LL;
      *(_QWORD *)&v4[v5 + 32] = 0LL;
      *(_OWORD *)&v4[v5 + 8] = *(_OWORD *)(v5 + 8);
      *(_OWORD *)&v4[v5 + 24] = *(_OWORD *)(v5 + 24);
      *(_QWORD *)(v5 + 24) = 0LL;
      *(_QWORD *)(v5 + 32) = 7LL;
      *(_WORD *)(v5 + 8) = 0;
      *(_OWORD *)&v4[v5 + 40] = 0LL;
      *(_QWORD *)&v4[v5 + 56] = 0LL;
      *(_QWORD *)&v4[v5 + 64] = 0LL;
      *(_OWORD *)&v4[v5 + 40] = *(_OWORD *)(v5 + 40);
      *(_OWORD *)&v4[v5 + 56] = *(_OWORD *)(v5 + 56);
      *(_QWORD *)(v5 + 56) = 0LL;
      *(_QWORD *)(v5 + 64) = 7LL;
      *(_WORD *)(v5 + 40) = 0;
      v5 += 128LL;
    }
    while ( v5 - 56 != a2 );
  }
  std::_Destroy_range<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(v3, v3);
  return v3;
}
