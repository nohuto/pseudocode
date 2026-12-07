/*
 * XREFs of ?CreateConstantKeyframeValue@KeyframeValue@@SAXPEBVCExpressionValue@@PEAPEAV1@@Z
 * Callers:
 *     ?AddKeyframeData@CKeyframeAnimation@@AEAAJHMPEBUKeyframeData@@W4KeyframeAnimationCoordinateSpace@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VKeyframeValue@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall KeyframeValue::CreateConstantKeyframeValue(
        const struct CExpressionValue *a1,
        struct KeyframeValue **a2)
{
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v5; // rax
  const char *v6; // r9
  struct KeyframeValue *v7; // rbx
  int v8; // edx
  int v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v11; // [rsp+40h] [rbp+18h] BYREF

  ProcessHeap = GetProcessHeap();
  v5 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x68uLL);
  v7 = (struct KeyframeValue *)v5;
  if ( !v5 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *((_DWORD *)v5 + 2) = 0;
  *(_QWORD *)v5 = &KeyframeValue::`vftable';
  if ( _InterlockedAdd(v5 + 2, 1u) <= 0 )
  {
    wil::details::in1diag3::Log_Hr(
      (wil::details::in1diag3 *)retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  *((_DWORD *)v7 + 5) = 1;
  v8 = *((_DWORD *)a1 + 18);
  if ( v8 == 11 )
  {
    a1 = (const struct CExpressionValue *)*((_QWORD *)a1 + 8);
  }
  CExpressionValue::SetValue((__int64)v7 + 24, v8, (__int64)a1, v6);
  v9 = *((_DWORD *)v7 + 24);
  v11 = 0LL;
  *((_DWORD *)v7 + 4) = v9;
  *a2 = v7;
  Microsoft::WRL::ComPtr<KeyframeValue>::InternalRelease(&v11);
}
