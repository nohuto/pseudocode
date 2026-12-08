/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveSettingsCache@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveSettingsCache@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>>(
        char *a1,
        GUID *a2,
        void **a3)
{
  char *v3; // r11
  unsigned __int16 *p_Data2; // r10
  unsigned __int8 *Data4; // r9
  unsigned __int8 *v6; // rcx
  int CanCastTo; // ebx

  *a3 = 0LL;
  v3 = a1;
  if ( *(_QWORD *)&a2->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    p_Data2 = &a2->Data2;
    Data4 = a2->Data4;
    v6 = &a2->Data4[4];
    if ( a2->Data1 == -62389853
      && *(_DWORD *)p_Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)v6 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      goto LABEL_21;
    }
    if ( a2->Data1 == -428157847
      && *(_DWORD *)p_Data2 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2
      && *(_DWORD *)Data4 == *(_DWORD *)GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4
      && *(_DWORD *)v6 == *(_DWORD *)&GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4] )
    {
      *a3 = v3 + 40;
      CanCastTo = 0;
    }
    else
    {
      if ( a2->Data1 == 1834041537
        && *(_DWORD *)p_Data2 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
        && *(_DWORD *)Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
        && *(_DWORD *)v6 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
      {
        *a3 = v3 + 48;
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
      v3 += 104;
      if ( a2->Data1 == 1108670202
        && *(_DWORD *)p_Data2 == *(_DWORD *)&GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7.Data2
        && *(_DWORD *)Data4 == *(_DWORD *)GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7.Data4
        && *(_DWORD *)v6 == *(_DWORD *)&GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7.Data4[4] )
      {
LABEL_21:
        *a3 = v3;
        CanCastTo = 0;
        goto LABEL_13;
      }
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v3 + 8), a2, a3);
      if ( CanCastTo == -2147467262 )
      {
        CanCastTo = -2147467262;
      }
    }
    if ( CanCastTo < 0 )
    {
      return (unsigned int)CanCastTo;
    }
LABEL_13:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)CanCastTo;
  }
  *a3 = a1;
  (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
