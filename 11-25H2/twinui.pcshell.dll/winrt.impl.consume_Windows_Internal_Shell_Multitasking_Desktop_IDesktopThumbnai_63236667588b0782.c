/*
 * XREFs of ?CreateThumbnailFactoryForSnappedWindows@?$consume_Windows_Internal_Shell_Multitasking_Desktop_IDesktopThumbnailDevice2@UDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@U?$array_view@$$CBUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@3@AEBURect@Foundation@Windows@3@@Z
 * Callers:
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Internal_Shell_Multitasking_Desktop_IDesktopThumbnailDevice2<winrt::Windows::Internal::Shell::Multitasking::Desktop::DesktopThumbnailDevice>::CreateThumbnailFactoryForSnappedWindows(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        __m128i *a3,
        _OWORD *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  signed int v8; // eax
  __int64 (__fastcall **v9)(_QWORD, void *, __int64 *); // rax
  __int64 v10; // r8
  signed int v11; // eax
  __int64 v12; // r8
  __int64 v14; // [rsp+40h] [rbp-1h] BYREF
  __int64 v15; // [rsp+48h] [rbp+7h] BYREF
  unsigned int v16[8]; // [rsp+58h] [rbp+17h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+37h] BYREF
  __int128 v18; // [rsp+80h] [rbp+3Fh]
  __int64 v19; // [rsp+A8h] [rbp+67h] BYREF

  v15 = 0LL;
  v7 = *a1;
  if ( v7 )
  {
    v19 = 0LL;
    v8 = (**v7)(
           v7,
           &winrt::impl::guid_v<winrt::Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice2>,
           &v19);
    v7 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v19;
    v14 = v19;
  }
  else
  {
    v8 = 0;
    v14 = 0LL;
  }
  v16[0] = 0;
  *(_OWORD *)&v16[2] = 0LL;
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8, v16, (__int64)a3);
  }
  v17 = 0;
  v18 = 0LL;
  v9 = *v7;
  v10 = 4LL;
  if ( _mm_cvtsi128_si32(_mm_srli_si128(*a3, 8)) )
  {
    v10 = a3->m128i_i64[0];
  }
  *(_OWORD *)v16 = *a4;
  v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, __int64, unsigned int *, __int64 *))v9[6])(
          v7,
          a3->m128i_u32[2],
          v10,
          v16,
          &v15);
  if ( v11 < 0 )
  {
    winrt::throw_hresult(v11, &v17, v12);
  }
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v14);
  *a2 = v15;
  return a2;
}
