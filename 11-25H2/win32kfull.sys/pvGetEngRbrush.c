/*
 * XREFs of ?pvGetEngRbrush@@YAPEAXPEAU_BRUSHOBJ@@PEAVSURFACE@@@Z
 * Callers:
 *     ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?EngFastFill@@YAJPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     EngBitBlt
 * Callees:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?vTryToCacheRealization@@YAXPEAVEBRUSHOBJ@@PEAVRBRUSH@@PEAVBRUSH@@H@Z
 *     __security_check_cookie
 *     Feature_3265679674__private_IsEnabledDeviceUsageNoInline
 */

PVOID __fastcall pvGetEngRbrush(struct _BRUSHOBJ *a1, struct SURFACE *a2)
{
  _DWORD *pvRbrush; // rcx
  PVOID result; // rax
  PVOID v6; // rcx
  _DWORD v7[4]; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)Feature_3265679674__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a2 )
    {
      pvRbrush = a1[1].pvRbrush;
      if ( pvRbrush )
      {
        if ( pvRbrush[18] != *((_DWORD *)a2 + 24) )
        {
          v7[2] = 0;
          v7[0] = 63502265;
          v7[1] = 1;
          RtlLogUnexpectedCodepath((__int64)v7);
        }
      }
    }
  }
  result = a1[1].pvRbrush;
  if ( !result )
  {
    if ( (unsigned int)bGetRealizedBrush(*(struct BRUSH **)&a1[4].flColorType, (struct EBRUSHOBJ *)a1, EngRealizeBrush) )
    {
      vTryToCacheRealization(
        (struct EBRUSHOBJ *)a1,
        (struct RBRUSH *)a1[1].pvRbrush,
        *(struct BRUSH **)&a1[4].flColorType,
        1);
      return a1[1].pvRbrush;
    }
    else
    {
      v6 = a1[1].pvRbrush;
      if ( v6 )
      {
        Win32FreePool(v6);
        a1[1].pvRbrush = 0LL;
      }
      return 0LL;
    }
  }
  return result;
}
