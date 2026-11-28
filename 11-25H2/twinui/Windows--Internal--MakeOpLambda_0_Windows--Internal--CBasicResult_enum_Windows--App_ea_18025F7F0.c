/*
 * XREFs of Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___lambda_78cf7a00bfb601272913a3eb9a9d9c5d___ @ 0x18025F7F0
 * Callers:
 *     ?_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x180260F34 (-_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU-$IAsyncOperation@W4Backg.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800BA6BC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char *__fastcall Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___lambda_78cf7a00bfb601272913a3eb9a9d9c5d___(
        _QWORD *a1)
{
  char *v2; // rbx
  _QWORD *v3; // rcx

  v2 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 0LL;
  *(_QWORD *)v2 = &CCrashDetector::CHandler::`vftable';
  v3 = a1 + 1;
  *((_QWORD *)v2 + 1) = *a1;
  *((_QWORD *)v2 + 2) = 0LL;
  if ( v2 + 16 != (char *)(a1 + 1) )
  {
    *((_QWORD *)v2 + 2) = *v3;
    *v3 = 0LL;
  }
  *((_DWORD *)v2 + 6) = 0;
  *(_QWORD *)v2 = &off_1803EE130;
  `vector constructor iterator'(v2 + 32, 8LL, 1LL, (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *((_DWORD *)v2 + 6) = 0;
  return v2;
}
