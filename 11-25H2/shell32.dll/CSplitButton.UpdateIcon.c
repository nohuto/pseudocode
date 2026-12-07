/*
 * XREFs of ?UpdateIcon@CSplitButton@@AEAAXH@Z
 * Callers:
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z
 * Callees:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSplitButton::UpdateIcon(CSplitButton *this, unsigned int a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // rbx
  int v7; // [rsp+30h] [rbp-20h] BYREF
  HWND v8; // [rsp+38h] [rbp-18h] BYREF
  void *v9; // [rsp+40h] [rbp-10h] BYREF

  if ( FindAtomW(L"ActionButtonIcon") )
  {
    v4 = StrToID((__int64)L"ActionButtonIcon");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v4);
    v6 = (__int64)Descendent;
    if ( Descendent )
    {
      if ( a2 == -1 )
      {
        DirectUI::Element::SetWidth((__int64)Descendent, 0LL);
      }
      else
      {
        v8 = 0LL;
        DUI_GetElementRootHWND(Descendent, &v8);
        v7 = 0;
        SHLogicalToPhysicalDPIMetric(v8, 0x31u, &v7);
        v9 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        if ( (int)CreatePerfectIconList(v7, 1u, 1, 4, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v9) >= 0 )
        {
          v8 = 0LL;
          if ( (*(int (__fastcall **)(void *, _QWORD, _QWORD, HWND *))(*(_QWORD *)v9 + 80LL))(v9, a2, 0LL, &v8) >= 0 )
          {
            DUI_SetElementIcon(v6, (__int64)v8, 0);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
    }
  }
}
