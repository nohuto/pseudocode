/*
 * XREFs of ?Open@CInputSink@@UEAAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 * Callers:
 *     ?Open@CompositionObject@@SAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 * Callees:
 *     UserUnsafeIsProcessDwm
 */

__int64 __fastcall CInputSink::Open(CInputSink *this, struct _WIN32_OPENMETHOD_PARAMETERS *a2, __int64 a3)
{
  int IsProcessDwm; // eax
  unsigned int v6; // r8d

  IsProcessDwm = UserUnsafeIsProcessDwm(*((_QWORD *)a2 + 3), (__int64)a2, a3);
  v6 = 0;
  if ( !IsProcessDwm && *((_QWORD *)a2 + 3) != *((_QWORD *)this + 4) )
  {
    return (unsigned int)-1073741637;
  }
  return v6;
}
