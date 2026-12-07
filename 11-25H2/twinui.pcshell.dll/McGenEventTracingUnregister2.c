/*
 * XREFs of McGenEventTracingUnregister2
 * Callers:
 *     AutoUnregisterMicrosoft_Windows_Deplorch
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 McGenEventTracingUnregister2()
{
  ULONG v0; // ebx

  if ( !McGenTracingSupportInit || !Microsoft_Windows_Deplorch_Context )
  {
    return 0LL;
  }
  if ( McGenPreVista )
  {
    v0 = UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
    dword_1809568A0 = 0;
    byte_1809568A8 = 0;
    qword_180956888 = 0LL;
    if ( word_1809568AA )
    {
      memset_0(off_1809568B0, 0, 4LL * (((unsigned __int16)word_1809568AA - 1) / 32 + 1));
    }
  }
  else
  {
    v0 = ((__int64 (*)(void))PfnEventUnregister)();
  }
  Microsoft_Windows_Deplorch_Context = 0LL;
  return v0;
}
