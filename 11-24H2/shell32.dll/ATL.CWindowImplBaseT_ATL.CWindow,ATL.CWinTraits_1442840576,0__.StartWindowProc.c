/*
 * XREFs of ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AtlThunk_AllocateData
 *     AtlThunk_DataToCode
 *     AtlThunk_InitData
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
  EnterCriticalSection(&stru_180744E00);
  v9 = qword_180744E58;
  if ( qword_180744E58 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    while ( v9 )
    {
      if ( *(_DWORD *)(v9 + 8) == CurrentThreadId )
      {
        if ( v11 )
        {
          *(_QWORD *)(v11 + 16) = *(_QWORD *)(v9 + 16);
        }
        else
        {
          qword_180744E58 = *(_QWORD *)(v9 + 16);
        }
        v8 = *(_QWORD *)v9;
        break;
      }
      v11 = v9;
      v9 = *(_QWORD *)(v9 + 16);
    }
  }
  LeaveCriticalSection(&stru_180744E00);
  v12 = *(_QWORD *)v8;
  *(_QWORD *)(v8 + 8) = hWnd;
  v13 = (void *)(*(__int64 (__fastcall **)(size_t))(v12 + 8))(v8);
  Data = *(AtlThunkData_t **)(v8 + 40);
  if ( Data || (Data = AtlThunk_AllocateData(), (*(_QWORD *)(v8 + 40) = Data) != 0LL) )
  {
    AtlThunk_InitData(Data, v13, v8);
  }
  v15 = AtlThunk_DataToCode(*(AtlThunkData_t **)(v8 + 40));
  SetWindowLongPtrW(hWnd, -4, (LONG_PTR)v15);
  return ((__int64 (__fastcall *)(HWND, _QWORD, __int64, __int64))v15)(hWnd, a2, a3, a4);
}
