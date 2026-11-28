/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18015AAE4
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x18015E1A4 (--$_Emplace_reallocate@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Uninitialized_move<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        _QWORD *a1,
        _QWORD *a2,
        _BYTE *a3)
{
  _QWORD *v5; // r8
  _BYTE *v6; // r10

  if ( a1 != a2 )
  {
    v5 = a1 + 2;
    v6 = (_BYTE *)(a3 - (_BYTE *)a1);
    do
    {
      *a3 = *((_BYTE *)v5 - 16);
      a3 += 24;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 8) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 8) = *(v5 - 1);
      *(_QWORD *)((char *)v5 + (_QWORD)v6) = *v5;
      *(v5 - 1) = 0LL;
      *v5 = 0LL;
      v5 += 3;
    }
    while ( v5 - 2 != a2 );
  }
  return a3;
}
