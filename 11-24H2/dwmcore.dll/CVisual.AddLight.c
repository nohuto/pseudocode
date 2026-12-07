/*
 * XREFs of ?AddLight@CVisual@@QEAAJPEAVCCompositionLight@@W4LightBehavior@@_N@Z
 * Callers:
 *     ?AddTarget@CCompositionLight@@QEAAJPEAVCVisual@@W4LightBehavior@@_N@Z
 * Callees:
 *     ??$_Emplace_reallocate@ULightEntry@CVisual@@@?$vector@ULightEntry@CVisual@@V?$allocator@ULightEntry@CVisual@@@std@@@std@@AEAAPEAULightEntry@CVisual@@QEAU23@$$QEAU23@@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Remove@CPtrArrayBase@@IEAA_N_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::AddLight(unsigned __int64 *a1, __int64 a2, int a3, char a4)
{
  unsigned __int32 v5; // esi
  _QWORD *v6; // rcx
  _QWORD *i; // rax
  unsigned __int64 Count; // rax
  CPtrArrayBase *v11; // rcx
  signed __int32 v12; // eax
  char *v13; // rdx
  char *v15; // rdx
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF

  v5 = 0;
  v6 = a1 + 37;
  if ( a3 )
  {
    v15 = (char *)a1[38];
    *(_QWORD *)&v16 = a2;
    BYTE8(v16) = a4;
    *(_DWORD *)((char *)&v16 + 9) = 0;
    *(_WORD *)((char *)&v16 + 13) = 0;
    HIBYTE(v16) = 0;
    if ( v15 == (char *)a1[39] )
    {
      std::vector<CVisual::LightEntry>::_Emplace_reallocate<CVisual::LightEntry>((__int64)v6, v15, &v16);
    }
    else
    {
      *(_OWORD *)v15 = v16;
      a1[38] += 16LL;
    }
    CPtrArrayBase::Remove((CPtrArrayBase *)(a2 + 32), a1);
  }
  else
  {
    for ( i = (_QWORD *)*v6; i != (_QWORD *)v6[1]; i += 2 )
    {
      if ( *i == a2 )
      {
        goto LABEL_6;
      }
    }
    Count = CPtrArray<CVisual>::GetCount((_QWORD *)(a2 + 32));
    v12 = CPtrArrayBase::InsertAt(v11, (unsigned __int64)a1, Count);
    v5 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x453u, 0LL);
      return v5;
    }
LABEL_6:
    v13 = (char *)a1[35];
    *(_QWORD *)&v16 = a2;
    BYTE8(v16) = a4;
    *(_DWORD *)((char *)&v16 + 9) = 0;
    *(_WORD *)((char *)&v16 + 13) = 0;
    HIBYTE(v16) = 0;
    if ( v13 == (char *)a1[36] )
    {
      std::vector<CVisual::LightEntry>::_Emplace_reallocate<CVisual::LightEntry>((__int64)(a1 + 34), v13, &v16);
    }
    else
    {
      *(_OWORD *)v13 = v16;
      a1[35] += 16LL;
    }
  }
  (*(void (__fastcall **)(unsigned __int64 *, __int64))(*a1 + 80))(a1, 5LL);
  (*(void (__fastcall **)(unsigned __int64 *, _QWORD, __int64))(*a1 + 80))(a1, *(_BYTE *)(a2 + 169) != 0 ? 1 : 11, a2);
  return v5;
}
