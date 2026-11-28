/*
 * XREFs of ??_GPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAPEAXI@Z @ 0x1802663F8
 * Callers:
 *     ??_EPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@WBI@EAAPEAXI@Z @ 0x180265FD0 (--_EPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAA@XZ @ 0x180265768 (--1PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAA@XZ.c)
 */

Windows::Services::Store::PurchaseEventArgsRedstoneBroker *__fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::`scalar deleting destructor'(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this,
        char a2)
{
  Windows::Services::Store::PurchaseEventArgsRedstoneBroker::~PurchaseEventArgsRedstoneBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  return this;
}
