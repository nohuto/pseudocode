/*
 * XREFs of ?GetChromeOptions@CApplicationFrameWrapper@@UEAAJPEAW4APPLICATION_FRAME_CHROME_OPTIONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationFrameWrapper::GetChromeOptions(
        CApplicationFrameWrapper *this,
        enum APPLICATION_FRAME_CHROME_OPTIONS *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, enum APPLICATION_FRAME_CHROME_OPTIONS *))(**((_QWORD **)this + 13) + 104LL))(
           *((_QWORD *)this + 13),
           a2);
}
