/*
 * XREFs of ?RaiseTaskbarWindow@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@0H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int __fastcall CTrustedComponentForegroundControl::RaiseTaskbarWindow(
        CTrustedComponentForegroundControl *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  CPrivilegedPresentationOperations *Ptr; // rcx
  __int64 v5; // r9
  signed int (__fastcall *v6)(CPrivilegedPresentationOperations *, __int64, __int64, unsigned int); // rax

  Ptr = (CPrivilegedPresentationOperations *)CApplicationManagerUtility::g_pIAMGlobals[17].Ptr;
  v5 = a4 != 0 ? 6 : 1;
  v6 = *(signed int (__fastcall **)(CPrivilegedPresentationOperations *, __int64, __int64, unsigned int))(*(_QWORD *)Ptr + 32LL);
  if ( v6 == CPrivilegedPresentationOperations::SetWindowBand )
  {
    return CPrivilegedPresentationOperations::SetWindowBand(Ptr, a2, a3, v5);
  }
  else
  {
    return v6(Ptr, a2, a3, v5);
  }
}
