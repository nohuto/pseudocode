/*
 * XREFs of ?BRUSHOBJ_pvGetRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@@Z
 * Callers:
 *     NtGdiBRUSHOBJ_pvGetRbrush
 * Callees:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vTryToCacheRealization@@YAXPEAVEBRUSHOBJ@@PEAVRBRUSH@@PEAVBRUSH@@H@Z
 */

PVOID __fastcall BRUSHOBJ_pvGetRbrushUMPD(struct _BRUSHOBJ *a1)
{
  PVOID result; // rax
  _QWORD *pvRbrush; // rax
  int RealizedBrush; // eax
  char *v5; // rcx

  if ( a1->iSolidColor != -1 )
  {
    return 0LL;
  }
  result = a1->pvRbrush;
  if ( result )
  {
    return result;
  }
  if ( (unsigned int)bUMPDSecurityGateEx() )
  {
    pvRbrush = a1[3].pvRbrush;
    if ( !pvRbrush || !pvRbrush[6] )
    {
      return 0LL;
    }
  }
  RealizedBrush = bGetRealizedBrush(
                    *(struct BRUSH **)&a1[4].flColorType,
                    (struct EBRUSHOBJ *)a1,
                    *(__int64 (__fastcall **)(struct _BRUSHOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _XLATEOBJ *, unsigned int))(*((_QWORD *)a1[3].pvRbrush + 6) + 2776LL));
  v5 = (char *)a1->pvRbrush;
  if ( !RealizedBrush )
  {
    if ( v5 )
    {
      EngFreeUserMem(v5 - 16);
      a1->pvRbrush = 0LL;
    }
    return 0LL;
  }
  if ( !v5 )
  {
    return 0LL;
  }
  if ( !*((_QWORD *)GreGetCurrentThread() + 8) )
  {
    vTryToCacheRealization(
      (struct EBRUSHOBJ *)a1,
      (struct RBRUSH *)((char *)a1->pvRbrush - 16),
      *(struct BRUSH **)&a1[4].flColorType,
      0);
  }
  return a1->pvRbrush;
}
