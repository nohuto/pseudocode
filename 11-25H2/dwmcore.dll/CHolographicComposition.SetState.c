/*
 * XREFs of ?SetState@CHolographicComposition@@UEAAJJ@Z
 * Callers:
 *     ?ProcessCreate@CHolographicComposition@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICCOMPOSITION_CREATE@@@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHolographicComposition::SetState(CHolographicComposition *this, int a2)
{
  __int64 v4; // r10
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-38h]
  int v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  _QWORD v11[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( CNotificationResource::ShouldNotify((CHolographicComposition *)((char *)this - 80)) )
  {
    if ( (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 1) + 6432LL) + 72LL))(
           *(_QWORD *)(*((_QWORD *)this + 1) + 6432LL),
           6LL) )
    {
      v11[0] = (unsigned int)CNotificationResource::GetChannelCallbackId((CHolographicComposition *)((char *)this - 80));
      v11[1] = *((unsigned int *)this - 2);
      LODWORD(v9) = a2;
      LOWORD(v7) = 0;
      v5 = CoreUICallSend(v4, (__int64)v11, 2LL, 6LL, v7, (__int64)&unk_180342FE1, v9, v10);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          157LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\holographic\\holographiccomposition.cpp",
          (const char *)(unsigned int)v5,
          v8);
      }
    }
  }
  return 0LL;
}
