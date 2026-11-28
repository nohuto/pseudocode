/*
 * XREFs of ??$MakeAndInitialize@VJumpListBrokered@StartScreen@UI@Internal@Windows@@V12345@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@StartScreen@UI@Internal@Windows@@@Z @ 0x1800764EC
 * Callers:
 *     ?LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEAPEAUIJumpListBrokered@2345@@Z @ 0x180076410 (-LoadCurrent@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800765C0 (-InternalRelease@-$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@IEA.c)
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x1800765E8 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180076FA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAA@XZ @ 0x18024A2B4 (--0JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::StartScreen::JumpListBrokered,Windows::Internal::UI::StartScreen::JumpListBrokered,>(
        volatile signed __int64 **a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  volatile signed __int64 *v4; // rdi
  volatile int *v5; // rdx
  int v6; // esi
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int64 *v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v3;
  if ( v3 )
  {
    v4 = (volatile signed __int64 *)Windows::Internal::UI::StartScreen::JumpListBrokered::JumpListBrokered((Windows::Internal::UI::StartScreen::JumpListBrokered *)v3);
    v11 = v4;
    v10 = 0LL;
    v6 = Windows::Internal::UI::StartScreen::JumpListBrokered::RuntimeClassInitialize((Windows::Internal::UI::StartScreen::JumpListBrokered *)v4);
    if ( v6 < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::InternalRelease(&v11);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
      return (unsigned int)v6;
    }
    if ( v4 )
    {
      v8 = *((_QWORD *)v4 + 7);
      while ( v8 >= 0 )
      {
        if ( (_DWORD)v8 != 0x7FFFFFFF )
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange64(v4 + 7, v8 + 1, v8);
          if ( v9 != v8 )
            continue;
        }
        goto LABEL_12;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v8 + 16), v5);
    }
LABEL_12:
    *a1 = v4;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
