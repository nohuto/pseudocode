/*
 * XREFs of ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1803BACD4
 * Callers:
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x1803BC9D8 (-_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTi.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18012B0C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x180193AC8 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1801E6464 (-SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022E6D0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1803BABFC (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ @ 0x1803C145C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ.c)
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1803C1D30 (-s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPE.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusTile::_CreateTileElement(
        COperationStatusTile *this,
        unsigned int a2,
        unsigned int a3,
        struct DirectUI::Element *a4)
{
  struct DirectUI::Element *v7; // rdx
  const struct CDUIResourceManager *v8; // rcx
  unsigned int *v9; // r8
  int RateChart; // edi
  struct OperationTileElement *v11; // r14
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rsi
  int SystemMetricsForDpi; // ebx
  float Width; // xmm6_4
  unsigned int v16; // edi
  struct OperationTileElement *Int; // rbx
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  struct OperationTileElement *v22; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v23[2]; // [rsp+30h] [rbp-D8h]
  struct DirectUI::Element *v24; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v26[264]; // [rsp+48h] [rbp-C0h] BYREF

  v23[0] = a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56369454>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56369454>::GetImpl'::`2'::impl)
    && !a4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v22 = 0LL;
  RateChart = OperationTileElement::s_CreateInstance(v8, v7, v9, &v22);
  if ( RateChart >= 0 )
  {
    memset_0(v26, 0, 0x208uLL);
    RateChart = StringCchPrintfW(v26, 260LL, L"eltTile%u", a3);
    v11 = v22;
    if ( RateChart >= 0 )
    {
      RateChart = DirectUI::Element::SetID(v22, v26);
      if ( RateChart >= 0 )
      {
        v24 = a4;
        v25 = 0;
        DirectUI::Element::StartDefer(a4, &v25);
        RateChart = DirectUI::Element::Add(a4, v11);
        if ( RateChart >= 0 )
        {
          v12 = StrToID(L"eltTileContents");
          Descendent = DirectUI::Element::FindDescendent(v11, v12);
          SystemMetricsForDpi = GetSystemMetricsForDpi(2, 0x60u);
          Width = (float)(int)DirectUI::Element::GetWidth(a4);
          v16 = (int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - SystemMetricsForDpi;
          Int = (struct OperationTileElement *)DirectUI::Value::CreateInt(v16, 1LL);
          v22 = 0LL;
          CValuePtr::Release(&v22);
          v22 = Int;
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            Int);
          CopyTileAnimationUtils::SetWidthChildElements(Descendent, (struct DirectUI::Element *)v16);
          RateChart = COperationStatusTile::_CreateRateChart(this, v23[0], v11);
          if ( RateChart >= 0 )
          {
            RateChart = COperationStatusTile::_CreateProgressTimer(this, v11);
            if ( RateChart >= 0 )
            {
              DirectUI::Element::AddListener(
                v11,
                (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
              *((_QWORD *)this + 19) = v11;
              v18 = v11;
              v11 = 0LL;
              *((_DWORD *)this + 131) = a3;
              v19 = StrToID(L"eltPauseButton");
              v20 = DirectUI::Element::FindDescendent(v18, v19);
              if ( (*((_BYTE *)this + 168) & 2) != 0 )
              {
                if ( v20 )
                  DirectUI::Element::SetVisible(v20, 0);
              }
            }
          }
          CValuePtr::Release(&v22);
        }
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v24);
      }
    }
    if ( v11 )
      DirectUI::Element::Destroy(v11, 0);
  }
  return (unsigned int)RateChart;
}
