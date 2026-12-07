/*
 * XREFs of ??_GCAudioPump_Dsp@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioPump_Dsp@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAudioPump_Dsp *__fastcall CAudioPump_Dsp::`scalar deleting destructor'(CAudioPump_Dsp *this, char a2)
{
  CAudioPump_Dsp::~CAudioPump_Dsp(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
