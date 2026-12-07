/*
 * XREFs of ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z
 * Callees:
 *     ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_InitializeExperienceId(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  CShellExperienceDispatcher *v4; // rcx
  int ExperienceIdForView; // ebx
  __int64 (__fastcall ****Ptr)(__int64, GUID *, __int64 *); // rbx
  __int64 (__fastcall ****v7)(__int64, GUID *, __int64 *); // rbp
  int v9; // eax
  char v10; // bp
  char v11; // r15
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF
  __int64 (__fastcall ***v14)(__int64, GUID *, __int64 *); // [rsp+88h] [rbp+20h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ExperienceIdForView = CShellExperienceDispatcher::_GetExperienceIdForView(v4, a2, &string);
  if ( ExperienceIdForView >= 0 )
  {
    AcquireSRWLockExclusive(this + 38);
    Ptr = (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))this[30].Ptr;
    v14 = (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2;
    v7 = (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))this[31].Ptr;
    while ( Ptr != v7 && !ShellExperienceViewFindByView::operator()(&v14, Ptr) )
    {
      Ptr += 3;
    }
    if ( Ptr == this[31].Ptr )
    {
      if ( this != (RTL_SRWLOCK *)-304LL )
      {
        ReleaseSRWLockExclusive(this + 38);
      }
    }
    else
    {
      if ( Ptr[1] )
      {
        v10 = 0;
        v11 = *((_BYTE *)Ptr + 16);
        *((_BYTE *)Ptr + 16) = 0;
      }
      else
      {
        v10 = 1;
        v11 = 1;
        WindowsDeleteString(0LL);
        Ptr[1] = 0LL;
        Ptr[1] = (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))string;
        string = 0LL;
      }
      if ( this != (RTL_SRWLOCK *)-304LL )
      {
        ReleaseSRWLockExclusive(this + 38);
      }
      if ( v10 )
      {
        v9 = CShellExperienceDispatcher::_NotifyListener(
               (__int64)this,
               (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2,
               0,
               0LL,
               0LL);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1170LL,
            (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellex"
                     "periencedispatcher.cpp",
            (const char *)(unsigned int)v9);
        }
      }
      if ( v11 )
      {
        CShellExperienceDispatcher::_FlushQueuedEvents(this, a2);
      }
    }
    ExperienceIdForView = 0;
  }
  WindowsDeleteString(string);
  return (unsigned int)ExperienceIdForView;
}
