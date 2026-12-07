/*
 * XREFs of ?SetVolume@CServerAudioSessionControl@@UEAAJMPEBU_GUID@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateAudioLevel@@YA_NM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_SSg
 */

__int64 __fastcall CServerAudioSessionControl::SetVolume(
        CServerAudioSessionControl *this,
        float a2,
        const struct _GUID *a3,
        int *a4)
{
  __int64 v4; // rdx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SSg(*((_QWORD *)WPP_GLOBAL_Control + 2), v4, (__int64)a3, 0LL, 0LL, a2);
  }
  if ( ValidateAudioLevel(a2) )
  {
    return (*(__int64 (__fastcall **)(_QWORD, __int64, const struct _GUID *, int *))(**((_QWORD **)this + 9) + 280LL))(
             *((_QWORD *)this + 9),
             v8,
             a3,
             a4);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1038LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessioncontrol.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
