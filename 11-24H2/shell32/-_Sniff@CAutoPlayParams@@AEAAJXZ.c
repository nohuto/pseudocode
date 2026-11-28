/*
 * XREFs of ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802FF270
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802FA93C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x1802FB354 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012D2B4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z @ 0x18015003C (-DestroyCallback@-$CDPA@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1802F7C74 (-Cancel@-$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@wi.c)
 *     ?SniffComplete@?$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4AutoPlayContentTypes@Shell@UI@WindowsUdk@3@@Z @ 0x1802FCB74 (-SniffComplete@-$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtensio.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x1802FDB00 (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x1802FE324 (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x1802FF448 (-_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x1802FF878 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayParams::_Sniff(CAutoPlayParams *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  struct _DPA **v5; // rdi
  const unsigned __int16 *v6; // r8
  int i; // esi
  struct _DPA *v8; // rcx
  int v9; // eax
  const WCHAR *Ptr; // rax
  __int64 (__fastcall ****v11)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v12; // r8
  int IsAutoplayAllowed; // eax
  __int64 *v14; // rcx
  __int64 v15; // r8
  unsigned int v17; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v18[16]; // [rsp+38h] [rbp-20h] BYREF

  v3 = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_AutoPlay_Sniff_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  if ( !*((_DWORD *)this + 4) && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
  {
    v5 = (struct _DPA **)((char *)this + 104);
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 13, 8)
      && CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 14, 8) )
    {
      CAutoPlayParams::_ParseIntent(this, *((PCWSTR *)this + 3), v6);
      if ( *v5 && *(_DWORD *)*v5 )
      {
        for ( i = 0; ; ++i )
        {
          v8 = *v5;
          if ( *v5 )
          {
            v9 = *(_DWORD *)v8;
          }
          else
          {
            v9 = 0;
            v8 = 0LL;
          }
          if ( i >= v9 )
            break;
          Ptr = (const WCHAR *)DPA_GetPtr(v8, i);
          v3 = CAutoPlayParams::_SniffPath(this, Ptr);
        }
      }
      else
      {
        v3 = CAutoPlayParams::_SniffPath(this, *((PCWSTR *)this + 3));
      }
    }
    CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
      (struct _DPA **)this + 13,
      (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
    CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
      (struct _DPA **)this + 14,
      (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
  {
    if ( *((_QWORD *)this + 8) )
    {
      if ( (unsigned int)CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x40000000) )
      {
        v17 = *((_DWORD *)this + 4);
        winrt::impl::consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension<winrt::WindowsUdk::UI::Shell::IAutoPlayManagerExtension>::SniffComplete(
          (__int64 *)this + 8,
          &v17);
      }
      else
      {
        v11 = (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))((char *)this + 72);
        if ( *((_QWORD *)this + 9) )
          winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncAction>::Cancel(v11);
      }
    }
  }
  else
  {
    IsAutoplayAllowed = CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x40000000);
    v14 = (__int64 *)*((_QWORD *)this + 7);
    v15 = *v14;
    if ( IsAutoplayAllowed )
      (*(void (__fastcall **)(__int64 *, _QWORD))(v15 + 72))(v14, *((unsigned int *)this + 4));
    else
      (*(void (**)(void))(v15 + 80))();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v11,
      &Shell32_AutoPlay_Sniff_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  return v3;
}
