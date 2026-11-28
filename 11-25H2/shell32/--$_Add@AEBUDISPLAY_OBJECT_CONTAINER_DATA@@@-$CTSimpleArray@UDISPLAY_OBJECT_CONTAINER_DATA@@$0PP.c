/*
 * XREFs of ??$_Add@AEBUDISPLAY_OBJECT_CONTAINER_DATA@@@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJAEBUDISPLAY_OBJECT_CONTAINER_DATA@@PEA_K@Z @ 0x1802FE3B8
 * Callers:
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x180307500 (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJ_K0@Z @ 0x18030448C (-_EnsureCapacity@-$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

__int64 __fastcall CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_Add<DISPLAY_OBJECT_CONTAINER_DATA const &>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  __int64 v3; // rcx
  int v4; // r9d
  _OWORD *v6; // r8
  __int64 v7; // rax
  __int128 v8; // xmm1

  v3 = qword_180760B10;
  v4 = 0;
  if ( qword_180760B10 == qword_180760B20 )
  {
    v4 = CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_EnsureCapacity(
           qword_180760B10,
           qword_180760B10 + 1,
           a3,
           0LL);
    if ( v4 < 0 )
      return (unsigned int)v4;
    v3 = qword_180760B10;
  }
  qword_180760B10 = v3 + 1;
  v6 = (char *)CDeviceEventHandler::s_saDOCD + 536 * v3;
  if ( v6 )
  {
    v7 = 4LL;
    do
    {
      *v6 = *a2;
      v6[1] = a2[1];
      v6[2] = a2[2];
      v6[3] = a2[3];
      v6[4] = a2[4];
      v6[5] = a2[5];
      v6[6] = a2[6];
      v6 += 8;
      v8 = a2[7];
      a2 += 8;
      *(v6 - 1) = v8;
      --v7;
    }
    while ( v7 );
    *v6 = *a2;
    *((_QWORD *)v6 + 2) = *((_QWORD *)a2 + 2);
  }
  return (unsigned int)v4;
}
