/*
 * XREFs of ??_GCHolographicExclusivePresentData@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECHolographicExclusivePresentData@@G7EAAPEAXI@Z
 * Callees:
 *     ??1CHolographicExclusivePresentData@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CHolographicExclusivePresentData *__fastcall CHolographicExclusivePresentData::`scalar deleting destructor'(
        CHolographicExclusivePresentData *this,
        char a2)
{
  CHolographicExclusivePresentData::~CHolographicExclusivePresentData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
