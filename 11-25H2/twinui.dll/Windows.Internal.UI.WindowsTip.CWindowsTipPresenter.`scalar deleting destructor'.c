/*
 * XREFs of ??_GCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *__fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`scalar deleting destructor'(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::~CWindowsTipPresenter(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x230);
  }
  return this;
}
