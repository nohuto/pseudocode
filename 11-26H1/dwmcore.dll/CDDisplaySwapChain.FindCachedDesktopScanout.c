/*
 * XREFs of ?FindCachedDesktopScanout@CDDisplaySwapChain@@IEAAJ_NAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 * Callers:
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@YAPEAVCDDisplayCachedScanout@@PEAV1@_KAEAV?$allocator@VCDDisplayCachedScanout@@@0@@Z
 *     ?CreateScanout@CDDisplaySwapChain@@IEAAJIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIPEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?Matches@CDDisplayCachedScanout@@QEAA_NIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIPEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Set@CDDisplayCachedScanout@@QEAAXIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplaySwapChain::FindCachedDesktopScanout(
        CDDisplaySwapChain *this,
        char a2,
        const struct DWM_PRESENT_MULTIPLANE_OVERLAY *a3,
        struct Windows::Devices::Display::Core::IDisplayScanout **a4)
{
  __int64 *v4; // rbx
  CDDisplayCachedScanout *v6; // rcx
  unsigned __int32 v7; // r14d
  unsigned int v11; // edx
  CDDisplayCachedScanout *v12; // r15
  CDDisplayCachedScanout *v13; // rbx
  __int64 v14; // r9
  struct Windows::Devices::Display::Core::IDisplayScanout *v15; // rbp
  struct Windows::Devices::Display::Core::IDisplayScanout *v16; // rcx
  __int64 v18; // rax
  CDDisplayCachedScanout *v19; // rdi
  __int64 v21; // rcx
  struct Windows::Devices::Display::Core::IDisplayScanout *v22; // rcx
  signed __int32 v23; // eax
  __int64 v24; // r9
  unsigned __int64 v25; // rdx
  unsigned int v26; // [rsp+20h] [rbp-38h]
  unsigned int v27; // [rsp+20h] [rbp-38h]
  unsigned int v28; // [rsp+20h] [rbp-38h]
  struct Windows::Devices::Display::Core::IDisplayScanout *v29; // [rsp+60h] [rbp+8h] BYREF

  v4 = (__int64 *)((char *)this + 296);
  v6 = (CDDisplayCachedScanout *)*((_QWORD *)this + 38);
  v7 = 0;
  if ( v6 == (CDDisplayCachedScanout *)*v4 )
  {
    v25 = *((unsigned int *)this + 128);
    if ( *((_DWORD *)this + 128) )
    {
      if ( v25 <= 0xCCCCCCCCCCCCCCCDuLL * ((v4[2] - *v4) >> 3) )
      {
        v4[1] = (__int64)std::_Uninitialized_value_construct_n<std::allocator<CDDisplayCachedScanout>>(v6, v25);
      }
      else
      {
        std::vector<CDDisplayCachedScanout>::_Resize_reallocate<std::_Value_init_tag>(v4, v25);
      }
    }
  }
  if ( a2 )
  {
    v11 = (unsigned int)(*((_DWORD *)this + 128) + *((_DWORD *)this + 131) - 1) % *((_DWORD *)this + 128);
  }
  else
  {
    v11 = *((_DWORD *)this + 131);
  }
  v29 = 0LL;
  v12 = (CDDisplayCachedScanout *)(*v4 + 40LL * v11);
  v13 = (CDDisplayCachedScanout *)**((_QWORD **)this + 40);
  if ( CDDisplayCachedScanout::Matches(v12, 1u, a3, (int)a4, v26, &v29) )
  {
    v15 = v29;
  }
  else
  {
    v22 = v29;
    v29 = 0LL;
    if ( v22 )
    {
      (*(void (__fastcall **)(struct Windows::Devices::Display::Core::IDisplayScanout *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = CDDisplaySwapChain::CreateScanout(this, 1u, a3, v14, v27, &v29);
    v7 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x4D7u, 0LL);
      v16 = v29;
      goto LABEL_8;
    }
    v15 = v29;
    CDDisplayCachedScanout::Set(v12, 1u, a3, v24, v28, v29);
  }
  while ( v13 != *((CDDisplayCachedScanout **)this + 40) )
  {
    v18 = *((_QWORD *)v13 + 2);
    v19 = *(CDDisplayCachedScanout **)v13;
    if ( (*(_DWORD *)(v18 + 40))-- == 1 )
    {
      **((_QWORD **)v13 + 1) = *(_QWORD *)v13;
      v21 = *(_QWORD *)v13;
      *(_QWORD *)(v21 + 8) = *((_QWORD *)v13 + 1);
      --*((_QWORD *)this + 41);
      std::_List_node<std::unique_ptr<CDDisplayAgedCachedScanout>,void *>::_Freenode<std::allocator<std::_List_node<std::unique_ptr<CDDisplayAgedCachedScanout>,void *>>>(
        v21,
        (CDDisplayCachedScanout **)v13);
    }
    v13 = v19;
  }
  v16 = 0LL;
  *a4 = v15;
LABEL_8:
  if ( v16 )
  {
    (*(void (__fastcall **)(struct Windows::Devices::Display::Core::IDisplayScanout *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v7;
}
