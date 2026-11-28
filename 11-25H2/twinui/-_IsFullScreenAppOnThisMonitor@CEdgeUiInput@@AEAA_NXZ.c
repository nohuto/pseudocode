/*
 * XREFs of ?_IsFullScreenAppOnThisMonitor@CEdgeUiInput@@AEAA_NXZ @ 0x18005AD50
 * Callers:
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x18005AE40 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CEdgeUiInput::_IsFullScreenAppOnThisMonitor(CEdgeUiInput *this)
{
  bool v2; // bl
  void **v3; // rdi
  __int64 v4; // rcx
  void *v5; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = (void **)((char *)this + 128);
  v4 = *((_QWORD *)this + 16);
  if ( v4 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 2),
         (const GUID *const)&SID_FullScreenManager,
         &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
         v3) >= 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut) >= 0 )
    {
      v7 = 0;
      if ( (*(int (__fastcall **)(void *, void *, int *))(*(_QWORD *)*v3 + 24LL))(*v3, ppvOut, &v7) >= 0 )
        v2 = v7 != 0;
    }
    v5 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v2;
}
