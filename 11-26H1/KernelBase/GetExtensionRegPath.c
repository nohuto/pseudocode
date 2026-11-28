/*
 * XREFs of GetExtensionRegPath @ 0x180067BEC
 * Callers:
 *     GetExtensionProperty2 @ 0x18009A980 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x18009AC40 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x18009AF00 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x18009BE30 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x18009C220 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800553D0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180067DCC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetExtensionRegPath(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        __int64 a5)
{
  int PersistedRegKeyPath; // eax
  unsigned int v9; // ebx
  int appended; // eax
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v15; // rdx
  unsigned __int16 *v16[2]; // [rsp+20h] [rbp-38h] BYREF
  void **v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h]
  __int64 v19; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  unsigned __int16 *v21; // [rsp+90h] [rbp+38h] BYREF

  v16[1] = a1;
  v21 = 0LL;
  v16[0] = L"Packages";
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v16,
                          2uLL,
                          &v21);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    v13 = 47LL;
    goto LABEL_12;
  }
  v17 = &Common::StringBufferBuilder::`vftable';
  v18 = a5;
  v19 = a5;
  PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)&v17, v21);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    v13 = 52LL;
    goto LABEL_12;
  }
  if ( !a2 )
  {
LABEL_20:
    v9 = 0;
    goto LABEL_14;
  }
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v17, 0x5Cu);
  v9 = appended;
  if ( appended < 0 )
  {
    v15 = 55LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)appended);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v21);
    return v9;
  }
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v17, a2);
  v9 = appended;
  if ( appended < 0 )
  {
    v15 = 56LL;
    goto LABEL_28;
  }
  if ( !a3 )
    goto LABEL_20;
  if ( *(_DWORD *)v18 == 0x3FFFFFFF )
  {
    v9 = -2147023613;
    goto LABEL_10;
  }
  v11 = ((__int64 (__fastcall *)(void ***, _QWORD))*v17)(&v17, (unsigned int)(*(_DWORD *)v18 + 1));
  v9 = v11;
  if ( v11 >= 0 )
  {
    *(_WORD *)(*(_QWORD *)(v18 + 8) + 2LL * (unsigned int)(*(_DWORD *)v18 - 1)) = 92;
    PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)&v17, a3);
    v9 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      v13 = 60LL;
      goto LABEL_12;
    }
    if ( a4 )
    {
      PersistedRegKeyPath = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v17, 0x5Cu);
      v9 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath < 0 )
      {
        v13 = 63LL;
      }
      else
      {
        PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)&v17, a4);
        v9 = PersistedRegKeyPath;
        if ( PersistedRegKeyPath >= 0 )
          goto LABEL_20;
        v13 = 64LL;
      }
LABEL_12:
      v12 = (unsigned int)PersistedRegKeyPath;
      goto LABEL_13;
    }
    goto LABEL_20;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1B,
    (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)(unsigned int)v11);
LABEL_10:
  v12 = v9;
  v13 = 59LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)v12);
LABEL_14:
  Common::GlobalHeap::Free(v21);
  return v9;
}
