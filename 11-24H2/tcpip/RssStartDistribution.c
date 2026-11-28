/*
 * XREFs of RssStartDistribution @ 0x14028A340
 * Callers:
 *     <none>
 * Callees:
 *     RssAllocateBitMap @ 0x140131474 (RssAllocateBitMap.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     memset @ 0x1401B78C0 (memset.c)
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
  byte_14022DDA0 &= 0xFCu;
  RssProcessorBlocks = 0LL;
  qword_14022E1F8 = 0LL;
  qword_14022E200 = 0LL;
  qword_14022DD88 = 0LL;
  qword_14022E208 = 0LL;
  qword_14022E210 = 0LL;
  BitMapHeader = 0LL;
  RssGloballyEnabled = 1;
  word_14022DD80 = KeQueryHighestNodeNumber() + 1;
  BitMap = NetioInitializeWorkQueue(&unk_14022E228, RssWorkQueueRoutine, TcpipDriverObject, 0LL);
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
      qword_14022E1F8 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned int)RssMaxProcessorCount, 1886614354LL);
      if ( qword_14022E1F8 )
      {
        qword_14022E200 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned int)RssMaxProcessorCount, 1886614354LL);
        if ( qword_14022E200 )
        {
          BitMap = RssAllocateBitMap((__int64)&BitMapHeader, v1, 1886614354LL);
          if ( BitMap < 0 )
            goto LABEL_32;
          qword_14022DD88 = (PVOID)ExAllocatePool2(64LL, 16LL * (unsigned __int16)word_14022DD80, 1886614354LL);
          v2 = qword_14022DD88;
          if ( qword_14022DD88 )
          {
            for ( i = 0; ; ++i )
            {
              v4 = word_14022DD80;
              if ( i >= (unsigned __int16)word_14022DD80 )
                break;
              BitMap = RssAllocateBitMap((__int64)v2 + 16 * i, (__int64)v2, 1886614354LL);
              if ( BitMap < 0 )
                goto LABEL_32;
              v2 = qword_14022DD88;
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
                RtlSetBit((PRTL_BITMAP)qword_14022DD88 + MaximumGroupCount, v5++);
              }
              while ( v5 < RssActiveProcessorCount );
              v4 = word_14022DD80;
            }
            qword_14022E208 = (PVOID)ExAllocatePool2(64LL, 4LL * v4, 1886614354LL);
            if ( qword_14022E208 )
            {
              qword_14022E210 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned __int16)word_14022DD80, 1886614354LL);
              BitMap = qword_14022E210 == 0LL ? 0xC0000017 : 0;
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
    unk_14022E228 = 0LL;
    xmmword_14022E238 = 0LL;
    xmmword_14022E248 = 0LL;
  }
LABEL_32:
  RssStartedModules |= 4uLL;
  return (unsigned int)BitMap;
}
