/*
 * XREFs of _lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _EVENT_DATA_DESCRIPTOR *a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // r9
  __int64 v10; // rax
  ULONGLONG Ptr; // rcx
  __int64 result; // rax

  *a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)a1);
  *(_QWORD *)(v8 + 16) = *(_QWORD *)(v7 + 8);
  *(_QWORD *)(v8 + 24) = *(_QWORD *)(v7 + 16);
  *(_QWORD *)(v8 + 8) = *(_QWORD *)v7;
  *(_QWORD *)v7 = 0LL;
  *(_QWORD *)(v7 + 16) = 0LL;
  *(_QWORD *)(v7 + 8) = 0LL;
  *(_BYTE *)(v7 + 24) = 1;
  v10 = *(_QWORD *)(v9 + 8);
  *(_BYTE *)(v8 + 32) = 0;
  *(_QWORD *)(v8 + 48) = v10;
  *(_QWORD *)(v8 + 56) = *(_QWORD *)(v9 + 16);
  *(_QWORD *)(v8 + 40) = *(_QWORD *)v9;
  *(_QWORD *)v9 = 0LL;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 8) = 0LL;
  Ptr = a5->Ptr;
  *(_BYTE *)(v9 + 24) = 1;
  *(_BYTE *)(v8 + 64) = 0;
  *(_QWORD *)(v8 + 72) = Ptr;
  *(_BYTE *)(v8 + 104) = 0;
  *(_QWORD *)(v8 + 88) = *(_QWORD *)(a6 + 8);
  *(_QWORD *)(v8 + 96) = *(_QWORD *)(a6 + 16);
  *(_QWORD *)(v8 + 80) = *(_QWORD *)a6;
  *(_QWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *(_QWORD *)(a6 + 8) = 0LL;
  *(_BYTE *)(a6 + 24) = 1;
  result = v8;
  *(_DWORD *)(v8 + 112) = *a7;
  return result;
}
