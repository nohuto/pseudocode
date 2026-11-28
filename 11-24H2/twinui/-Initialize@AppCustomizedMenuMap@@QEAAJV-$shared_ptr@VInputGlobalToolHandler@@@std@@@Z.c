/*
 * XREFs of ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x180242698
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x1800C7CC4 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C54 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800F4BA4 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180100FD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::Initialize(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx
  const char *v7; // r9
  std::_Ref_count_base *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp+10h]

  v14 = a2;
  v2 = a2;
  v4 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
         &v10,
         a2);
  v5 = *v4;
  *v4 = *(_QWORD *)(a1 + 296);
  *(_QWORD *)(a1 + 296) = v5;
  v6 = v4[1];
  v4[1] = *(_QWORD *)(a1 + 304);
  *(_QWORD *)(a1 + 304) = v6;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v13, (RTL_SRWLOCK *)(a1 + 232));
  if ( !*(_QWORD *)(a1 + 256) )
  {
    try
    {
      std::wstring::assign((char *)(a1 + 240), L"Microsoft.Windows.Explorer", 0x1AuLL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xCE,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
      v2 = v14;
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
  v8 = (std::_Ref_count_base *)v2[1];
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return 0LL;
}
