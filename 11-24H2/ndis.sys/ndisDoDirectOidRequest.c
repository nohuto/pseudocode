/*
 * XREFs of ?ndisDoDirectOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callers:
 *     ?ndisMDirectOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     NdisFDirectOidRequest
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     ndisFDoDirectOidRequest
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqqq
 */

__int64 __fastcall ndisDoDirectOidRequest(
        struct _NDIS_OID_REQUEST *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _NDIS_FILTER_BLOCK *a3,
        struct _NDIS_FILTER_BLOCK *a4)
{
  __int64 v7; // r13
  KIRQL v9; // r14
  struct _NDIS_FILTER_BLOCK *NextDirectRequestHandle; // r15
  int v11; // esi
  int v12; // eax
  unsigned int v13; // ebx
  bool v14; // al
  char v15; // bl
  __int64 v17; // [rsp+38h] [rbp-40h]
  int v18; // [rsp+80h] [rbp+8h] BYREF

  v7 = 0LL;
  v18 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqq(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      0xBu,
      0x1Cu,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      a2,
      a3,
      a4);
  }
  v9 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
  a2->MiniportThread = KeGetCurrentThread();
  if ( a3 )
  {
    NextDirectRequestHandle = (struct _NDIS_FILTER_BLOCK *)a3->NextDirectRequestHandle;
  }
  else
  {
    NextDirectRequestHandle = (struct _NDIS_FILTER_BLOCK *)a2->Next.DirectRequestHandle;
  }
  if ( a4 )
  {
    if ( ndisReferenceRefEx(&a4->PnPRef.SpinLock, 0x12u, (enum _NDIS_REFERENCE_STATUS *)&v18) )
    {
      if ( a4->FilterDriver->DefaultFilterCharacteristics.DirectOidRequestHandler )
      {
        NextDirectRequestHandle = a4;
      }
      else if ( a4->NextDirectRequestHandle )
      {
        NextDirectRequestHandle = (struct _NDIS_FILTER_BLOCK *)a4->NextDirectRequestHandle;
      }
      ndisDereferenceRef(&a4->PnPRef.SpinLock, 0x12u);
    }
    else
    {
      v12 = v18;
      if ( v18 != 1 )
      {
        a2->MiniportThread = 0LL;
        v13 = -1073741823;
        if ( v12 == 2 )
        {
          v13 = -1073741670;
        }
        KeReleaseSpinLock(&a2->Lock, v9);
LABEL_35:
        if ( v13 == 259 )
        {
          goto LABEL_39;
        }
        goto LABEL_36;
      }
    }
    v11 = 0;
    v18 = 0;
  }
  else
  {
    v11 = v18;
  }
  for ( ; NextDirectRequestHandle->Header.Type == 5; v18 = 0 )
  {
    v7 = (__int64)NextDirectRequestHandle;
    v14 = ndisReferenceRefEx(&NextDirectRequestHandle->PnPRef.SpinLock, 0x10u, (enum _NDIS_REFERENCE_STATUS *)&v18);
    v11 = v18;
    if ( v14 )
    {
      break;
    }
    if ( v18 != 1 )
    {
      break;
    }
    NextDirectRequestHandle = (struct _NDIS_FILTER_BLOCK *)NextDirectRequestHandle->NextDirectRequestHandle;
    v11 = 0;
    v7 = 0LL;
  }
  a2->MiniportThread = 0LL;
  KeReleaseSpinLock(&a2->Lock, v9);
  if ( v11 )
  {
    v13 = -1073741823;
    if ( v11 == 2 )
    {
      v13 = -1073741670;
    }
    goto LABEL_39;
  }
  if ( (!v7 || *(_QWORD *)(*(_QWORD *)(v7 + 16) + 296LL))
    && a2->DriverHandle->MiniportDriverCharacteristics.DirectOidRequestHandler )
  {
    if ( v7 )
    {
      v13 = ndisFDoDirectOidRequest(v7, (__int64)a1);
    }
    else
    {
      v15 = (a2->Flags & 0x80) != 0;
      if ( !(unsigned __int8)ndisReferenceMiniport(a2, 0x49u) )
      {
        v13 = -1073741823;
        goto LABEL_39;
      }
      v13 = ndisMDoDirectOidRequest(a2, a1, v15);
      ndisDereferenceMiniport(a2, 0x49u);
    }
    goto LABEL_35;
  }
  v13 = -1073741637;
LABEL_36:
  if ( v7 )
  {
    ndisDereferenceRef((PKSPIN_LOCK)(v7 + 312), 0x10u);
  }
LABEL_39:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v17) = v13;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x1Du,
      (LPGUID)&WPP_fdf545dd66dd39d1f17f4251088b9525_Traceguids,
      a1,
      a2,
      v17);
  }
  return v13;
}
