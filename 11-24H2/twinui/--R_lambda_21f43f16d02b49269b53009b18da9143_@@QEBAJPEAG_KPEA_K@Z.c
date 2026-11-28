/*
 * XREFs of ??R_lambda_21f43f16d02b49269b53009b18da9143_@@QEBAJPEAG_KPEA_K@Z @ 0x18036C204
 * Callers:
 *     ??R?$__func@V_lambda_21f43f16d02b49269b53009b18da9143_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x18036C4E0 (--R-$__func@V_lambda_21f43f16d02b49269b53009b18da9143_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108DEC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_21f43f16d02b49269b53009b18da9143_::operator()(
        __int64 a1,
        WCHAR *a2,
        unsigned __int64 a3,
        __int64 *a4)
{
  void *v6; // r10
  HMODULE *v7; // rax
  DWORD ModuleFileName; // eax
  const char *v9; // r9
  __int64 v10; // rcx
  bool v11; // r8
  char v12; // dl
  __int64 v13; // rcx
  __int64 result; // rax
  DWORD ModuleFileNameW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = **(void ***)a1;
  v7 = *(HMODULE **)(a1 + 8);
  if ( v6 )
  {
    ModuleFileName = K32GetModuleFileNameExW(v6, *v7, a2, a3);
    v10 = ModuleFileName;
    if ( ModuleFileName )
    {
      v11 = 0;
      if ( ModuleFileName < a3 - 1 )
      {
        v12 = 1;
        goto LABEL_7;
      }
    }
    else
    {
      v11 = 1;
    }
    v12 = 0;
  }
  else
  {
    ModuleFileNameW = GetModuleFileNameW(*v7, a2, a3);
    v10 = ModuleFileNameW;
    if ( ModuleFileNameW && (v11 = 0, ModuleFileNameW < a3) )
    {
      v12 = 1;
    }
    else
    {
      v12 = 0;
      v11 = ModuleFileNameW == 0;
    }
  }
  if ( v11 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x215,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
             v9);
LABEL_7:
  v13 = v10 + 1;
  if ( !v12 )
    v13 = 2 * a3;
  result = 0LL;
  *a4 = v13;
  return result;
}
