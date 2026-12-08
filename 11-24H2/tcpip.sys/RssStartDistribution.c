/*
 * XREFs of RssStartDistribution
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     RssAllocateBitMap
 *     WPP_SF_d
 */

__int64 RssStartDistribution()
{
  int BitMap; // ebx
  __int64 v1; // rdx
  RTL_BITMAP *v2; // rdx
  unsigned int i; // edi
  unsigned __int16 v4; // cx
  unsigned int v5; // ebx
  USHORT MaximumGroupCount; // dx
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
  BitMap = NetioInitializeWorkQueue(
             (__int64)&unk_14022E228,
             (__int64)RssWorkQueueRoutine,
             (__int64)TcpipDriverObject,
             0LL);
  if ( BitMap >= 0 )
  {
    RssMaxProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    RssActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    RssProcessorBlocks = ExAllocatePool2(
                           POOL_FLAG_NON_PAGED,
                           (unsigned __int64)(unsigned int)RssMaxProcessorCount << 6,
                           'pssR');
    if ( RssProcessorBlocks )
    {
      qword_14022E1F8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)RssMaxProcessorCount, 'pssR');
      if ( qword_14022E1F8 )
      {
        qword_14022E200 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)RssMaxProcessorCount, 'pssR');
        if ( qword_14022E200 )
        {
          BitMap = RssAllocateBitMap(&BitMapHeader, v1, 0x70737352u);
          if ( BitMap < 0 )
          {
            goto LABEL_32;
          }
          qword_14022DD88 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * (unsigned __int16)word_14022DD80, 'pssR');
          v2 = (RTL_BITMAP *)qword_14022DD88;
          if ( qword_14022DD88 )
          {
            for ( i = 0; ; ++i )
            {
              v4 = word_14022DD80;
              if ( i >= (unsigned __int16)word_14022DD80 )
              {
                break;
              }
              BitMap = RssAllocateBitMap(&v2[i], (__int64)v2, 0x70737352u);
              if ( BitMap < 0 )
              {
                goto LABEL_32;
              }
              v2 = (RTL_BITMAP *)qword_14022DD88;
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
                {
                  __int2c();
                }
                if ( KeQueryLogicalProcessorRelationship(&ProcNumber, RelationNumaNode, &Information, &Length) < 0 )
                {
                  __int2c();
                }
                if ( &Information.SharedComputeUnit + 1 > (SHARED_COMPUTE_UNIT_RELATIONSHIP *)((char *)&Information
                                                                                             + Length) )
                {
                  __int2c();
                }
                if ( Information.Size != Length )
                {
                  __int2c();
                }
                if ( Information.Relationship != RelationNumaNode )
                {
                  __int2c();
                }
                MaximumGroupCount = Information.Group.MaximumGroupCount;
                *((_WORD *)RssProcessorBlocks + 32 * (unsigned __int64)v5 + 2) = Information.Group.MaximumGroupCount;
                RtlSetBit((PRTL_BITMAP)qword_14022DD88 + MaximumGroupCount, v5++);
              }
              while ( v5 < RssActiveProcessorCount );
              v4 = word_14022DD80;
            }
            qword_14022E208 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * v4, 'pssR');
            if ( qword_14022E208 )
            {
              qword_14022E210 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned __int16)word_14022DD80, 'pssR');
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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_4ff45306d73e32b9f53a24e26b80ed3b_Traceguids, BitMap);
    }
    unk_14022E228 = 0LL;
    xmmword_14022E238 = 0LL;
    xmmword_14022E248 = 0LL;
  }
LABEL_32:
  RssStartedModules |= 4uLL;
  return (unsigned int)BitMap;
}
