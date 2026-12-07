/*
 * XREFs of ??1MetadataLayout@@UEAA@XZ
 * Callers:
 *     ??_GMetadataLayout@@UEAAPEAXI@Z
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ
 */

void __fastcall MetadataLayout::~MetadataLayout(DirectUI **this, void *a2)
{
  *this = (DirectUI *)&MetadataLayout::`vftable';
  MetadataLayout::_FreeLayoutObjects(this, a2);
  DirectUI::Layout::~Layout((DirectUI::Layout *)this);
}
