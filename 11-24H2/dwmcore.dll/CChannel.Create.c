/*
 * XREFs of ?Create@CChannel@@SAJPEAVCInternalMilCmdConnection@@PEAUIDwmChannelProvider@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateChannel@CInternalMilCmdConnection@@QEAAJPEAUIDwmChannelProvider@@PEAPEAVCChannel@@@Z
 * Callees:
 *     ??0CChannel@@AEAA@PEAVCInternalMilCmdConnection@@PEAUIDwmChannelProvider@@@Z
 *     ??1?$com_ptr_t@VCChannel@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Release@CChannel@@UEAAKXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CChannel::Create(
        struct CInternalMilCmdConnection *a1,
        struct IDwmChannelProvider *a2,
        struct CChannel **a3)
{
  CChannel *v6; // rax
  CChannel *v7; // rax
  CChannel *v8; // rdi
  HANDLE EventW; // rax
  const char *v10; // r9
  int LastError; // eax
  unsigned int v12; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  CChannel *v15; // [rsp+48h] [rbp+20h] BYREF

  v6 = (CChannel *)DefaultHeap::AllocClear(0xC8uLL);
  if ( !v6 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v7 = CChannel::CChannel(v6, a1, a2);
  v8 = v7;
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v7 + 2);
  }
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)v8 + 12,
    EventW);
  if ( ((*((_QWORD *)v8 + 12) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    *((_DWORD *)v8 + 18) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 8) + 48LL))(*((_QWORD *)v8 + 8));
    goto LABEL_11;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                (wil::details::in1diag3 *)retaddr,
                (void *)0x42,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
                v10);
  v12 = LastError;
  if ( LastError >= 0 )
  {
LABEL_11:
    v15 = 0LL;
    *a3 = v8;
    wil::com_ptr_t<CChannel,wil::err_returncode_policy>::~com_ptr_t<CChannel,wil::err_returncode_policy>(&v15);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)retaddr,
    357LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
    (const char *)(unsigned int)LastError);
  if ( v8 )
  {
    CChannel::Release(v8);
  }
  return v12;
}
