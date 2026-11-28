/*
 * XREFs of ExpressDestroyPort @ 0x140020F1C
 * Callers:
 *     PciDestroyDevice @ 0x1400287BC (PciDestroyDevice.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     ExpressProcessNewPort @ 0x14007B4D8 (ExpressProcessNewPort.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyPort(PVOID P)
{
  _QWORD **v1; // rax
  __int64 v3; // rax
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v1 = (_QWORD **)*((_QWORD *)P + 9);
  if ( v1 )
  {
    if ( (_QWORD **)**v1 == v1 )
      **v1 = 0LL;
    ExFreePoolWithTag(*((PVOID *)P + 9), 0x42696350u);
  }
  v3 = *((_QWORD *)P + 1);
  if ( v3 )
    *(_QWORD *)(v3 + 216) = 0LL;
  v4 = (void *)*((_QWORD *)P + 303);
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  v5 = (void *)*((_QWORD *)P + 316);
  if ( v5 )
    ExFreePoolWithTag(v5, 0x42696350u);
  v6 = (void *)*((_QWORD *)P + 320);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x42696350u);
  ExFreePoolWithTag(P, 0x42696350u);
}
