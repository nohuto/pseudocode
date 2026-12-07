/*
 * XREFs of ?ndisAoAcStartRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 * Callers:
 *     ?ndisAoAcActiveRefSubtract@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@K@Z
 *     ?ndisCsResiliencyChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ndisAoAcStartRefTimeStats(struct _NDIS_MINIPORT_AOAC *a1)
{
  if ( *((int *)a1 + 132) > 0 )
  {
    *((_QWORD *)a1 + 98) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  else
  {
    if ( *((int *)a1 + 117) > 0 )
    {
      *((_QWORD *)a1 + 68) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 118) > 0 )
    {
      *((_QWORD *)a1 + 70) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 119) > 0 )
    {
      *((_QWORD *)a1 + 72) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 120) > 0 )
    {
      *((_QWORD *)a1 + 74) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 121) > 0 )
    {
      *((_QWORD *)a1 + 76) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 122) > 0 )
    {
      *((_QWORD *)a1 + 78) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 123) > 0 )
    {
      *((_QWORD *)a1 + 80) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 124) > 0 )
    {
      *((_QWORD *)a1 + 82) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 125) > 0 )
    {
      *((_QWORD *)a1 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 126) > 0 )
    {
      *((_QWORD *)a1 + 86) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 127) > 0 )
    {
      *((_QWORD *)a1 + 88) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 128) > 0 )
    {
      *((_QWORD *)a1 + 90) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 129) > 0 )
    {
      *((_QWORD *)a1 + 92) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 130) > 0 )
    {
      *((_QWORD *)a1 + 94) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 131) > 0 )
    {
      *((_QWORD *)a1 + 96) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    if ( *((int *)a1 + 133) > 0 )
    {
      *((_QWORD *)a1 + 100) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
}
