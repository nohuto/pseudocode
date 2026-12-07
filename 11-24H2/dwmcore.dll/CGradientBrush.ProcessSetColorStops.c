/*
 * XREFs of ?ProcessSetColorStops@CGradientBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GRADIENTBRUSH_SETCOLORSTOPS@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@PEAVCColorGradientStop@@@?$vector@PEAVCColorGradientStop@@V?$allocator@PEAVCColorGradientStop@@@std@@@std@@AEAAPEAPEAVCColorGradientStop@@QEAPEAV2@$$QEAPEAV2@@Z
 *     ?IsOfType@CColorGradientStop@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetStops@CGradientBrush@@QEAAXAEBV?$span@PEAVCColorGradientStop@@$0?0@gsl@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGradientBrush::ProcessSetColorStops(
        struct CResource ***this,
        struct CResourceTable *a2,
        const struct tagMILCMD_GRADIENTBRUSH_SETCOLORSTOPS *a3,
        _DWORD *a4,
        unsigned int a5)
{
  _BYTE *v5; // rsi
  unsigned int v6; // r12d
  _BYTE *v8; // rdi
  __int64 i; // r15
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rbx
  bool (__fastcall *v13)(__int64, int); // rax
  bool v14; // al
  _QWORD *v15; // rbx
  __int64 v16; // rdi
  unsigned int v18; // [rsp+20h] [rbp-40h]
  _QWORD v19[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  _BYTE *v21; // [rsp+50h] [rbp-10h]
  _DWORD *v24; // [rsp+B8h] [rbp+58h]

  v24 = a4;
  v5 = 0LL;
  v6 = 0;
  v21 = 0LL;
  v20 = 0LL;
  if ( *((_DWORD *)a3 + 3) != a5 || (a5 & 3) != 0 )
  {
    v18 = 197;
LABEL_22:
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v18, 0LL);
    v15 = (_QWORD *)v20;
  }
  else
  {
    v8 = (_BYTE *)*((_QWORD *)&v20 + 1);
    for ( i = 0LL; (unsigned int)i < a5 >> 2; i = (unsigned int)(i + 1) )
    {
      v10 = a4[i];
      if ( v10 && v10 < *((_DWORD *)a2 + 7) && (v11 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v10 + v11)) )
      {
        v12 = *(_QWORD *)(*((_DWORD *)a2 + 6) * v10 + v11 + 8);
      }
      else
      {
        v12 = 0LL;
      }
      v13 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v12 + 64LL);
      if ( v13 == CColorGradientStop::IsOfType )
      {
        v14 = CColorGradientStop::IsOfType(v12, 23);
      }
      else
      {
        v14 = v13(v12, 23);
      }
      if ( !v14 )
      {
        v18 = 206;
        goto LABEL_22;
      }
      v19[0] = v12;
      if ( v8 == v5 )
      {
        std::vector<CColorGradientStop *>::_Emplace_reallocate<CColorGradientStop *>(&v20, v8, v19);
        v5 = v21;
        v8 = (_BYTE *)*((_QWORD *)&v20 + 1);
      }
      else
      {
        *(_QWORD *)v8 = v12;
        v8 += 8;
        *((_QWORD *)&v20 + 1) = v8;
      }
      a4 = v24;
    }
    v15 = (_QWORD *)v20;
    v16 = (__int64)&v8[-v20] >> 3;
    v19[0] = (int)v16;
    if ( (int)v16 == -1LL || (v19[1] = v20) == 0LL && (_DWORD)v16 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    CGradientBrush::SetStops(this, v19, *((_BYTE *)a3 + 8));
  }
  if ( v15 )
  {
    std::_Deallocate<16,0>(v15, (v5 - (_BYTE *)v15) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return v6;
}
