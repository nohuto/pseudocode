/*
 * XREFs of ?RuntimeClassInitialize@CAudioDg_Driver@@QEAAJPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAudioDg_Driver@@UIAudioDgDriver@@PEAX@Details@WRL@Microsoft@@YAJPEAPEAUIAudioDgDriver@@$$QEAPEAX@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CAudioDg_Driver::RuntimeClassInitialize(void **this, void *a2)
{
  void **v2; // rdi
  HANDLE FileW; // rax
  const char *v6; // r9
  __int64 v7; // rdx
  HANDLE CurrentProcess; // rbx
  HANDLE v10; // rax
  void *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD BytesReturned; // [rsp+60h] [rbp+8h] BYREF
  void *InBuffer; // [rsp+70h] [rbp+18h] BYREF

  v2 = this + 3;
  FileW = CreateFileW(L"\\\\.\\audiodgdrvr", 0xC0000000, 0, 0LL, 3u, 0, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v2,
    FileW);
  if ( (((unsigned __int64)*v2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v7 = 369LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
             v6);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this + 2,
    0LL);
  CurrentProcess = GetCurrentProcess();
  v10 = GetCurrentProcess();
  if ( !DuplicateHandle(v10, a2, CurrentProcess, this + 2, 0, 0, 2u) )
  {
    v7 = 378LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
             v6);
  }
  v11 = *v2;
  InBuffer = this[2];
  BytesReturned = 0;
  if ( !DeviceIoControl(v11, 0x220004u, &InBuffer, 8u, 0LL, 0, &BytesReturned, 0LL) )
  {
    v7 = 385LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\audiopumpdspresourcemanager.cpp",
             v6);
  }
  return 0LL;
}
