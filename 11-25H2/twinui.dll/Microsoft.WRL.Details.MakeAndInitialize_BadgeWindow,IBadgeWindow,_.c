/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z
 * Callers:
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0BadgeWindow@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindow,IBadgeWindow,>(BadgeWindow **a1)
{
  void *v2; // rax
  int v3; // edi
  BadgeWindow *v4; // rbx
  volatile int *v5; // rdx
  const struct _GUID *v6; // rcx
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  BadgeWindow *v9; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  v9 = (BadgeWindow *)v2;
  if ( v2 )
  {
    v4 = BadgeWindow::BadgeWindow((BadgeWindow *)v2);
    v9 = v4;
    v8 = 0LL;
    v3 = BadgeWindow::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_5389764d_10e4_4a60_b8e4_426cc6da19e2, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v4;
        (*(void (__fastcall **)(BadgeWindow *))(*(_QWORD *)v4 + 8LL))(v4);
        v3 = 0;
      }
      else if ( InlineIsEqualGUID(v6, v6) )
      {
        *a1 = v4;
        v3 = 0;
        (*(void (__fastcall **)(BadgeWindow *))(*(_QWORD *)v4 + 8LL))(v4);
      }
      else
      {
        v3 = -2147467262;
      }
    }
    if ( v4 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Release(
        (__int64)v4,
        v5);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
  return (unsigned int)v3;
}
