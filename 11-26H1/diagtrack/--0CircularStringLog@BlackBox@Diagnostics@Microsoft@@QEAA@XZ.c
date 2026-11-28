/*
 * XREFs of ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF474
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B2E04 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180167010 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801DF504 (--$_Uninitialized_value_construct_n@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microso.c)
 *     ??1?$_Tidy_guard@V?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801DF57C (--1-$_Tidy_guard@V-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTime.c)
 */

Microsoft::Diagnostics::BlackBox::CircularStringLog *__fastcall Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog(
        Microsoft::Diagnostics::BlackBox::CircularStringLog *this)
{
  __int64 v2; // rcx
  unsigned __int64 size_of; // rax
  char *v4; // rax
  Microsoft::Diagnostics::BlackBox::CircularStringLog *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  std::_Mutex_base::_Mutex_base(this, 256);
  *(_DWORD *)(v2 + 80) = 0;
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 96) = 0LL;
  *(_QWORD *)(v2 + 104) = 0LL;
  size_of = std::_Get_size_of_n<48>(0x64uLL);
  v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *((_QWORD *)this + 11) = v4;
  *((_QWORD *)this + 12) = v4;
  *((_QWORD *)this + 13) = v4 + 4800;
  *((_QWORD *)this + 12) = std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
                             *((_QWORD *)this + 11),
                             100LL);
  v6 = 0LL;
  std::_Tidy_guard<std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(&v6);
  return this;
}
