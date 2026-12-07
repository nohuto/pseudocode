/*
 * XREFs of ??0CHidInput@@IEAA@XZ
 * Callers:
 *     CHidInput_CreateInstance
 * Callees:
 *     ??0CBaseInput@@IEAA@KKW4_InputSensorName@@@Z
 */

CHidInput *__fastcall CHidInput::CHidInput(CHidInput *this)
{
  CHidInput *result; // rax

  CBaseInput::CBaseInput((__int64)this, 60, 2, 2);
  *(_QWORD *)this = &CHidInput::`vftable';
  *((_DWORD *)this + 332) = 0;
  *(_QWORD *)((char *)this + 1404) = 0xFFFFFFFFLL;
  *((_DWORD *)this + 353) = 0;
  result = this;
  *((_QWORD *)this + 177) = 0LL;
  return result;
}
