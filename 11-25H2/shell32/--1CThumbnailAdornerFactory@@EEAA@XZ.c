/*
 * XREFs of ??1CThumbnailAdornerFactory@@EEAA@XZ @ 0x1803A75C8
 * Callers:
 *     ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x1803A7760 (--_ECThumbnailAdornerFactory@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CThumbnailAdornerFactory::~CThumbnailAdornerFactory(CThumbnailAdornerFactory *this)
{
  *(_QWORD *)this = &CThumbnailAdornerFactory::`vftable';
  `eh vector destructor iterator'(
    (char *)this + 8,
    8LL,
    4LL,
    (void (__fastcall *)(char *))wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>);
}
