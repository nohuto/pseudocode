/*
 * XREFs of ??1CImageFactory@@EEAA@XZ @ 0x1801A0DC4
 * Callers:
 *     ??_ECImageFactory@@EEAAPEAXI@Z @ 0x1801A0D88 (--_ECImageFactory@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x180090DD0 (--1CGraphicsInit@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImageFactory::~CImageFactory(CImageFactory *this)
{
  *(_QWORD *)this = &CImageFactory::`vftable'{for `IShellImageDataFactory'};
  *((_QWORD *)this + 1) = &CImageFactory::`vftable'{for `CEncoderInfo'};
  CGraphicsInit::~CGraphicsInit((CImageFactory *)((char *)this + 40));
  *((_QWORD *)this + 1) = &CEncoderInfo::`vftable';
  LocalFree(*((HLOCAL *)this + 3));
}
