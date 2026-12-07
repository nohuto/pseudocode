/*
 * XREFs of ??_ECDropFeedback@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDropFeedback@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CDropFeedback *__fastcall CDropFeedback::`vector deleting destructor'(CDropFeedback *this, char a2)
{
  CDropFeedback::~CDropFeedback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
