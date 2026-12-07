/*
 * XREFs of ??_GPositionAdjustmentHistory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PositionAdjustmentHistory@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PositionAdjustmentHistory *__fastcall PositionAdjustmentHistory::`scalar deleting destructor'(
        PositionAdjustmentHistory *this,
        char a2)
{
  PositionAdjustmentHistory::~PositionAdjustmentHistory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
