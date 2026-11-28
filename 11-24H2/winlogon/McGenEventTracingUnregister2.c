/*
 * XREFs of McGenEventTracingUnregister2 @ 0x1400A67A4
 * Callers:
 *     AutoUnregisterMicrosoft_Windows_Deplorch @ 0x1400A6630 (AutoUnregisterMicrosoft_Windows_Deplorch.c)
 * Callees:
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 McGenEventTracingUnregister2()
{
  ULONG v0; // ebx

  if ( !McGenTracingSupportInit || !Microsoft_Windows_Deplorch_Context )
    return 0LL;
  if ( McGenPreVista )
  {
    v0 = UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
    dword_1400E18A0 = 0;
    byte_1400E18A8 = 0;
    qword_1400E1888 = 0LL;
    if ( word_1400E18AA )
      memset_0(off_1400E18B0, 0, 4LL * (((unsigned __int16)word_1400E18AA - 1) / 32 + 1));
  }
  else
  {
    v0 = ((__int64 (*)(void))PfnEventUnregister)();
  }
  Microsoft_Windows_Deplorch_Context = 0LL;
  return v0;
}
