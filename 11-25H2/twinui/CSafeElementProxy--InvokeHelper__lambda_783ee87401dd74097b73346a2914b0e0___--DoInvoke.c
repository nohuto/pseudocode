/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::DoInvoke @ 0x180388890
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x180255C68 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ?_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z @ 0x180388D58 (-_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_783ee87401dd74097b73346a2914b0e0___::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx
  CShellItemThumbnailElement *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( (int)ElementCast<CShellItemThumbnailElement>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v4) < 0 )
    result = DeleteObject(*(HGDIOBJ *)(a1 + 16));
  else
    result = CShellItemThumbnailElement::_SetImage(v4, *(HBITMAP *)(a1 + 16), (enum WTS_ALPHATYPE)*(_DWORD *)(a1 + 8));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
