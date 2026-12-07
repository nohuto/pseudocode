/*
 * XREFs of ?Start@CAudioPump_Dsp@@UEAAJPEA_JPEAUISaDeviceCallback@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioPump_Dsp::Start(
        CAudioPump_Dsp *this,
        __int64 *a2,
        struct ISaDeviceCallback *a3,
        struct IUnknown *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64 *, struct ISaDeviceCallback *, struct IUnknown *))(**((_QWORD **)this + 5) + 32LL))(
           *((_QWORD *)this + 5),
           a2,
           a3,
           a4);
}
