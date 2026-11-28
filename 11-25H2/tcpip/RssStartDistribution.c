/*
 * XREFs of RssStartDistribution @ 0x14028A340
 * Callers:
 *     <none>
 * Callees:
 *     RssAllocateBitMap @ 0x140131604 (RssAllocateBitMap.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 RssStartDistribution()
{
  int BitMap; // ebx
  __int64 v1; // rdx
  PVOID v2; // rdx
  unsigned int i; // edi
  unsigned __int16 v4; // cx
  unsigned int v5; // ebx
  WORD MaximumGroupCount; // dx
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+20h] [rbp-50h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+A0h] [rbp+30h] BYREF
  ULONG Length; // [rsp+A8h] [rbp+38h] BYREF

  KeInitializeSpinLock(&RssReassignmentLock);
  byte_14022DCC0 &= 0xFCu;
  RssProcessorBlocks = 0LL;
  qword_14022D9A0 = 0LL;
  qword_14022D9A8 = 0LL;
  qword_14022D8F8 = 0LL;
  qword_14022D9B0 = 0LL;
  qword_14022D9B8 = 0LL;
  BitMapHeader = 0LL;
  RssGloballyEnabled = 1;
  word_14022D69C = KeQueryHighestNodeNumber() + 1;
  BitMap = NetioInitializeWorkQueue(&unk_14022E128, RssWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( BitMap >= 0 )
  {
    RssMaxProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    RssActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    RssProcessorBlocks = (PVOID)ExAllocatePool2(
                                  64LL,
                                  (unsigned __int64)(unsigned int)RssMaxProcessorCount << 6,
                                  1886614354LL);
    if ( RssProcessorBlocks )
    {
      qword_14022D9A0 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned int)RssMaxProcessorCount, 1886614354LL);
      if ( qword_14022D9A0 )
      {
        qword_14022D9A8 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned int)RssMaxProcessorCount, 1886614354LL);
        if ( qword_14022D9A8 )
        {
          BitMap = RssAllocateBitMap((__int64)&BitMapHeader, v1, 1886614354LL);
          if ( BitMap < 0 )
            goto LABEL_32;
          qword_14022D8F8 = (PVOID)ExAllocatePool2(64LL, 16LL * (unsigned __int16)word_14022D69C, 1886614354LL);
          v2 = qword_14022D8F8;
          if ( qword_14022D8F8 )
          {
            for ( i = 0; ; ++i )
            {
              v4 = word_14022D69C;
              if ( i >= (unsigned __int16)word_14022D69C )
                break;
              BitMap = RssAllocateBitMap((__int64)v2 + 16 * i, (__int64)v2, 1886614354LL);
              if ( BitMap < 0 )
                goto LABEL_32;
              v2 = qword_14022D8F8;
            }
            v5 = 0;
            if ( RssActiveProcessorCount )
            {
              do
              {
                ProcNumber = 0;
                memset(&Information, 0, sizeof(Information));
                Length = 80;
                if ( KeGetProcessorNumberFromIndex(v5, &ProcNumber) < 0 )
                  __int2c();
                if ( KeQueryLogicalProcessorRelationship(&ProcNumber, RelationNumaNode, &Information, &Length) < 0 )
                  __int2c();
                if ( &Information.Group.GroupInfo[0].Reserved[14] > (BYTE *)((char *)&Information + Length) )
                  __int2c();
                if ( Information.Size != Length )
                  __int2c();
                if ( Information.Relationship != RelationNumaNode )
                  __int2c();
                MaximumGroupCount = Information.Group.MaximumGroupCount;
                *((_WORD *)RssProcessorBlocks + 32 * (unsigned __int64)v5 + 2) = Information.Group.MaximumGroupCount;
                RtlSetBit((PRTL_BITMAP)qword_14022D8F8 + MaximumGroupCount, v5++);
              }
              while ( v5 < RssActiveProcessorCount );
              v4 = word_14022D69C;
            }
            qword_14022D9B0 = (PVOID)ExAllocatePool2(64LL, 4LL * v4, 1886614354LL);
            if ( qword_14022D9B0 )
            {
              qword_14022D9B8 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned __int16)word_14022D69C, 1886614354LL);
              BitMap = qword_14022D9B8 == 0LL ? 0xC0000017 : 0;
              goto LABEL_32;
            }
          }
        }
      }
    }
    BitMap = -1073741801;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_4ff45306d73e32b9f53a24e26b80ed3b_Traceguids,
        BitMap);
    }
    unk_14022E128 = 0LL;
    xmmword_14022E138 = 0LL;
    xmmword_14022E148 = 0LL;
  }
LABEL_32:
  RssStartedModules |= 4uLL;
  return (unsigned int)BitMap;
}
