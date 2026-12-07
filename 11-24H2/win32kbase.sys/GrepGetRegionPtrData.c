/*
 * XREFs of ?GrepGetRegionPtrData@@YAKPEAVREGION@@KPEAU_RGNDATA@@@Z
 * Callers:
 *     EtwTraceDWMGetDirtyRegion
 *     EtwTraceLifetimeAccum
 *     EtwTraceMoveRegion
 * Callees:
 *     ?sizeSave@RGNOBJ@@QEAAKXZ
 *     ?vDownload@RGNOBJ@@QEAA_KPEAU_RECTL@@_K@Z
 *     Feature_1117674810__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GrepGetRegionPtrData(struct REGION *a1, const struct REGION_CORE *a2, struct _RGNDATA *a3)
{
  DWORD v4; // r14d
  DWORD v6; // ebp
  DWORD v7; // edi
  struct REGION *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a1;
  v4 = (unsigned int)a2;
  if ( !a1 )
  {
    return 0;
  }
  v6 = RGNOBJ::sizeSave((RGNOBJ *)&v9, a2);
  v7 = v6 + 32;
  if ( (unsigned int)Feature_1117674810__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v7 < v6 )
    {
      return 0;
    }
  }
  if ( a3 )
  {
    if ( v7 > v4 )
    {
      return 0;
    }
    a3->rdh.dwSize = 32;
    a3->rdh.iType = 1;
    a3->rdh.nCount = v6 >> 4;
    a3->rdh.nRgnSize = v6;
    if ( v6 >> 4 )
    {
      a3->rdh.rcBound = *(RECT *)((char *)a1 + 52);
    }
    else
    {
      a3->rdh.rcBound.left = 0;
      a3->rdh.rcBound.top = 0;
      a3->rdh.rcBound.right = 0;
      a3->rdh.rcBound.bottom = 0;
    }
    RGNOBJ::vDownload((RGNOBJ *)&v9, (struct _RECTL *)a3->Buffer, v6 >> 4);
  }
  return v7;
}
