/*
 * XREFs of ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z
 */

__int64 __fastcall CFilePicker::PrepopulateCallingAppData(CFilePicker *this, HSTRING a2, HSTRING a3)
{
  __int64 result; // rax
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v8; // rax

  result = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( (int)result >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v8 = WindowsGetStringRawBuffer(a2, 0LL);
    return CCallerInformation::PopulateFromCallingProcess((CFilePicker *)((char *)this + 224), v8, StringRawBuffer);
  }
  return result;
}
