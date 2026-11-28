/*
 * XREFs of ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EB550
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801640C4 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002BA98 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::InProcCallbacks *__fastcall Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks(
        Microsoft::Diagnostics::InProcCallbacks *this)
{
  Microsoft::Diagnostics::InProcCallbacks *result; // rax

  Microsoft::Diagnostics::TpSerialWork::TpSerialWork(this);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 72), 256);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 120), 256);
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 168), 256);
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 216), 256);
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 264), 256);
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 312), 256);
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 360), 256);
  result = this;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  return result;
}
