/*
 * XREFs of ?QueryInterface@CInputHostLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180061570
 * Callers:
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180025938 (-CopyTo@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAt@CAgileEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180027570 (-GetAt@CAgileEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCEdgeUiManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A330 (-CreateInstance@-$SimpleClassFactory@VCEdgeUiManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEB.c)
 *     ?CreateInstance@?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180043310 (-CreateInstance@-$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@UEAAJP.c)
 *     ?CreateInstance@?$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005FAC0 (-CreateInstance@-$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180061360 (-CreateInstance@-$SimpleClassFactory@VCActivationErrorPopupFactory@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 *     ?CreateInstance@?$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180061980 (-CreateInstance@-$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 *     ?CreateInstance@?$SimpleClassFactory@VEnterpriseChromeServiceProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180061B80 (-CreateInstance@-$SimpleClassFactory@VEnterpriseChromeServiceProvider@@$0A@@WRL@Microsoft@@UEAAJ.c)
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadGestureComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180062120 (-CreateInstance@-$SimpleClassFactory@VTouchpadGestureComponent@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 *     ?CreateInstance@?$SimpleClassFactory@VNotesManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180062510 (-CreateInstance@-$SimpleClassFactory@VNotesManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180062BC0 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UEAAJPEAUI.c)
 *     ?QueryInterface@CInputHostLayout@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180249800 (-QueryInterface@CInputHostLayout@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180249810 (-QueryInterface@CInputHostLayout@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180249820 (-QueryInterface@CInputHostLayout@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180249830 (-QueryInterface@CInputHostLayout@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180249850 (-QueryInterface@CInputHostLayout@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputHostLayout::QueryInterface(CInputHostLayout *this, const struct _GUID *a2, void **a3)
{
  char *v4; // rcx
  int v5; // ebx
  int v7; // eax

  *a3 = 0LL;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = this;
    (*(void (__fastcall **)(CInputHostLayout *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  if ( a2->Data1 == -1796592748 )
  {
    if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4 )
    {
      goto LABEL_6;
    }
    v7 = *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4];
  }
  else
  {
    if ( a2->Data1 != 3
      || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4 )
    {
      goto LABEL_6;
    }
    v7 = *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4];
  }
  if ( *(_DWORD *)&a2->Data4[4] == v7 )
  {
    *a3 = this;
    v5 = 0;
    goto LABEL_21;
  }
LABEL_6:
  v4 = (char *)this + 32;
  if ( a2->Data1 == -62389853
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
LABEL_19:
    *a3 = v4;
    v5 = 0;
    goto LABEL_20;
  }
  if ( a2->Data1 == -428157847
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *a3 = v4 + 40;
    v5 = 0;
  }
  else
  {
    if ( a2->Data1 == 1834041537
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      *a3 = v4 + 48;
      v5 = 0;
    }
    else
    {
      v5 = -2147467262;
    }
    if ( v5 == -2147467262 )
      v5 = -2147467262;
  }
  if ( v5 == -2147467262 )
  {
    v4 += 104;
    if ( a2->Data1 != 979878411
      || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_3a67c20b_df2d_4437_a761_0c41b441ac25.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_3a67c20b_df2d_4437_a761_0c41b441ac25.Data4
      || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_3a67c20b_df2d_4437_a761_0c41b441ac25.Data4[4] )
    {
      v4 += 8;
      if ( a2->Data1 != 638283568
        || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a.Data4
        || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a.Data4[4] )
      {
        v5 = -2147467262;
        goto LABEL_20;
      }
    }
    goto LABEL_19;
  }
LABEL_20:
  if ( v5 >= 0 )
LABEL_21:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)v5;
}
