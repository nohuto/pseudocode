/*
 * XREFs of ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z @ 0x1802B6FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B6D38 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x1802B8764 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::PrepopulateCallingAppData(CFilePicker *this, HSTRING a2, HSTRING a3)
{
  __int64 result; // rax
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v8; // rax

  result = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( (int)result >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v8 = WindowsGetStringRawBuffer(a2, 0LL);
    return CCallerInformation::PopulateFromCallingProcess((CFilePicker *)((char *)this + 224), v8, StringRawBuffer);
  }
  return result;
}
