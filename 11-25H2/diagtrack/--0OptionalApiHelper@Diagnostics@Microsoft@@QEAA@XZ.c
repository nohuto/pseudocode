/*
 * XREFs of ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180195284
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180163484 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 */

Microsoft::Diagnostics::OptionalApiHelper *__fastcall Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  Microsoft::Diagnostics::OptionalApiHelper *result; // rax

  *(_DWORD *)this = 0;
  *((_BYTE *)this + 4) = 0;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 8), 256);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 40), 256);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 72), 256);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 104), 256);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 136), 256);
  *((_QWORD *)this + 21) = 0LL;
  result = this;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  return result;
}
