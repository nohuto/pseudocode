/*
 * XREFs of wil::ScopeExit__lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc___
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit__lambda_ed0a7dc23f69cb7a583e91bd63f0cfdc___(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int64 v4; // xmm1_8

  v2 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 24) = 1;
  v4 = *((_QWORD *)a2 + 2);
  *(_OWORD *)a1 = v2;
  *(_QWORD *)(a1 + 16) = v4;
  return result;
}
