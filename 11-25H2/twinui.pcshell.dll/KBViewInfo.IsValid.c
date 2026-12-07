/*
 * XREFs of ?IsValid@KBViewInfo@@QEBA_NXZ
 * Callers:
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?GetApplicationViewIdIfExists@TouchKeyboardExperienceManager@@AEAA_NIAEAI@Z
 *     ?GetFirstViewTypeIfExists@TouchKeyboardExperienceManager@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall KBViewInfo::IsValid(KBViewInfo *this)
{
  char v1; // dl

  v1 = 0;
  if ( !*((_BYTE *)this + 32)
    && *((_BYTE *)this + 33)
    && *((_QWORD *)this + 7)
    && *(_DWORD *)(**((_QWORD **)this + 6) + 16LL) != -1 )
  {
    return *((_DWORD *)this + 26) != -1;
  }
  return v1;
}
