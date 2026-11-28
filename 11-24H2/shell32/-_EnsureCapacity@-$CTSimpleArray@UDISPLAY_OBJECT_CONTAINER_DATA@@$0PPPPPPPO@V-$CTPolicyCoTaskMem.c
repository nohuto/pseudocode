/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJ_K0@Z @ 0x1802FD34C
 * Callers:
 *     ??$_Add@AEBUDISPLAY_OBJECT_CONTAINER_DATA@@@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJAEBUDISPLAY_OBJECT_CONTAINER_DATA@@PEA_K@Z @ 0x1802F6618 (--$_Add@AEBUDISPLAY_OBJECT_CONTAINER_DATA@@@-$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PP.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180024D7C (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_EnsureCapacity(
        void *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  unsigned __int64 v5; // r10
  __int64 v6; // r11
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  void *v9; // rcx
  void *v10; // r11
  void *v11; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a1;
  v3 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    result = 0LL;
    if ( a2 > qword_1807459A0 )
    {
      v12 = 0LL;
      result = ULongLongMult(qword_1807459A0, 2uLL, &v12);
      if ( (int)result >= 0 )
      {
        v7 = v12;
        if ( v12 - v6 > 0x1000 )
          v7 = v6 + 4096;
        if ( v5 > v7 || v7 <= 0xFFFFFFFE )
        {
          v3 = v7;
          if ( v5 > v7 )
            v3 = v5;
        }
        v12 = 0LL;
        v11 = 0LL;
        result = ULongLongMult(v3, 0x218uLL, &v12);
        if ( (int)result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(v9, v8, v10, v12, &v11);
          if ( (int)result >= 0 )
          {
            qword_1807459A0 = v3;
            CDeviceEventHandler::s_saDOCD = v11;
          }
        }
      }
    }
  }
  return result;
}
