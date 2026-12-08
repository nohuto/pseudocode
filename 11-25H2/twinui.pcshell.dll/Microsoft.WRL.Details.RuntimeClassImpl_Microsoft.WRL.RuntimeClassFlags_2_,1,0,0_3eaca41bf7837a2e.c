/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindowExternal@@UIClassicWindowContainer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetRootSwitchableOwner@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindowExternal@@UIClassicWindowContainer@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindowExternal@@UIClassicWindowContainer@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?s_ClassicWindowFromClassicWindowExternal@CClassicWindowManager@@CA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUIClassicWindowExternal@@@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        GUID *a2,
        _QWORD *a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  int CanCastTo; // edi

  v4 = 0;
  *a3 = 0LL;
  if ( *(_QWORD *)&a2->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( a2->Data1 == -1017268895
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_c35db561_0af2_4088_9ed1_69346fc51012.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_c35db561_0af2_4088_9ed1_69346fc51012.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_c35db561_0af2_4088_9ed1_69346fc51012.Data4[4]
      || (a1 += 8LL, a2->Data1 == -212063108)
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_f35c2c7c_f4ba_416d_9028_9bf3fab447bb.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_f35c2c7c_f4ba_416d_9028_9bf3fab447bb.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_f35c2c7c_f4ba_416d_9028_9bf3fab447bb.Data4[4] )
    {
      *a3 = a1;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::CanCastTo(
                    a1 + 8,
                    a2,
                    a3);
      if ( CanCastTo < 0 )
      {
        return (unsigned int)CanCastTo;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)CanCastTo;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, GUID *, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a4);
  return v4;
}
