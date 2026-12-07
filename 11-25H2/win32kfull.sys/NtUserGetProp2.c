/*
 * XREFs of NtUserGetProp2
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CaptureAtomName@@YAHPEAU_UNICODE_STRING@@PEAG_K@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     Feature_829055289__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

HANDLE NtUserGetProp2(HWND WindowHandle, PCUNICODE_STRING String)
{
  void *Prop; // rdi
  __int64 v5; // rsi
  struct _RTL_ATOM_TABLE *v6; // rax
  __int64 v7; // rbx
  int v8; // eax
  ULONG v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  USHORT Atom; // [rsp+20h] [rbp-248h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-240h] BYREF
  __int64 v15; // [rsp+30h] [rbp-238h]
  WCHAR AtomName[256]; // [rsp+40h] [rbp-228h] BYREF

  EnterSharedCrit(0LL, 1LL);
  Prop = 0LL;
  v14[0] = 0;
  v15 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
  v5 = ValidatePropWindow((__int64)WindowHandle, 0);
  if ( v5 && (unsigned int)CaptureAtomName((struct _UNICODE_STRING *)String, (char *)AtomName) )
  {
    v6 = (struct _RTL_ATOM_TABLE *)UserGlobalAtomTableCallout();
    v7 = (__int64)v6;
    if ( v6 )
    {
      Atom = 0;
      v8 = RtlLookupAtomInAtomTable(v6, AtomName, &Atom);
      if ( v8 < 0 )
      {
        v9 = RtlNtStatusToDosError(v8);
        UserSetLastError(v9);
        Atom = 0;
      }
      else
      {
        Prop = (void *)GetProp(v5, Atom, 0);
      }
      if ( (unsigned int)Feature_829055289__private_IsEnabledDeviceUsageNoInline() )
      {
        RtlDereferenceAtomTable(v7);
      }
    }
    else
    {
      UserSetLastError(5);
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
  UserSessionSwitchLeaveCrit(v11, v10);
  return Prop;
}
