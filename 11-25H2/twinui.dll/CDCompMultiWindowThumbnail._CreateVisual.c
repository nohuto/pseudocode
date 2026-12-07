/*
 * XREFs of ?_CreateVisual@CDCompMultiWindowThumbnail@@AEAAJAEBUtagSIZE@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 *     ?RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@W4MultiWindowThumbnailOptions@@@Z
 * Callees:
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLightTheme@CImmersiveColor@@SA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompMultiWindowThumbnail::_CreateVisual(
        CDCompMultiWindowThumbnail *this,
        const struct tagSIZE *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, _QWORD *); // rbx
  _QWORD *v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  int SharedMultiWindowVisual; // eax
  __int64 v9; // rdx
  DWORD SysColor; // edi
  unsigned __int8 v11; // bl
  __int64 v12; // r8
  __int64 v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IDCompositionVisual2 *v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF

  v3 = *((_QWORD *)this + 59);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v3 + 48LL);
  v5 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  v6 = v4(v3, v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    SharedMultiWindowVisual = DwmpCreateSharedMultiWindowVisual(
                                *((_QWORD *)this + 74),
                                *((_QWORD *)this + 59),
                                (__int64)&v17,
                                (__int64)this + 616);
    v7 = SharedMultiWindowVisual;
    if ( SharedMultiWindowVisual >= 0 )
    {
      SharedMultiWindowVisual = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v5 + 128LL))(
                                  *v5,
                                  v17,
                                  1LL);
      v7 = SharedMultiWindowVisual;
      if ( SharedMultiWindowVisual >= 0 )
      {
        if ( (*((_BYTE *)this + 624) & 1) != 0 )
        {
          v16 = 0LL;
          if ( CImmersiveColor::IsLightTheme() )
          {
            SysColor = GetSysColor(22);
          }
          else
          {
            SysColor = 0;
          }
          if ( CImmersiveColor::IsLightTheme() )
          {
            v11 = *((_BYTE *)this + 629);
          }
          else
          {
            v11 = *((_BYTE *)this + 628);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          if ( (int)CDCompAbstractThumbnail::_CreateColorVisual(this, SysColor, v11, &v16) >= 0
            && (int)DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(
                      *((_QWORD *)this + 59),
                      (__int64)v16,
                      v12,
                      v13) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, struct IDCompositionVisual2 *, _QWORD, __int64))(*(_QWORD *)*v5 + 128LL))(
              *v5,
              v16,
              0LL,
              v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        }
        v7 = 0;
        goto LABEL_20;
      }
      v9 = 2566LL;
    }
    else
    {
      v9 = 2565LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)SharedMultiWindowVisual);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2562LL,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
