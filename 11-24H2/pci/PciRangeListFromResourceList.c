/*
 * XREFs of PciRangeListFromResourceList @ 0x14006EB9C
 * Callers:
 *     PciProgramIoArbiter @ 0x14006DE04 (PciProgramIoArbiter.c)
 *     PciProgramMemoryArbiter @ 0x14006E7F4 (PciProgramMemoryArbiter.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     PciArbiterTrace @ 0x140070F38 (PciArbiterTrace.c)
 */

__int64 __fastcall PciRangeListFromResourceList(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        PRTL_RANGE_LIST InvertedRangeList)
{
  __int64 v6; // rbx
  unsigned __int8 *v8; // r14
  int v9; // eax
  int v10; // ecx
  NTSTATUS v11; // eax
  unsigned __int32 v12; // ebx
  __int16 v13; // ax
  bool i; // zf
  ULONGLONG v15; // rcx
  const char *v16; // r9
  ULONG Flags[2]; // [rsp+20h] [rbp-40h]
  PVOID UserData; // [rsp+28h] [rbp-38h]
  struct _RTL_RANGE_LIST RangeList; // [rsp+40h] [rbp-20h] BYREF
  ULONGLONG Start; // [rsp+90h] [rbp+30h] BYREF
  PVOID v22; // [rsp+A0h] [rbp+40h] BYREF

  Start = 0LL;
  v22 = 0LL;
  v6 = a4;
  memset(&RangeList, 0, sizeof(RangeList));
  PciArbiterTrace(a2, 4LL, "PciRangeListFromResourceList", "Unpack the resource descriptors into a range list:");
  RtlInitializeRangeList(&RangeList);
  v8 = &a3[20 * v6];
  while ( a3 < v8 )
  {
    v9 = *a3;
    v10 = *(_DWORD *)(a2 + 32);
    if ( v9 == v10 || (_BYTE)v9 == 7 && v10 == 3 )
    {
      v11 = (*(__int64 (__fastcall **)(unsigned __int8 *, ULONGLONG *, PVOID *))(a2 + 136))(a3, &Start, &v22);
      v12 = v11;
      if ( v11 < 0 )
      {
        LODWORD(UserData) = 332;
        v16 = "UnpackResource failed (0x%x) at line %d.";
LABEL_23:
        Flags[0] = v11;
        PciArbiterTrace(a2, 2LL, "PciRangeListFromResourceList", v16, *(_QWORD *)Flags, UserData);
        goto LABEL_25;
      }
      PciArbiterTrace(
        a2,
        4LL,
        "PciRangeListFromResourceList",
        "  Unpacked Resource: 0x%x - 0x%x (0x%x).",
        Start,
        (_DWORD)v22 + Start - 1,
        (_DWORD)v22);
      if ( v22 )
      {
        v11 = RtlAddRange(&RangeList, Start, (ULONGLONG)v22 + Start - 1, 0, 3u, 0LL, 0LL);
        v12 = v11;
        if ( v11 < 0 )
        {
          LODWORD(UserData) = 369;
LABEL_20:
          v16 = "RtlAddRange failed (%08X) at line %d.";
          goto LABEL_23;
        }
        if ( *a3 == 1 )
        {
          v13 = *((_WORD *)a3 + 1);
          if ( (v13 & 0xC) != 0 )
          {
            for ( i = (v13 & 4) == 0; ; i = (a3[2] & 4) == 0 )
            {
              v15 = i ? Start + 4096 : Start + 1024;
              Start = v15;
              if ( v15 >= 0x10000 )
                break;
              v11 = RtlAddRange(&RangeList, v15, (ULONGLONG)v22 + v15 - 1, 0, 3u, 0LL, 0LL);
              v12 = v11;
              if ( v11 < 0 )
              {
                LODWORD(UserData) = 404;
                goto LABEL_20;
              }
            }
          }
        }
      }
    }
    a3 += 20;
  }
  v12 = RtlInvertRangeList(InvertedRangeList, &RangeList);
LABEL_25:
  RtlFreeRangeList(&RangeList);
  return v12;
}
