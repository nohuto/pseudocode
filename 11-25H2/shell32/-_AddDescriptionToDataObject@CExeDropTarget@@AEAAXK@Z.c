/*
 * XREFs of ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x18021DFB8
 * Callers:
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18018A680 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1803EF080 (-DragOver@CExeDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x1800CE2BC (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18015AE44 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801633F8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NXZ @ 0x18021E204 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_6.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z @ 0x1803EF6B0 (-StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CExeDropTarget::_AddDescriptionToDataObject(CExeDropTarget *this, int a2)
{
  char v4; // r14
  HINSTANCE v5; // rcx
  int v6; // ebx
  void *v7; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[260]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 v11[266]; // [rsp+24Ch] [rbp+14Ch] BYREF

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetImpl'::`2'::impl) )
  {
    if ( !a2 )
      return;
LABEL_6:
    v9 = 1;
    memset_0(Buffer, 0, 0x410uLL);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetImpl'::`2'::impl) )
    {
      CExeDropTarget::StartFriendlyNameResolution(this, 0LL);
      v4 = 0;
      v7 = (void *)(((unsigned __int64)this + 576) & -(__int64)(TryAcquireSRWLockShared((PSRWLOCK)this + 72) != 0));
      if ( v7 )
      {
        if ( *((_DWORD *)this + 146) == 2 )
        {
          StringCchCopyW((char *)v11, 260LL, (char *)this + 588);
          v4 = 1;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v7);
      v5 = g_hinst;
      if ( v4 )
      {
        LoadStringW(g_hinst, 0xC2D3u, Buffer, 260);
LABEL_18:
        DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 71), g_cfDropDescription, &v9, 0x414u);
        return;
      }
    }
    else
    {
      LoadStringW(g_hinst, 0xC2D3u, Buffer, 260);
      v7 = 0LL;
      if ( (int)AssocElemCreateForClass(
                  &CLSID_AssocApplicationElement,
                  (const unsigned __int16 *)this + 22,
                  &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                  &v7) >= 0 )
      {
        pv = 0LL;
        v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 24LL))(
               v7,
               35061768LL,
               0LL,
               &pv);
        if ( v6 >= 0 )
        {
          v6 = StringCchCopyW((char *)v11, 260LL, (char *)pv);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        if ( v6 >= 0 )
          goto LABEL_18;
      }
      v5 = g_hinst;
    }
    LoadStringW(v5, 0xC2D6u, Buffer, 260);
    v11[0] = 0;
    goto LABEL_18;
  }
  if ( a2 && *((_QWORD *)this + 71) )
    goto LABEL_6;
}
