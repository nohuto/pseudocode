/*
 * XREFs of ?_SetupWebcamDialogParameters@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUICameraCaptureUI@Capture@Media@Windows@@@Z @ 0x18022DB7C
 * Callers:
 *     ?_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z @ 0x18022CBDC (-_OpenWebcamDialog@CAccountPictureCamera@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountPictureCamera::_SetupWebcamDialogParameters(
        SystemSettings::DataModel::CAccountPictureCamera *this,
        struct Windows::Media::Capture::ICameraCaptureUI *a2)
{
  __int64 (__fastcall *v3)(struct Windows::Media::Capture::ICameraCaptureUI *, __int64 *); // rbx
  int v4; // ebx
  __int64 (__fastcall *v5)(struct Windows::Media::Capture::ICameraCaptureUI *, SystemSettings::DataModel::CAccountPictureCamera **); // rbx
  __int64 v6; // rdx
  SystemSettings::DataModel::CAccountPictureCamera *v8; // [rsp+30h] [rbp+10h] BYREF
  __int64 v9; // [rsp+38h] [rbp+18h] BYREF

  v8 = this;
  v9 = 0LL;
  v3 = *(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, __int64 *))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v4 = v3(a2, &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 104LL))(
           v9,
           _mm_unpacklo_ps((__m128)LODWORD(FLOAT_1_0), (__m128)LODWORD(FLOAT_1_0)).m128_u64[0]);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      v5 = *(__int64 (__fastcall **)(struct Windows::Media::Capture::ICameraCaptureUI *, SystemSettings::DataModel::CAccountPictureCamera **))(*(_QWORD *)a2 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      v4 = v5(a2, &v8);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccountPictureCamera *, _QWORD))(*(_QWORD *)v8 + 72LL))(
               v8,
               0LL);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccountPictureCamera *))(*(_QWORD *)v8 + 88LL))(v8);
          if ( v4 >= 0 )
          {
            LOBYTE(v6) = 1;
            v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccountPictureCamera *, __int64))(*(_QWORD *)v8 + 104LL))(
                   v8,
                   v6);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v4;
}
