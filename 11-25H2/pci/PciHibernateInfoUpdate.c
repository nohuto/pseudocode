/*
 * XREFs of PciHibernateInfoUpdate @ 0x140003678
 * Callers:
 *     PciBusSystemPowerCompletion @ 0x140002CC0 (PciBusSystemPowerCompletion.c)
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciHibernateInfoSetBusNeedScan @ 0x140003800 (PciHibernateInfoSetBusNeedScan.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

void __fastcall PciHibernateInfoUpdate(__int64 a1, char a2)
{
  __int64 v4; // rdx
  KIRQL v5; // si
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // eax
  int v11; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  int *v17; // [rsp+70h] [rbp-28h]
  int v18; // [rsp+78h] [rbp-20h]
  int v19; // [rsp+7Ch] [rbp-1Ch]

  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1552LL));
  if ( a2 )
  {
    LOBYTE(v4) = 1;
    if ( (unsigned __int8)PciHibernateInfoSetBusNeedScan(a1, v4) )
      ++*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1612LL);
  }
  else if ( (unsigned __int8)PciHibernateInfoSetBusNeedScan(a1, 0LL) && !*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1608LL) )
  {
    if ( (unsigned int)dword_1400442C0 > 5 && (unsigned __int8)tlgKeywordOn() )
    {
      v9 = *(_QWORD *)(v7 + 1624) - *(_QWORD *)(v7 + 1616);
      v16 = 0;
      v14 = &v12;
      v12 = v9;
      v15 = 8;
      v10 = *(_DWORD *)(v7 + 1612);
      v19 = 0;
      v11 = v10;
      v17 = &v11;
      v18 = 4;
      tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_14003DDBE, v7, v8, 4u, &v13);
    }
    v6 = *(_QWORD *)(a1 + 136);
    RtlClearAllBits((PRTL_BITMAP)(v6 + 1560));
    *(_QWORD *)(v6 + 1616) = 0LL;
    *(_QWORD *)(v6 + 1624) = 0LL;
    *(_DWORD *)(v6 + 1612) = 0;
    *(_DWORD *)(v6 + 1608) = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1552LL), v5);
}
