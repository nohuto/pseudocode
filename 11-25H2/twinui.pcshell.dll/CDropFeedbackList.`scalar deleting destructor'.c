/*
 * XREFs of ??_GCDropFeedbackList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDropFeedbackList@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CDropFeedbackList *__fastcall CDropFeedbackList::`scalar deleting destructor'(CDropFeedbackList *this, char a2)
{
  CDropFeedbackList::~CDropFeedbackList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
