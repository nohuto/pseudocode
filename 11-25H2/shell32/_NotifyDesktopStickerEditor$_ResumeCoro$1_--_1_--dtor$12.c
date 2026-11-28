/*
 * XREFs of _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$12 @ 0x18060BAA4
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x1801B99CC (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall NotifyDesktopStickerEditor__ResumeCoro_1_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 184) = *(_QWORD *)(a2 + 40) + 192LL;
  winrt::hstring::~hstring(*(void ***)(a2 + 184));
}
