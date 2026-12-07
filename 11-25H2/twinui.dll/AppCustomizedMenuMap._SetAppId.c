/*
 * XREFs of ?_SetAppId@AppCustomizedMenuMap@@AEAAJPEBG@Z
 * Callers:
 *     ?LookupAndSetAppId@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppId@InputGlobalToolHandler@@QEAAJPEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_SetAppId(AppCustomizedMenuMap *this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // r8
  const char *v5; // r9
  const unsigned __int16 *v6; // rdx
  InputGlobalToolHandler *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    1370,
    "_SetAppId: appId=%ws",
    a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v12, (RTL_SRWLOCK *)this + 29);
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  try
  {
    std::wstring::assign((char *)this + 240, a2, v4);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
    v6 = a2;
    v7 = (InputGlobalToolHandler *)*((_QWORD *)this + 37);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x560,
                           (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           v5);
  }
  v8 = InputGlobalToolHandler::SetAppId(v7, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1378LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
