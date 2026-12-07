/*
 * XREFs of _SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 */

void __fastcall SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_(void *a1, __int64 a2, void *a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  SURFREF::SURFREF((SURFREF *)v6, a2);
  if ( v7 )
  {
    SURFREF::bDeleteSurface((SURFREF *)v6, v3, v4, v5);
  }
  SURFREF::~SURFREF((SURFREF *)v6);
}
