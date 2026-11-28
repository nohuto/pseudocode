/*
 * XREFs of ??R?$__func@V_lambda_886b3c00af32abd9391db67bbe19760d_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1801500C0
 * Callers:
 *     <none>
 * Callees:
 *     GetFinalPathNameByHandleW @ 0x180020EA0 (GetFinalPathNameByHandleW.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_886b3c00af32abd9391db67bbe19760d_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        LPWSTR *a2,
        unsigned __int64 *a3,
        _QWORD **a4)
{
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rdi
  DWORD FinalPathNameByHandleW; // eax
  const char *v7; // r9
  unsigned int v8; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a3;
  v5 = *a4;
  FinalPathNameByHandleW = GetFinalPathNameByHandleW(
                             **(HANDLE **)(a1 + 8),
                             *a2,
                             *a3,
                             **(_DWORD **)(a1 + 16) | **(_DWORD **)(a1 + 24));
  v8 = 0;
  *v5 = FinalPathNameByHandleW;
  if ( FinalPathNameByHandleW )
  {
    if ( FinalPathNameByHandleW < v4 )
      *v5 = FinalPathNameByHandleW + 1LL;
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x36A,
                           (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
                           v7);
  }
  return v8;
}
