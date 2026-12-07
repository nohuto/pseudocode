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
 *     MIDL_user_allocate
 */

void __fastcall CRegion::SetHRGN(FastRegion::CRegion **this, HRGN hrgn)
{
  struct tagRECT *v4; // rdi
  DWORD RegionData; // eax
  DWORD v6; // esi
  int v7; // esi
  HANDLE v8; // rax
  signed __int32 v9; // eax
  signed __int32 v10; // ebx
  unsigned int v11; // eax
  HANDLE ProcessHeap; // rax
  FastRegion::CRegion *v13; // rdx
  signed __int32 LastError; // eax
  LPVOID lpMem; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v16[18]; // [rsp+38h] [rbp-70h] BYREF

  *(_DWORD *)*this = 0;
  if ( hrgn )
  {
    if ( hrgn == (HRGN)1 )
    {
      goto LABEL_21;
    }
    v16[0] = 0;
    lpMem = v16;
    v4 = 0LL;
    SetLastError(0);
    RegionData = GetRegionData(hrgn, 0, 0LL);
    v6 = RegionData;
    if ( RegionData )
    {
      v4 = (struct tagRECT *)MIDL_user_allocate(RegionData);
      if ( !v4 )
      {
        v10 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x85u, 0LL);
        v7 = -2147024882;
LABEL_10:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x1Eu, 0LL);
        FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&lpMem);
        goto LABEL_12;
      }
      SetLastError(0);
      if ( GetRegionData(hrgn, v6, (LPRGNDATA)v4) )
      {
        v7 = CRegion::TryAddRectangles(this, v4 + 2, v4->right);
        if ( v16 != lpMem )
        {
          if ( lpMem )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, lpMem);
          }
          v16[0] = 0;
          lpMem = v16;
        }
        v8 = GetProcessHeap();
        HeapFree(v8, 0, v4);
LABEL_12:
        if ( v7 >= 0 )
        {
          return;
        }
LABEL_21:
        v13 = *this;
        *(_DWORD *)v13 = 2;
        *((_DWORD *)v13 + 1) = 0x80000000;
        *((_DWORD *)v13 + 2) = 0x7FFFFFFF;
        *((_DWORD *)v13 + 3) = 0x80000000;
        *((_DWORD *)v13 + 4) = 16;
        *((_DWORD *)v13 + 7) = 0x80000000;
        *((_DWORD *)v13 + 8) = 0x7FFFFFFF;
        *((_DWORD *)v13 + 5) = 0x7FFFFFFF;
        *((_DWORD *)v13 + 6) = 16;
        return;
      }
      LastError = GetLastError();
      v10 = LastError;
      if ( LastError > 0 )
      {
        v10 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v10 >= 0 )
      {
        v10 = -2003304445;
      }
      v11 = 136;
    }
    else
    {
      v9 = GetLastError();
      v10 = v9;
      if ( v9 > 0 )
      {
        v10 = (unsigned __int16)v9 | 0x80070000;
      }
      if ( v10 >= 0 )
      {
        v10 = -2003304445;
      }
      v11 = 130;
    }
    v7 = v10;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v11, 0LL);
    if ( v4 )
    {
      operator delete(v4);
    }
    goto LABEL_10;
  }
}
