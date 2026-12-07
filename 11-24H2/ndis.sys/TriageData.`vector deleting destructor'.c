/*
 * XREFs of ??_ETriageData@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TriageData@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

TriageData *__fastcall TriageData::`vector deleting destructor'(TriageData *this, char a2)
{
  TriageData::~TriageData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
