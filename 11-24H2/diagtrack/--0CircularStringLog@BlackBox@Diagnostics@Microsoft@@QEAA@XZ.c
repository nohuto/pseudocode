/*
 * XREFs of ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180191484
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801640C4 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x180191508 (--$_Uninitialized_value_construct_n@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microso.c)
 *     ??1?$_Tidy_guard@V?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180191548 (--1-$_Tidy_guard@V-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTime.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@AEAV?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x180191568 (--$_Allocate_at_least_helper@V-$allocator@ULogEntry@-$CircularLog@UTriggerEventData@BlackBox@Dia.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::BlackBox::CircularStringLog *__fastcall Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog(
        Microsoft::Diagnostics::BlackBox::CircularStringLog *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  Microsoft::Diagnostics::BlackBox::CircularStringLog *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = this;
  std::_Mutex_base::_Mutex_base(this, 256);
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v6 = 100LL;
  v3 = std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>(
         v2,
         &v6);
  *((_QWORD *)this + 5) = v3;
  *((_QWORD *)this + 6) = v3;
  *((_QWORD *)this + 7) = v3 + 4800;
  *((_QWORD *)this + 6) = std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
                            *((_QWORD *)this + 5),
                            100LL);
  v5 = 0LL;
  std::_Tidy_guard<std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(&v5);
  return this;
}
