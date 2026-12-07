/*
 * XREFs of ?IsValid@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 * Callers:
 *     ?FindFrameWrapper@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@AEAV?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?GetApplicationViewIdIfExists@TextUIViewRegistry@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@IAEAI@Z
 *     ?GetFirstViewTypeIfExists@TextUIViewRegistry@KeyboardHosting@@QEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?GetPrimaryViewId_NoLock@TextUIViewRegistry@KeyboardHosting@@AEBAIXZ
 *     ?IsTouchKeyboardViewId@TextUIViewRegistry@KeyboardHosting@@QEBA_NI@Z
 * Callees:
 *     ?GetFirstViewType@TextUIViewInfo@KeyboardHosting@@QEBA?AW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@XZ
 */

bool __fastcall KeyboardHosting::TextUIViewInfo::IsValid(KeyboardHosting::TextUIViewInfo *this)
{
  __int64 v1; // rcx

  if ( *((_BYTE *)this + 91)
    || !*((_BYTE *)this + 88)
    || (unsigned int)KeyboardHosting::TextUIViewInfo::GetFirstViewType((__int64)this) == -1 )
  {
    return 0;
  }
  if ( *(_BYTE *)(v1 + 8) == 2 )
  {
    return 1;
  }
  return *(_DWORD *)v1 != -1;
}
