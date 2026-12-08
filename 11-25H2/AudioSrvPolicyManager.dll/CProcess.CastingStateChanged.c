/*
 * XREFs of ?CastingStateChanged@CProcess@@QEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0007@@@Z
 * Callers:
 *     ?OnCastingAppStateChanged@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0007@@@Z
 * Callees:
 *     ?CastingStateChanged@CApplication@@QEAAXH@Z
 *     WPP_SF_
 */

void __fastcall CProcess::CastingStateChanged(__int64 a1, int a2)
{
  int v3; // eax
  int v4; // r8d
  int v5; // eax

  if ( !*(_DWORD *)(a1 + 456) )
  {
    v3 = *(_DWORD *)(a1 + 548);
    v4 = v3 - 1;
    v5 = v3 + 1;
    if ( a2 )
    {
      v5 = v4;
    }
    *(_DWORD *)(a1 + 548) = v5;
    if ( v5 >= 0 )
    {
      CApplication::CastingStateChanged(*(CApplication **)(a1 + 224), a2 != 0 ? -1 : 1);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x31u, &WPP_779210261cfa344ddffcdd5800459f11_Traceguids);
      }
      *(_DWORD *)(a1 + 548) = 0;
    }
  }
}
