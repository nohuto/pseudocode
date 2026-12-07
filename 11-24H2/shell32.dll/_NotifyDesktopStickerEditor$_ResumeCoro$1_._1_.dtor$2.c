/*
 * XREFs of _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 */

void __fastcall NotifyDesktopStickerEditor__ResumeCoro_1_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 104) = *(_QWORD *)(a2 + 40) + 48LL;
  winrt::hstring::~hstring(*(volatile signed __int32 ***)(a2 + 104));
}
