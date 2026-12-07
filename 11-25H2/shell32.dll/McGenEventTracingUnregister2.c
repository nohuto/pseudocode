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
    dword_18075BA90 = 0;
    byte_18075BA98 = 0;
    qword_18075BA78 = 0LL;
    if ( word_18075BA9A )
    {
      memset_0(off_18075BAA0, 0, 4LL * (((unsigned __int16)word_18075BA9A - 1) / 32 + 1));
    }
  }
  else
  {
    v0 = ((__int64 (*)(void))PfnEventUnregister)();
  }
  Microsoft_Windows_Deplorch_Context = 0LL;
  return v0;
}
