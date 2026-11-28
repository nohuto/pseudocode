/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180144060
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180143F04 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersist,IPersistFile,IPersistPropertyBag,IExtractIconW>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != 268
    || a2[1] != *(_DWORD *)&GUID_0000010c_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)GUID_0000010c_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&GUID_0000010c_0000_0000_c000_000000000046.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != 267
      || a2[1] != *(_DWORD *)&GUID_0000010b_0000_0000_c000_000000000046.Data2
      || a2[2] != *(_DWORD *)GUID_0000010b_0000_0000_c000_000000000046.Data4
      || a2[3] != *(_DWORD *)&GUID_0000010b_0000_0000_c000_000000000046.Data4[4] )
    {
      a1 += 8LL;
      if ( *a2 != 936922976
        || a2[1] != *(_DWORD *)&GUID_37d84f60_42cb_11ce_8135_00aa004bb851.Data2
        || a2[2] != *(_DWORD *)GUID_37d84f60_42cb_11ce_8135_00aa004bb851.Data4
        || a2[3] != *(_DWORD *)&GUID_37d84f60_42cb_11ce_8135_00aa004bb851.Data4[4] )
      {
        a1 += 8LL;
        if ( *a2 != 136442
          || a2[1] != *(_DWORD *)&GUID_000214fa_0000_0000_c000_000000000046.Data2
          || a2[2] != *(_DWORD *)GUID_000214fa_0000_0000_c000_000000000046.Data4
          || a2[3] != *(_DWORD *)&GUID_000214fa_0000_0000_c000_000000000046.Data4[4] )
        {
          return 2147500034LL;
        }
      }
    }
  }
  *a3 = a1;
  return 0LL;
}
