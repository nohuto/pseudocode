/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x180264CF8
 * Callers:
 *     ??R_lambda_7b9bb20de63676c11a357d9eb743a252_@@QEBA@XZ @ 0x180266B04 (--R_lambda_7b9bb20de63676c11a357d9eb743a252_@@QEBA@XZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ModalExperienceEventArgs@@QEAA@XZ @ 0x180265D6C (--0ModalExperienceEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180269664 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
        ModalExperienceEventArgs **a1,
        _QWORD *a2,
        int *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  void *v9; // rax
  ModalExperienceEventArgs *v10; // rax
  volatile int *v11; // rdx
  ModalExperienceEventArgs *v12; // r8
  int v13; // ecx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  ModalExperienceEventArgs *v17; // [rsp+20h] [rbp-28h] BYREF
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  if ( v9 )
  {
    v10 = ModalExperienceEventArgs::ModalExperienceEventArgs((ModalExperienceEventArgs *)v9);
    v11 = (volatile int *)*a4;
    v12 = v10;
    v13 = *a3;
    v17 = v10;
    *((_QWORD *)v10 + 9) = *a2;
    *((_DWORD *)v10 + 20) = v13;
    *((_DWORD *)v10 + 16) = (_DWORD)v11;
    v18 = 0LL;
    if ( v10 )
    {
      v14 = *((_QWORD *)v10 + 7);
      while ( v14 >= 0 )
      {
        if ( (_DWORD)v14 != 0x7FFFFFFF )
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange64((volatile signed __int64 *)v12 + 7, v14 + 1, v14);
          if ( v15 != v14 )
            continue;
        }
        goto LABEL_10;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v14 + 16), v11);
    }
LABEL_10:
    *a1 = v12;
    Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&v17);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v18);
  return v4;
}
