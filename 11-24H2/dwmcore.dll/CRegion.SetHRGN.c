/*
 * XREFs of ?SetHRGN@CRegion@@QEAAXQEAUHRGN__@@@Z
 * Callers:
 *     ?GetDirtyRegionFromAccum@CRedirectedGDISurface@@QEAAJAEAVCRegion@@@Z
 *     ?ProcessToken@CLegacySurfaceManager@@IEAAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAIPEA_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     __security_check_cookie
 */

void __fastcall CRegion::SetHRGN(struct FastRegion::Internal::CRgnData **this, HRGN hrgn)
{
  LPVOID v4; // rsi
  DWORD RegionData; // ebp
  HANDLE ProcessHeap; // rax
  void *v7; // rdi
  signed __int32 LastError; // eax
  signed __int32 v9; // ebx
  unsigned int v10; // eax
  int v11; // ebp
  HANDLE v12; // rax
  HANDLE v13; // rax
  signed __int32 v14; // eax
  struct FastRegion::Internal::CRgnData *v15; // rdx
  LPVOID lpMem; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v17[18]; // [rsp+38h] [rbp-70h] BYREF

  *(_DWORD *)*this = 0;
  if ( !hrgn )
  {
    return;
  }
  if ( hrgn == (HRGN)1 )
  {
LABEL_27:
    v15 = *this;
    *(_DWORD *)v15 = 2;
    *((_DWORD *)v15 + 1) = 0x80000000;
    *((_DWORD *)v15 + 2) = 0x7FFFFFFF;
    *((_DWORD *)v15 + 3) = 0x80000000;
    *((_DWORD *)v15 + 4) = 16;
    *((_DWORD *)v15 + 7) = 0x80000000;
    *((_DWORD *)v15 + 8) = 0x7FFFFFFF;
    *((_DWORD *)v15 + 5) = 0x7FFFFFFF;
    *((_DWORD *)v15 + 6) = 16;
    return;
  }
  lpMem = v17;
  v4 = 0LL;
  v17[0] = 0;
  SetLastError(0);
  RegionData = GetRegionData(hrgn, 0, 0LL);
  if ( !RegionData )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v9 >= 0 )
    {
      v9 = -2003304445;
    }
    v10 = 130;
    goto LABEL_12;
  }
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 0, RegionData);
  if ( !v4 )
  {
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x85u, 0LL);
    v7 = 0LL;
    v11 = -2147024882;
LABEL_14:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x1Eu, 0LL);
    FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&lpMem);
    goto LABEL_20;
  }
  SetLastError(0);
  if ( !GetRegionData(hrgn, RegionData, (LPRGNDATA)v4) )
  {
    v14 = GetLastError();
    v9 = v14;
    if ( v14 > 0 )
    {
      v9 = (unsigned __int16)v14 | 0x80070000;
    }
    if ( v9 >= 0 )
    {
      v9 = -2003304445;
    }
    v10 = 136;
LABEL_12:
    v7 = v4;
    v11 = v9;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v10, 0LL);
    if ( v4 )
    {
      operator delete(v4);
      v7 = 0LL;
    }
    goto LABEL_14;
  }
  v7 = v4;
  v11 = CRegion::TryAddRectangles(this, (const struct tagRECT *)v4 + 2, *((_DWORD *)v4 + 2));
  if ( v17 != lpMem )
  {
    if ( lpMem )
    {
      v13 = GetProcessHeap();
      HeapFree(v13, 0, lpMem);
    }
    v17[0] = 0;
    lpMem = v17;
  }
LABEL_20:
  if ( v7 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v7);
  }
  if ( v11 < 0 )
  {
    goto LABEL_27;
  }
}
