/*
 * XREFs of ?SetCompositionInputHandle@CInputSinkStruct@@AEAAXPEAX@Z
 * Callers:
 *     ??$SAFE_DELETE@VCInputSinkStruct@@@@YAXAEAPEAVCInputSinkStruct@@@Z
 *     ?ReplaceInputHandle@CInputSinkStruct@@QEAAJPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall CInputSinkStruct::SetCompositionInputHandle(CInputSinkStruct *this, __int64 a2)
{
  __int64 *v2; // rdi
  CInputSinkStruct *v3; // rbx

  v2 = (__int64 *)((char *)this + 64);
  v3 = this;
  if ( *((_QWORD *)this + 8) )
  {
    NotifyInputSinkRemoved();
    while ( v3 != (CInputSinkStruct *)v2 )
    {
      *((_QWORD *)v3 + 1) = 0LL;
      v3 = (CInputSinkStruct *)((char *)v3 + 16);
    }
    NtCloseCompositionInputSink(*v2);
  }
  *v2 = a2;
}
