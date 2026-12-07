/*
 * XREFs of PciHibernateInfoUpdate
 * Callers:
 *     PciBus_Remove
 *     PciBusSystemPowerCompletion
 *     PciScanBus
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PciHibernateInfoSetBusNeedScan
 */

void __fastcall PciHibernateInfoUpdate(__int64 a1, char a2)
{
  KIRQL v4; // si
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  int v10; // [rsp+30h] [rbp-68h] BYREF
  __int64 v11; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  int *v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+7Ch] [rbp-1Ch]

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1552LL));
  if ( a2 )
  {
    if ( PciHibernateInfoSetBusNeedScan(a1, 1) )
    {
      ++*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1612LL);
    }
  }
  else if ( PciHibernateInfoSetBusNeedScan(a1, 0) && !*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1608LL) )
  {
    if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
    {
      v8 = *(_QWORD *)(v6 + 1624) - *(_QWORD *)(v6 + 1616);
      v15 = 0;
      v13 = &v11;
      v11 = v8;
      v14 = 8;
      v9 = *(_DWORD *)(v6 + 1612);
      v18 = 0;
      v10 = v9;
      v16 = &v10;
      v17 = 4;
      tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_14003DDBE, v6, v7, 4u, &v12);
    }
    v5 = *(_QWORD *)(a1 + 136);
    RtlClearAllBits((PRTL_BITMAP)(v5 + 1560));
    *(_QWORD *)(v5 + 1616) = 0LL;
    *(_QWORD *)(v5 + 1624) = 0LL;
    *(_DWORD *)(v5 + 1612) = 0;
    *(_DWORD *)(v5 + 1608) = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1552LL), v4);
}
