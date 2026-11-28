/*
 * XREFs of ??1CRichPreviewThreadData@@AEAA@XZ @ 0x180491308
 * Callers:
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180224240 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x18022D3B8 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

void __fastcall CRichPreviewThreadData::~CRichPreviewThreadData(CRichPreviewThreadData *this)
{
  *(_QWORD *)this = &CRichPreviewThreadData::`vftable';
  if ( *((_QWORD *)this + 5) )
    CRichPreviewThreadData::_PostMessageToBGThread(this, 0x401u, 0LL, 0LL);
}
