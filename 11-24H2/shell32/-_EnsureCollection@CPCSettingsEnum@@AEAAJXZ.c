/*
 * XREFs of ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802C14B8
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x1802C0CB0 (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802C1760 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180188580 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x1802BD824 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x1802BDA8C (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802BECFC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?_RealizeCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802C2E08 (-_RealizeCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPCSettingsEnum::_EnsureCollection(CPCSettingsEnum *this)
{
  int CountOnBackgroundThread; // edi
  HANDLE Event; // rax
  char *v4; // rbx
  int v5; // eax
  char *v6; // r14
  char *v7; // r15
  DWORD v8; // eax
  signed int Error; // eax
  struct IItemCollection *v11; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+48h] [rbp-38h] BYREF
  int v13; // [rsp+4Ch] [rbp-34h] BYREF
  struct IUnknown *v14; // [rsp+50h] [rbp-30h] BYREF
  struct IUnknown *v15; // [rsp+58h] [rbp-28h] BYREF
  HANDLE hHandle; // [rsp+60h] [rbp-20h] BYREF
  CDeferredCollectionNotifier *v17; // [rsp+68h] [rbp-18h] BYREF

  v13 = 0;
  v12 = 0;
  CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *, int *, int *))(**((_QWORD **)this + 10) + 32LL))(
                              *((_QWORD *)this + 10),
                              1LL,
                              0LL,
                              (char *)this + 112,
                              &v12,
                              &v13);
  if ( CountOnBackgroundThread < 0 || v12 == 1 )
    return (unsigned int)CountOnBackgroundThread;
  IUnknown_SetSite(*((IUnknown **)this + 10), *((IUnknown **)this + 5));
  if ( *((_DWORD *)this + 15) != 1 )
  {
    CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(
                                *((struct IItemCollection **)this + 10),
                                0LL,
                                (unsigned int *)this + 28);
    goto LABEL_27;
  }
  hHandle = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  CountOnBackgroundThread = ResultFromWin32Handle(Event, &hHandle);
  v4 = (char *)hHandle;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_23;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(
                              (__int64 *)&v14,
                              &hHandle);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_21;
  v17 = 0LL;
  v15 = v14;
  v11 = (struct IItemCollection *)*((_QWORD *)this + 10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
                              &v17,
                              &v11,
                              &v15);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_20;
  v5 = 0;
  v12 = 0;
  v6 = (char *)this + 8;
  while ( 1 )
  {
    v7 = v6;
    if ( v5 )
      break;
    v6 = (char *)this + 8;
    v7 = (char *)this + 8;
    if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8) )
      break;
    v8 = WaitForSingleObject(v4, 0x1F4u);
    if ( v8 == 258 )
    {
      Error = CPCSettingsEnum::_RealizeCollection(this);
LABEL_14:
      CountOnBackgroundThread = Error;
      goto LABEL_15;
    }
    if ( v8 == -1 )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_14;
    }
LABEL_15:
    if ( CountOnBackgroundThread < 0 )
      break;
    LODWORD(v15) = 0;
    CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, struct IUnknown **, int *, int *))(**((_QWORD **)this + 10) + 32LL))(
                                *((_QWORD *)this + 10),
                                1LL,
                                0LL,
                                &v15,
                                &v12,
                                &v13);
    if ( CountOnBackgroundThread < 0 )
      break;
    v5 = v12;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 40LL))(*((_QWORD *)this + 10));
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( CountOnBackgroundThread >= 0 )
    CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *, int *, int *))(**((_QWORD **)this + 10) + 32LL))(
                                *((_QWORD *)this + 10),
                                1LL,
                                0LL,
                                (char *)this + 112,
                                &v12,
                                &v13);
LABEL_23:
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
LABEL_27:
  IUnknown_SetSite(*((IUnknown **)this + 10), 0LL);
  return (unsigned int)CountOnBackgroundThread;
}
