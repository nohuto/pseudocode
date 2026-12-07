/*
 * XREFs of ?OnTitleUpdated@CAppViewManager@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?UwpWindowUniversalPropertyChanged@UwpWindowEventDispatcher@@UEAAJPEAUIUniversalPropertyChangedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callees:
 *     ?GetApplicationByWindowInternal@CApplicationManager@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppViewManager::OnTitleUpdated(CAppViewManager *this, HWND a2)
{
  RTL_SRWLOCK *v4; // rbx
  CApplicationManager *v5; // rcx
  __int64 (__fastcall *v6)(CApplicationManager *, HWND, const struct _GUID *, void **); // rax
  int ApplicationByWindowInternal; // eax
  void *v8; // rcx
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK v11; // [rsp+48h] [rbp+10h]

  v4 = CApplicationManagerUtility::g_pIAMGlobals;
  v11 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v10 = 0LL;
  v5 = (CApplicationManager *)*((_QWORD *)this + 11);
  v6 = *(__int64 (__fastcall **)(CApplicationManager *, HWND, const struct _GUID *, void **))(*(_QWORD *)v5 + 40LL);
  if ( v6 == CApplicationManager::GetApplicationByWindowInternal )
  {
    ApplicationByWindowInternal = CApplicationManager::GetApplicationByWindowInternal(
                                    v5,
                                    a2,
                                    &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
                                    &v10);
  }
  else
  {
    ApplicationByWindowInternal = v6(v5, a2, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v10);
  }
  if ( ApplicationByWindowInternal >= 0 )
  {
    (*(void (__fastcall **)(void *, HWND))(*(_QWORD *)v10 + 200LL))(v10, a2);
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return 0LL;
}
