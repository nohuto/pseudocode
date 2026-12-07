/*
 * XREFs of ??_GCImpressionData@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImpressionData@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CImpressionData *__fastcall CImpressionData::`scalar deleting destructor'(CImpressionData *this, char a2)
{
  CImpressionData::~CImpressionData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
