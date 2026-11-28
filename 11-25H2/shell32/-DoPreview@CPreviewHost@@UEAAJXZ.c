/*
 * XREFs of ?DoPreview@CPreviewHost@@UEAAJXZ @ 0x180490B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x18022D3B8 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

signed int __fastcall CPreviewHost::DoPreview(CPreviewHost *this)
{
  CRichPreviewThreadData *v1; // rcx
  signed int result; // eax

  v1 = (CRichPreviewThreadData *)*((_QWORD *)this + 6);
  result = -2147418113;
  if ( v1 )
    return CRichPreviewThreadData::_PostMessageToBGThread(v1, 0x403u, 0LL, 0LL);
  return result;
}
