/*
 * XREFs of CDelayIAMOperations::AddOperation__lambda_408d293201316df79a8620e012e4c791___
 * Callers:
 *     ?AddDelayedOperationInternal@CApplicationManager@@UEAAJPEAUIAsyncCallback@@W4DELAY_OPERATION_TYPE@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDelayIAMOperations::AddOperation__lambda_408d293201316df79a8620e012e4c791___(
        int *a1,
        HWND a2,
        int a3)
{
  int v3; // ebx
  int v6; // ebp
  LPARAM v7; // r14
  char v8; // r12
  char *v9; // rax
  void *v10; // r8
  void (__fastcall ***v11)(_QWORD, __int64); // rsi
  __int64 v13; // rdx
  _QWORD *v14; // rdx

  v3 = a3;
  v6 = 1;
  if ( a3 != 4 )
  {
    LODWORD(v7) = 0;
    if ( a3 != 2 && a3 != 3 )
    {
      goto LABEL_9;
    }
LABEL_3:
    v8 = 1;
    goto LABEL_4;
  }
  LODWORD(v7) = 0;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 1) + 80LL))(*((_QWORD *)a1 + 1)) )
  {
    v3 = 3;
    goto LABEL_3;
  }
  v3 = 1;
LABEL_9:
  v8 = 0;
LABEL_4:
  if ( CApplicationManagerUtility::IsValidWindow(*((CApplicationManagerUtility **)a1 + 2), a2)
    || v8 && *((_QWORD *)a1 + 1) )
  {
    v9 = (char *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = (void (__fastcall ***)(_QWORD, __int64))v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 2) = *a1;
      *((_DWORD *)v9 + 3) = v3;
      *(_QWORD *)v9 = &off_1807933E8;
      *((_QWORD *)v9 + 2) = 0LL;
      if ( v9 + 16 != (char *)a2 )
      {
        *((_QWORD *)v9 + 2) = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
      }
      v13 = *((_QWORD *)a1 + 4);
      if ( v13 == *((_QWORD *)a1 + 6)
        && (int)CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)(a1 + 6),
                  v13 + 1,
                  v10) < 0 )
      {
        (**v11)(v11, 1LL);
      }
      else
      {
        v14 = (_QWORD *)(*((_QWORD *)a1 + 3) + 8 * (*((_QWORD *)a1 + 4))++);
        if ( v14 )
        {
          *v14 = v11;
        }
        v7 = (unsigned int)*a1;
        if ( v3 != 5 )
        {
          ++a1[14];
          if ( v8 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, LPARAM, LPARAM))(**((_QWORD **)a1 + 1) + 56LL))(
              *((_QWORD *)a1 + 1),
              0xFFFFLL - (v3 != 2),
              v7,
              v7);
          }
          else
          {
            PostMessageW(*((HWND *)a1 + 2), (v3 != 0) + 1025, 0LL, v7);
          }
        }
        if ( *a1 != -1 )
        {
          v6 = *a1 + 1;
        }
        *a1 = v6;
      }
    }
  }
  return (unsigned int)v7;
}
