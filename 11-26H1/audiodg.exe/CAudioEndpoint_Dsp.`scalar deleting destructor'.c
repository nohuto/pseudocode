/*
 * XREFs of ??_GCAudioEndpoint_Dsp@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioEndpoint_Dsp@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAudioEndpoint_Dsp *__fastcall CAudioEndpoint_Dsp::`scalar deleting destructor'(CAudioEndpoint_Dsp *this, char a2)
{
  CAudioEndpoint_Dsp::~CAudioEndpoint_Dsp(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
