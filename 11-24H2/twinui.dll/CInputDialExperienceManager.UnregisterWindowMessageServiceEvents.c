/*
 * XREFs of ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInputDialExperienceManager::UnregisterWindowMessageServiceEvents(CInputDialExperienceManager *this)
{
  unsigned int *v2; // rbp
  unsigned int *i; // rsi
  __int64 v4; // rax

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1558,
    "UnregisterWindowMessageService");
  if ( *((_QWORD *)this + 65) )
  {
    v2 = (unsigned int *)*((_QWORD *)this + 67);
    for ( i = (unsigned int *)*((_QWORD *)this + 66); i != v2; ++i )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 65) + 32LL))(*((_QWORD *)this + 65), *i);
    }
    v4 = *((_QWORD *)this + 66);
    if ( v4 != *((_QWORD *)this + 67) )
    {
      *((_QWORD *)this + 67) = v4;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 65);
  }
  return 0LL;
}
