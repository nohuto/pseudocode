/*
 * XREFs of ?Present@CLegacyRemotingSwapChain@@UEAAJPEBVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHRGN@CRegion@@QEBAJPEAPEAUHRGN__@@@Z
 *     ?Flush@CD3DDevice@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateSectionBits@CLegacyRemotingSwapChain@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRemotingSwapChain::Present(CD3DDevice **this, int **a2)
{
  HGDIOBJ v2; // rsi
  _DWORD **v5; // rbx
  signed __int32 updated; // eax
  unsigned int v7; // edi
  signed __int32 HRGN; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  HGDIOBJ ho; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  ho = 0LL;
  if ( *((int *)g_pComposition + 1574) <= 3 )
  {
    CD3DDevice::Flush(this[7]);
    v5 = (_DWORD **)(this + 14);
    if ( *(_DWORD *)this[14] )
    {
      updated = CLegacyRemotingSwapChain::UpdateSectionBits((int **)this);
      v7 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0xE6u, 0LL);
        goto LABEL_16;
      }
    }
    if ( a2 )
    {
      HRGN = CRegion::CreateHRGN(a2, (HRGN *)&ho);
      v7 = HRGN;
      if ( HRGN < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, HRGN, 0xECu, 0LL);
LABEL_8:
        v2 = ho;
        goto LABEL_14;
      }
    }
    else
    {
      v9 = CRegion::CreateHRGN((int **)this + 14, (HRGN *)&ho);
      v7 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xF0u, 0LL);
        goto LABEL_8;
      }
    }
    v2 = ho;
    v10 = (*(__int64 (__fastcall **)(CD3DDevice *, HGDIOBJ, _QWORD, _QWORD))(*(_QWORD *)this[11] + 24LL))(
            this[11],
            ho,
            0LL,
            0LL);
    v7 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xF3u, 0LL);
    }
    goto LABEL_14;
  }
  v7 = -2003304309;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0xF8u, 0LL);
  v5 = (_DWORD **)(this + 14);
LABEL_14:
  if ( v2 )
  {
    DeleteObject(v2);
  }
LABEL_16:
  **v5 = 0;
  return v7;
}
