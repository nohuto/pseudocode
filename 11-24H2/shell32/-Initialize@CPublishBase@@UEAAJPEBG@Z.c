/*
 * XREFs of ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x180490160
 * Callers:
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x1804901B0 (-Initialize@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x1804901F0 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x180490230 (-Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x180495108 (CDiscretionaryShareUser_CreateInstance.c)
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800F1B68 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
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
