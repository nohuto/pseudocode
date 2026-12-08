/*
 * XREFs of ??1CDWriteText@@UEAA@XZ
 * Callers:
 *     ??_GCDWriteText@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1CSpriteVisual@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CDWriteText::~CDWriteText(CDWriteText *this)
{
  std::wstring::~wstring((__int64)this + 192);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 23);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 22);
  CSpriteVisual::~CSpriteVisual(this);
}
