/*
 * XREFs of ??1FEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180144E60
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::~FEED_LIST_APP_INFO(
        HSTRING *this)
{
  Windows::Internal::String::~String(this + 2);
  Windows::Internal::String::~String(this + 1);
  Windows::Internal::String::~String(this);
}
