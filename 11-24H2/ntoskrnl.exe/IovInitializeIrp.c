/*
 * XREFs of IovInitializeIrp
 * Callers:
 *     IoInitializeIrp
 *     IoInitializeIrpPriv
 * Callees:
 *     VfIoInitializeIrp
 */

void __fastcall IovInitializeIrp(unsigned __int64 a1, __int64 a2, __int64 a3, const void *a4)
{
  if ( !VfIoDisabled )
  {
    VfIoInitializeIrp(a1, a4, 0);
  }
}
