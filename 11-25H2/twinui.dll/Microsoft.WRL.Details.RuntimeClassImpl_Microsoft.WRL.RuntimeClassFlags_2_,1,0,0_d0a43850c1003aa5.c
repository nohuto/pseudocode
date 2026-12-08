/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageService@@UIObjectWithWindow@@VFtmBase@23@@Details@WRL@Microsoft@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase>::QueryInterface(
        char *a1,
        GUID *a2,
        void **a3)
{
  char *v4; // r11
  unsigned int v5; // edi
  unsigned __int16 *p_Data2; // r10
  unsigned __int8 *Data4; // rdx
  unsigned __int8 *v8; // rcx
  unsigned __int16 *v9; // rsi
  unsigned __int8 *v10; // rbp
  unsigned __int8 *v11; // r14
  int CanCastTo; // ebx
  char *v13; // r11

  v4 = a1;
  v5 = 0;
  *a3 = 0LL;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(char *, GUID *, void **, GUID *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
    return v5;
  }
  p_Data2 = &a2->Data2;
  Data4 = a2->Data4;
  v8 = &a2->Data4[4];
  if ( a2->Data1 == -62389853
    && *(_DWORD *)p_Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)v8 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    goto LABEL_23;
  }
  if ( a2->Data1 == -428157847
    && *(_DWORD *)p_Data2 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
    && *(_DWORD *)Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
    && *(_DWORD *)v8 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
  {
    *a3 = v4 + 40;
    CanCastTo = 0;
    v11 = &a2->Data4[4];
    v10 = Data4;
    v9 = p_Data2;
  }
  else
  {
    v9 = p_Data2;
    v10 = Data4;
    v11 = &a2->Data4[4];
    if ( a2->Data1 == 1834041537
      && *(_DWORD *)p_Data2 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
      && *(_DWORD *)Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      && *(_DWORD *)v8 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      *a3 = v4 + 48;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = -2147467262;
    }
    if ( CanCastTo == -2147467262 )
    {
      CanCastTo = -2147467262;
    }
  }
  if ( CanCastTo == -2147467262 )
  {
    v4 += 104;
    if ( a2->Data1 == -60633451
      && *(_DWORD *)v9 == *(_DWORD *)&GUID_fc62ce95_8396_401a_b74f_88df0d75e112.Data2
      && *(_DWORD *)v10 == *(_DWORD *)GUID_fc62ce95_8396_401a_b74f_88df0d75e112.Data4
      && *(_DWORD *)v11 == *(_DWORD *)&GUID_fc62ce95_8396_401a_b74f_88df0d75e112.Data4[4] )
    {
LABEL_23:
      *a3 = v4;
      CanCastTo = 0;
      goto LABEL_14;
    }
    v13 = v4 + 8;
    if ( a2->Data1 == -1266496109
      && *(_DWORD *)p_Data2 == *(_DWORD *)&GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data2
      && *(_DWORD *)Data4 == *(_DWORD *)GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4
      && *(_DWORD *)v8 == *(_DWORD *)&GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4[4] )
    {
      *a3 = v13;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v13 + 8), a2, a3);
      if ( CanCastTo == -2147467262 )
      {
        CanCastTo = -2147467262;
      }
    }
  }
  if ( CanCastTo >= 0 )
  {
LABEL_14:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)CanCastTo;
}
