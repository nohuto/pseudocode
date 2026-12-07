/*
 * XREFs of ?IsTouchKeyboardViewId@TextUIViewRegistry@KeyboardHosting@@QEBA_NI@Z
 * Callers:
 *     ?FireInputPaneHidingEvent@TextUIController@KeyboardHosting@@QEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 *     ?OnInputAppRequestedHide@TextUIController@KeyboardHosting@@QEAAJI_N@Z
 *     ?OnInputAppRequestedShow@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@UTextUIViewOptions@2@@Z
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 * Callees:
 *     ?IsValid@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

char __fastcall KeyboardHosting::TextUIViewRegistry::IsTouchKeyboardViewId(RTL_SRWLOCK *this, int a2)
{
  KeyboardHosting::TextUIViewInfo **Ptr; // r8
  KeyboardHosting::TextUIViewInfo **v5; // rdx
  _QWORD *v6; // r8
  _DWORD *v7; // rcx
  unsigned int *i; // rax
  int v9; // r8d
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 != -1 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, this);
    Ptr = (KeyboardHosting::TextUIViewInfo **)this[1].Ptr;
    v5 = (KeyboardHosting::TextUIViewInfo **)this[2].Ptr;
    while ( Ptr != v5 )
    {
      if ( KeyboardHosting::TextUIViewInfo::IsValid(*Ptr) )
      {
        v7 = (_DWORD *)*v6;
        if ( *(_DWORD *)*v6 == a2 )
        {
          for ( i = (unsigned int *)*((_QWORD *)v7 + 3); i != *((unsigned int **)v7 + 4); ++i )
          {
            if ( *i <= 0xE )
            {
              v9 = 16769;
              if ( _bittest(&v9, *i) )
              {
                if ( SRWLock )
                {
                  ReleaseSRWLockShared(SRWLock);
                }
                return 1;
              }
            }
          }
          break;
        }
      }
      Ptr = (KeyboardHosting::TextUIViewInfo **)(v6 + 2);
    }
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
  }
  return 0;
}
