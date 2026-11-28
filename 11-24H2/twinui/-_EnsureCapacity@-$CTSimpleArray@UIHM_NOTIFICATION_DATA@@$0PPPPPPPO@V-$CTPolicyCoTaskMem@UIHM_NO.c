/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x180041A3C
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x180041744 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180035564 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D320 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  IMalloc *v10; // rcx
  void *v11; // r11
  void *v12; // r10
  void *v13; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    v5 = a1[3];
    result = 0LL;
    if ( a2 > v5 )
    {
      v14 = 0LL;
      v6 = 2 * v5;
      if ( is_mul_ok(v5, 2uLL) )
      {
        v7 = v5;
        v8 = v5 + 4096;
        if ( v7 <= 0x1000 )
          v8 = v6;
        if ( a2 > v8 )
        {
          v8 = a2;
        }
        else if ( v8 > 0xFFFFFFFE )
        {
          v8 = 4294967294LL;
        }
        v14 = 0LL;
        v13 = 0LL;
        result = ULongLongMult(v8, 0x40uLL, &v14);
        if ( (int)result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(v10, v9, v11, v14, &v13);
          v12 = v13;
          if ( (int)result >= 0 )
          {
            a1[3] = v8;
            *a1 = v12;
          }
        }
      }
      else
      {
        return 2147942934LL;
      }
    }
  }
  return result;
}
