/*
 * XREFs of ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x180109A2C
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x18004E890 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputDialExperienceManager::UnregisterWindowMessageServiceEvents(CInputDialExperienceManager *this)
{
  unsigned int *v2; // rbp
  unsigned int *i; // rsi
  __int64 v4; // rax

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x616u,
    "UnregisterWindowMessageService");
  if ( *((_QWORD *)this + 65) )
  {
    v2 = (unsigned int *)*((_QWORD *)this + 67);
    for ( i = (unsigned int *)*((_QWORD *)this + 66); i != v2; ++i )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 65) + 32LL))(*((_QWORD *)this + 65), *i);
    v4 = *((_QWORD *)this + 66);
    if ( v4 != *((_QWORD *)this + 67) )
      *((_QWORD *)this + 67) = v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 65);
  }
  return 0LL;
}
