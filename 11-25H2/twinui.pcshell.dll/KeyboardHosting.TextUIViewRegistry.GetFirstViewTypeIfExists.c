/*
 * XREFs of ?GetFirstViewTypeIfExists@TextUIViewRegistry@KeyboardHosting@@QEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 * Callers:
 *     ?GetFirstViewTypeIfExists@TouchKeyboardExperienceManager2@@UEAAJIPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAE@Z
 * Callees:
 *     ?GetFirstViewType@TextUIViewInfo@KeyboardHosting@@QEBA?AW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@XZ
 *     ?IsValid@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

char __fastcall KeyboardHosting::TextUIViewRegistry::GetFirstViewTypeIfExists(
        RTL_SRWLOCK *this,
        int a2,
        enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *a3)
{
  KeyboardHosting::TextUIViewInfo **Ptr; // r9
  KeyboardHosting::TextUIViewInfo **v7; // r8
  __int64 *v8; // r9
  int FirstViewType; // eax
  RTL_SRWLOCK *v10; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)a3 = 11;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, this);
  Ptr = (KeyboardHosting::TextUIViewInfo **)this[1].Ptr;
  v7 = (KeyboardHosting::TextUIViewInfo **)this[2].Ptr;
  while ( 1 )
  {
    if ( Ptr == v7 )
    {
      v10 = SRWLock;
      goto LABEL_11;
    }
    if ( KeyboardHosting::TextUIViewInfo::IsValid(*Ptr) && *(_DWORD *)*v8 == a2 )
    {
      break;
    }
    Ptr = (KeyboardHosting::TextUIViewInfo **)(v8 + 2);
  }
  FirstViewType = KeyboardHosting::TextUIViewInfo::GetFirstViewType(*v8);
  v10 = SRWLock;
  if ( FirstViewType != -1 )
  {
    *(_DWORD *)a3 = FirstViewType;
    if ( v10 )
    {
      ReleaseSRWLockShared(v10);
    }
    return 1;
  }
LABEL_11:
  if ( v10 )
  {
    ReleaseSRWLockShared(v10);
  }
  return 0;
}
