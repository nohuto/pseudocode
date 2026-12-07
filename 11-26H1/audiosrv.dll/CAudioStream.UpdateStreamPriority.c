/*
 * XREFs of ?UpdateStreamPriority@CAudioStream@@QEAAJXZ
 * Callers:
 *     ?AddStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     ?SetVolumeAllStreams@CAudioSession@@IEAAXW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 *     ?StartStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     ?StopStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAudioStream::UpdateStreamPriority(CAudioStream *this)
{
  int v2; // edi
  char v3; // si
  __int64 v4; // rbx
  char v5; // al
  _DWORD *v6; // rdx
  unsigned int v7; // edi
  unsigned int v8; // esi
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 120LL))(*((_QWORD *)this + 9));
  v3 = *((_BYTE *)this + 232);
  v4 = *((unsigned int *)this + 100);
  v5 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 64LL))((char *)this + 8);
  v6 = &unk_18019AA20;
  if ( v5 )
  {
    v6 = &unk_18019AA80;
  }
  v7 = (v3 == 0) + 2 * ((v2 != 0 ? 0x10 : 0) + v6[v4]);
  v8 = *((_DWORD *)this + 59);
  if ( v7 == v8 )
  {
    return 0LL;
  }
  *((_DWORD *)this + 59) = v7;
  v9 = *((_QWORD *)this + 1);
  v15 = 0LL;
  v10 = (*(__int64 (__fastcall **)(char *, __int64 *))(v9 + 120))((char *)this + 8, &v15);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      685LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)(unsigned int)v10);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v15);
  }
  else
  {
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 232LL))(v15, 1LL, v7, v8);
    v11 = v12;
    if ( v12 >= 0 )
    {
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      687LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)(unsigned int)v12);
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return v11;
}
