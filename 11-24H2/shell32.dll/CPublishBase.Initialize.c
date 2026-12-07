/*
 * XREFs of ?Initialize@CPublishBase@@UEAAJPEBG@Z
 * Callers:
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z
 *     CDiscretionaryShareUser_CreateInstance
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

int __fastcall CPublishBase::Initialize(CPublishBase *this, const unsigned __int16 *a2)
{
  int result; // eax

  if ( !a2 )
  {
    return PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)this + 3);
  }
  result = _AllocString<CTLocalAllocPolicy>((__int64)this, (__int64)a2, a2, (STRSAFE_LPWSTR *)this + 4);
  if ( result >= 0 )
  {
    return PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)this + 3);
  }
  return result;
}
