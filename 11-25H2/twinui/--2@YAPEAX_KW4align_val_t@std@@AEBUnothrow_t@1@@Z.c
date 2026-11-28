/*
 * XREFs of ??2@YAPEAX_KW4align_val_t@std@@AEBUnothrow_t@1@@Z @ 0x18011AC6C
 * Callers:
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18000BAA0 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KW4align_val_t@std@@@Z @ 0x18011ACA8 (--2@YAPEAX_KW4align_val_t@std@@@Z.c)
 */

__int64 __fastcall operator new(__int64 a1)
{
  __int64 result; // rax

  try
  {
    result = operator new(a1);
  }
  catch ( ... )
  {
    return 0LL;
  }
  return result;
}
