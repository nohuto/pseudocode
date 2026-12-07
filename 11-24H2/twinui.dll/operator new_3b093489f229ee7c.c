/*
 * XREFs of ??2@YAPEAX_KW4align_val_t@std@@AEBUnothrow_t@1@@Z
 * Callers:
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ
 * Callees:
 *     ??2@YAPEAX_KW4align_val_t@std@@@Z
 */

void *__fastcall operator new(size_t a1, size_t a2)
{
  void *result; // rax

  try
  {
    result = operator new(a1, a2);
  }
  catch ( ... )
  {
    return 0LL;
  }
  return result;
}
