/*
 * XREFs of ??1MetadataLayout@@UEAA@XZ @ 0x1800ECC7C
 * Callers:
 *     ??_GMetadataLayout@@UEAAPEAXI@Z @ 0x1800EAC50 (--_GMetadataLayout@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x1800ECCB0 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 */

void __fastcall MetadataLayout::~MetadataLayout(MetadataLayout *this)
{
  *(_QWORD *)this = &MetadataLayout::`vftable';
  MetadataLayout::_FreeLayoutObjects(this);
  DirectUI::Layout::~Layout(this);
}
