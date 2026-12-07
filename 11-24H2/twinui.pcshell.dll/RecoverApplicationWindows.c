/*
 * XREFs of ?RecoverApplicationWindows@@YAJPEAUIImmersiveShellHookNotification@@@Z
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$SortEx@VCCompareRecoveredWindows@@@?$CTSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@V?$CSimpleArrayStandardMergeHelper@UENUMERATED_WINDOW@@@@@@QEAAJAEBVCCompareRecoveredWindows@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RecoverApplicationWindows(struct IImmersiveShellHookNotification *a1, __int64 a2, void *a3)
{
  int v4; // edi
  unsigned __int64 v5; // rbx
  HWND v6; // rdx
  unsigned __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  LPARAM v11; // r14
  bool IsForcedAppWindow; // al
  __int64 v13; // rdx
  LPARAM lParam; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+38h] [rbp-8h]
  char v19; // [rsp+68h] [rbp+28h] BYREF

  lParam = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v4 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
         (__int64)&lParam,
         0x32uLL,
         a3);
  if ( v4 < 0 )
  {
    goto LABEL_15;
  }
  EnumWindows(RecoverWindowsProc, (LPARAM)&lParam);
  v5 = v16;
  if ( !v16 )
  {
    goto LABEL_16;
  }
  v4 = CTSimpleArray<ENUMERATED_WINDOW,4294967294,CTPolicyCoTaskMem<ENUMERATED_WINDOW>,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>,CSimpleArrayStandardMergeHelper<ENUMERATED_WINDOW>>::SortEx<CCompareRecoveredWindows>(
         (__int64)&lParam,
         (__int64)&v19);
  if ( v4 < 0 )
  {
LABEL_15:
    v4 = -2147023617;
  }
  else
  {
    v7 = 0LL;
    if ( !v5 )
    {
      goto LABEL_9;
    }
    v8 = 0LL;
    do
    {
      if ( *(_DWORD *)(v8 + lParam + 8) == 1 )
      {
        break;
      }
      (*(void (__fastcall **)(struct IImmersiveShellHookNotification *, __int64, _QWORD))(*(_QWORD *)a1 + 24LL))(
        a1,
        17LL,
        *(_QWORD *)(v8 + lParam));
      ++v7;
      v8 += 16LL;
    }
    while ( v7 < v5 );
    if ( v5 != v7 )
    {
LABEL_9:
      v9 = 16 * v5;
      v10 = v5 - v7;
      do
      {
        v9 -= 16LL;
        v11 = lParam;
        if ( !*(_BYTE *)(v9 + lParam + 12)
          || (IsForcedAppWindow = CApplicationManagerUtility::IsForcedAppWindow(
                                    *(CApplicationManagerUtility **)(v9 + lParam),
                                    v6),
              v13 = 21LL,
              IsForcedAppWindow) )
        {
          v13 = 17LL;
        }
        (*(void (__fastcall **)(struct IImmersiveShellHookNotification *, __int64, _QWORD))(*(_QWORD *)a1 + 24LL))(
          a1,
          v13,
          *(_QWORD *)(v9 + v11));
        --v10;
      }
      while ( v10 );
    }
  }
LABEL_16:
  if ( lParam )
  {
    CoTaskMemFree((LPVOID)lParam);
  }
  return (unsigned int)v4;
}
