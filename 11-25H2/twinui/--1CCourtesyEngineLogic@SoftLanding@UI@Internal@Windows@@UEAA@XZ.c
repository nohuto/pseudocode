/*
 * XREFs of ??1CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x18033CBA8
 * Callers:
 *     ??_GCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x18033CBF0 (--_GCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::~CCourtesyEngineLogic(
        void **this,
        const struct std::nothrow_t *a2)
{
  *this = &Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`vftable';
  operator delete(this[7], a2);
  this[7] = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 3) = -1073741823;
}
