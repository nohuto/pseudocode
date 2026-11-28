/*
 * XREFs of ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x18049B8D0
 * Callers:
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x18049B920 (-Initialize@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x18049B960 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x18049B9A0 (-Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x1804A0878 (CDiscretionaryShareUser_CreateInstance.c)
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800E9408 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

int __fastcall CPublishBase::Initialize(CPublishBase *this, const unsigned __int16 *a2)
{
  int result; // eax

  if ( !a2 )
    return PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)this + 3);
  result = _AllocString<CTLocalAllocPolicy>((__int64)this, (__int64)a2, a2, (STRSAFE_LPWSTR *)this + 4);
  if ( result >= 0 )
    return PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)this + 3);
  return result;
}
