/*
 * XREFs of ?GetPresentError@CLegacyRenderTarget@@AEBAJXZ
 * Callers:
 *     ?CheckOcclusionState@CLegacyRenderTarget@@UEAAJ_N@Z
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::GetPresentError(CLegacyRenderTarget *this)
{
  char v1; // bl
  int v2; // ecx
  __int64 result; // rax

  v1 = *((_BYTE *)this + 33521);
  v2 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 25) + 24LL) + 40LL))(*((_QWORD *)this + 25) + 24LL)
                 + 896);
  if ( v1 )
  {
    return 2291663061LL;
  }
  switch ( v2 )
  {
    case 32902:
      return 2291663057LL;
    case 4318:
      return 2291663059LL;
    case 4098:
      return 2291663058LL;
  }
  result = 2291663060LL;
  if ( v2 != 1297040209 )
  {
    return 2291663056LL;
  }
  return result;
}
