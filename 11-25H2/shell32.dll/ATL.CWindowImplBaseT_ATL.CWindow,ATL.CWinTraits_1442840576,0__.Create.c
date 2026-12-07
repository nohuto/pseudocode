/*
 * XREFs of ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z
 * Callers:
 *     ?CreateControlWindow@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@@Z
 * Callees:
 *     AtlThunk_AllocateData
 *     AtlThunk_InitData
 *     SHFusionCreateWindowEx
 */

HWND __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(
        __int64 a1,
        HWND a2,
        int *a3,
        __int64 a4,
        DWORD dwStyle,
        DWORD dwExStyle,
        __int64 a7,
        unsigned __int16 a8)
{
  AtlThunkData_t *Data; // rax
  unsigned __int32 v12; // edi

  Data = *(AtlThunkData_t **)(a1 + 40);
  v12 = 0;
  if ( !Data )
  {
    Data = AtlThunk_AllocateData();
    *(_QWORD *)(a1 + 40) = Data;
    if ( !Data )
    {
      SetLastError(0xEu);
      return 0LL;
    }
  }
  AtlThunk_InitData(Data, 0LL, 0LL);
  if ( !a8 )
  {
    return 0LL;
  }
  if ( a1 == -16 || !a1 )
  {
    RaiseException(0xC0000005, 1u, 0, 0LL);
    __debugbreak();
    JUMPOUT(0x1804E2B36LL);
  }
  *(_QWORD *)(a1 + 16) = a1;
  *(_DWORD *)(a1 + 24) = GetCurrentThreadId();
  EnterCriticalSection(&stru_18075FF80);
  *(_QWORD *)(a1 + 32) = qword_18075FFD8;
  qword_18075FFD8 = a1 + 16;
  LeaveCriticalSection(&stru_18075FF80);
  if ( (dwStyle & 0x40000000) != 0 )
  {
    v12 = _InterlockedIncrement(&dword_180760010);
  }
  return SHFusionCreateWindowEx(
           dwExStyle,
           (LPCWSTR)a8,
           0LL,
           dwStyle,
           *a3,
           a3[1],
           a3[2] - *a3,
           a3[3] - a3[1],
           a2,
           (HMENU)v12,
           hInstance,
           0LL);
}
