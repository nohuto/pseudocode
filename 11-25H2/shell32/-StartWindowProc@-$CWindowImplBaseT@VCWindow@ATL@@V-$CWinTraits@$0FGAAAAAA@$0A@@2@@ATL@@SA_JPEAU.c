/*
 * XREFs of ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804E6720
 * Callers:
 *     <none>
 * Callees:
 *     AtlThunk_AllocateData @ 0x18055B628 (AtlThunk_AllocateData.c)
 *     AtlThunk_DataToCode @ 0x18055B6BC (AtlThunk_DataToCode.c)
 *     AtlThunk_InitData @ 0x18055B770 (AtlThunk_InitData.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::StartWindowProc(
        HWND hWnd,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  size_t v8; // rdi
  __int64 v9; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  __int64 v12; // rax
  void *v13; // rbx
  AtlThunkData_t *Data; // rax
  WNDPROC v15; // rbx

  v8 = 0LL;
  EnterCriticalSection(&stru_18075FF80);
  v9 = qword_18075FFD8;
  if ( qword_18075FFD8 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    while ( v9 )
    {
      if ( *(_DWORD *)(v9 + 8) == CurrentThreadId )
      {
        if ( v11 )
          *(_QWORD *)(v11 + 16) = *(_QWORD *)(v9 + 16);
        else
          qword_18075FFD8 = *(_QWORD *)(v9 + 16);
        v8 = *(_QWORD *)v9;
        break;
      }
      v11 = v9;
      v9 = *(_QWORD *)(v9 + 16);
    }
  }
  LeaveCriticalSection(&stru_18075FF80);
  v12 = *(_QWORD *)v8;
  *(_QWORD *)(v8 + 8) = hWnd;
  v13 = (void *)(*(__int64 (__fastcall **)(size_t))(v12 + 8))(v8);
  Data = *(AtlThunkData_t **)(v8 + 40);
  if ( Data || (Data = AtlThunk_AllocateData(), (*(_QWORD *)(v8 + 40) = Data) != 0LL) )
    AtlThunk_InitData(Data, v13, v8);
  v15 = AtlThunk_DataToCode(*(AtlThunkData_t **)(v8 + 40));
  SetWindowLongPtrW(hWnd, -4, (LONG_PTR)v15);
  return ((__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))v15)(hWnd, a2, a3, a4);
}
