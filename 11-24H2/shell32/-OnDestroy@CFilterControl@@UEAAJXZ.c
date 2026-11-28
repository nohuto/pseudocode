/*
 * XREFs of ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180437490
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_HasFilterStatesChanged@CFilterControl@@AEAAHXZ @ 0x1804388C8 (-_HasFilterStatesChanged@CFilterControl@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::OnDestroy(CFilterControl *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 6) )
  {
    if ( !*((_DWORD *)this + 31)
      && ((unsigned int)CFilterControl::_HasFilterStatesChanged((CFilterControl *)((char *)this - 8))
       || *((_DWORD *)this + 40)
       || *((_DWORD *)this + 39)) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v2,
          &FilterControl_ApplyingFilter_Info,
          v3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v5);
      (*(void (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(**((_QWORD **)this + 6) + 32LL))(
        *((_QWORD *)this + 6),
        *((unsigned int *)this + 9),
        (char *)this + 104,
        *((unsigned int *)this + 40));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 40LL))(
        *((_QWORD *)this + 6),
        *((unsigned int *)this + 9));
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 56LL))(
      *((_QWORD *)this + 6),
      *((unsigned int *)this + 9));
    SafeRelease<IViewSettings>((__int64 *)this + 6);
  }
  return 0LL;
}
