/*
 * XREFs of ?ndisAoAcEnableRemoteWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_NIC_ACTIVE@@E@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?ndisAoAcIsD0Required@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     WPP_RECORDER_SF_DDLc
 *     WPP_RECORDER_SF_DDLcD
 */

__int64 __fastcall ndisAoAcEnableRemoteWake(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PM_NIC_ACTIVE *a2,
        __int64 a3,
        __int64 a4)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rbx
  char v5; // r14
  unsigned int v6; // ebp
  _QWORD *v7; // rsi
  KIRQL v8; // dl
  KSPIN_LOCK *v9; // rcx
  __int64 v10; // r9
  int v12; // [rsp+20h] [rbp-48h]

  AoAc = a1->AoAc;
  v5 = a3;
  v6 = 0;
  v7 = (_QWORD *)((char *)a2 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLc(WPP_GLOBAL_Control->AutoLogContext, HIWORD(*v7), a3, a4, v12);
  }
  KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  if ( ndisAoAcIsD0Required(AoAc) )
  {
    *((_BYTE *)AoAc + 386) = v5;
  }
  else
  {
    v6 = -1073741823;
  }
  KeReleaseSpinLock(v9, v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLcD(
      WPP_GLOBAL_Control->AutoLogContext,
      (*v7 >> 24) & 0xFFFFFFLL,
      HIWORD(*v7),
      v10,
      v12,
      BYTE6(*v7));
  }
  return v6;
}
