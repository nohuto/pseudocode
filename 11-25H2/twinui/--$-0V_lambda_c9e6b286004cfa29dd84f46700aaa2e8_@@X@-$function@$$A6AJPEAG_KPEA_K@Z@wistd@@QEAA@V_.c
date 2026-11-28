/*
 * XREFs of ??$?0V_lambda_c9e6b286004cfa29dd84f46700aaa2e8_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_c9e6b286004cfa29dd84f46700aaa2e8_@@@Z @ 0x180389050
 * Callers:
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x180020408 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
        __int64 a1,
        _OWORD *a2)
{
  *(_OWORD *)(a1 + 16) = *a2;
  *(_QWORD *)(a1 + 8) = &wistd::__function::__func<_lambda_c9e6b286004cfa29dd84f46700aaa2e8_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *(_QWORD *)(a1 + 112) = a1 + 8;
  return a1;
}
