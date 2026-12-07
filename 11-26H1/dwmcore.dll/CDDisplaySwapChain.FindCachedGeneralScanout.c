/*
 * XREFs of ?FindCachedGeneralScanout@CDDisplaySwapChain@@IEAAJ_NIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIW4ScanoutScaleMode@1@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 * Callers:
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$emplace_front@PEAVCDDisplayAgedCachedScanout@@@?$list@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@1@$$QEAPEAVCDDisplayAgedCachedScanout@@@Z
 *     ??1?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?CreateScanout@CDDisplaySwapChain@@IEAAJIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIPEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?erase@?$list@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?Matches@CDDisplayCachedScanout@@QEAA_NIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIPEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Set@CDDisplayCachedScanout@@QEAAXIPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@IIPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplaySwapChain::FindCachedGeneralScanout(
        __int64 **a1,
        char a2,
        unsigned int a3,
        struct DWM_PRESENT_MULTIPLANE_OVERLAY *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        struct Windows::Devices::Display::Core::IDisplayScanout **a8)
{
  __int64 **v8; // r12
  CDDisplayCachedScanout **v9; // rbx
  struct Windows::Devices::Display::Core::IDisplayScanout *v11; // rsi
  CDDisplayCachedScanout *i; // rbx
  CDDisplayCachedScanout *v14; // r13
  CDDisplayCachedScanout *v15; // rdi
  __int64 v17; // rcx
  struct Windows::Devices::Display::Core::IDisplayScanout *v18; // r15
  struct Windows::Devices::Display::Core::IDisplayScanout *v19; // rcx
  CDDisplayCachedScanout *v21; // rax
  __int64 v22; // r9
  CDDisplayCachedScanout *v23; // rbx
  struct DWM_PRESENT_MULTIPLANE_OVERLAY *v24; // rdi
  unsigned int v25; // r13d
  signed __int32 v26; // eax
  __int64 v27; // r9
  unsigned __int64 v28; // r8
  __int64 v29; // rdx
  CDDisplayCachedScanout *v30; // rcx
  unsigned int v31; // [rsp+20h] [rbp-28h]
  unsigned int v32; // [rsp+20h] [rbp-28h]
  CDDisplayCachedScanout *v33; // [rsp+30h] [rbp-18h] BYREF
  CDDisplayCachedScanout *v34; // [rsp+38h] [rbp-10h] BYREF
  struct Windows::Devices::Display::Core::IDisplayScanout *v35; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v36; // [rsp+98h] [rbp+50h]
  unsigned int v37; // [rsp+A0h] [rbp+58h]
  struct DWM_PRESENT_MULTIPLANE_OVERLAY *v38; // [rsp+A8h] [rbp+60h]

  v38 = a4;
  v37 = a3;
  LOBYTE(v36) = a2;
  v8 = a1 + 40;
  v9 = (CDDisplayCachedScanout **)a1[40];
  v36 = 0;
  v11 = 0LL;
  for ( i = *v9; i != (CDDisplayCachedScanout *)*v8; i = v15 )
  {
    v14 = (CDDisplayCachedScanout *)*((_QWORD *)i + 2);
    v15 = *(CDDisplayCachedScanout **)i;
    if ( !v11 )
    {
      v35 = 0LL;
      if ( CDDisplayCachedScanout::Matches(v14, v37, a4, (int)a4, v31, &v35) )
      {
        *((_DWORD *)v14 + 10) = 600;
        v33 = (CDDisplayCachedScanout *)*((_QWORD *)i + 2);
        *((_QWORD *)i + 2) = 0LL;
        std::list<std::unique_ptr<CDDisplayAgedCachedScanout>>::emplace_front<CDDisplayAgedCachedScanout *>(
          v8,
          (__int64 *)&v33);
        **((_QWORD **)i + 1) = *(_QWORD *)i;
        v17 = *(_QWORD *)i;
        *(_QWORD *)(v17 + 8) = *((_QWORD *)i + 1);
        a1[41] = (__int64 *)((char *)a1[41] - 1);
        std::_List_node<std::unique_ptr<CDDisplayAgedCachedScanout>,void *>::_Freenode<std::allocator<std::_List_node<std::unique_ptr<CDDisplayAgedCachedScanout>,void *>>>(
          v17,
          (CDDisplayCachedScanout **)i);
        v11 = v35;
        continue;
      }
      v11 = v35;
    }
    if ( (*((_DWORD *)v14 + 10))-- == 1 )
    {
      std::list<std::unique_ptr<CDDisplayAgedCachedScanout>>::erase((__int64)v8, &v34, (CDDisplayCachedScanout **)i);
    }
  }
  v18 = (struct Windows::Devices::Display::Core::IDisplayScanout *)v36;
  if ( v11 )
  {
    goto LABEL_11;
  }
  v21 = (CDDisplayCachedScanout *)operator new(0x30uLL);
  v23 = v21;
  if ( v21 )
  {
    *(_QWORD *)v21 = v18;
    *((_QWORD *)v21 + 1) = v18;
    *((_QWORD *)v21 + 2) = v18;
    *((_QWORD *)v21 + 3) = v18;
    *((_QWORD *)v21 + 4) = 1LL;
    *((_DWORD *)v21 + 10) = 600;
  }
  else
  {
    v23 = 0LL;
  }
  v24 = v38;
  v25 = v37;
  v33 = v23;
  v35 = v18;
  v26 = CDDisplaySwapChain::CreateScanout((CDDisplaySwapChain *)a1, v37, v38, v22, v31, &v35);
  LODWORD(v18) = v26;
  if ( v26 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x530u, 0LL);
    std::unique_ptr<CDDisplayAgedCachedScanout>::~unique_ptr<CDDisplayAgedCachedScanout>(&v33);
    v19 = v35;
  }
  else
  {
    v11 = v35;
    CDDisplayCachedScanout::Set(v23, v25, v24, v27, v32, v35);
    v35 = v23;
    std::list<std::unique_ptr<CDDisplayAgedCachedScanout>>::emplace_front<CDDisplayAgedCachedScanout *>(
      v8,
      (__int64 *)&v35);
    v28 = (unsigned __int64)a1[41];
    if ( v28 > 0x15 )
    {
      v29 = a1[40][1];
      v30 = *(CDDisplayCachedScanout **)v29;
      a1[41] = (__int64 *)(v28 - 1);
      **(_QWORD **)(v29 + 8) = v30;
      *((_QWORD *)v30 + 1) = *(_QWORD *)(v29 + 8);
      std::_List_node<std::unique_ptr<CDDisplayAgedCachedScanout>,void *>::_Freenode<std::allocator<std::_List_node<std::unique_ptr<CDDisplayAgedCachedScanout>,void *>>>(
        (__int64)v30,
        (CDDisplayCachedScanout **)v29);
    }
LABEL_11:
    v19 = 0LL;
    *a8 = v11;
  }
  if ( v19 )
  {
    (*(void (__fastcall **)(struct Windows::Devices::Display::Core::IDisplayScanout *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v18;
}
