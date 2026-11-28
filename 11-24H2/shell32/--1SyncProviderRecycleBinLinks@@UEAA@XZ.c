/*
 * XREFs of ??1SyncProviderRecycleBinLinks@@UEAA@XZ @ 0x1801C31F4
 * Callers:
 *     ??_ESyncProviderRecycleBinLinks@@UEAAPEAXI@Z @ 0x1803861A0 (--_ESyncProviderRecycleBinLinks@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18016DAC8 (-RemoveAll@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseIns.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SyncProviderRecycleBinLinks::~SyncProviderRecycleBinLinks(SyncProviderRecycleBinLinks *this)
{
  CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 208);
  DirectUI::Button::~Button(this);
}
