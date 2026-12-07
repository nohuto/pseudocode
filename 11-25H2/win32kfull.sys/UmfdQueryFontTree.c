/*
 * XREFs of UmfdQueryFontTree
 * Callers:
 *     ?QueryFontTree@PFFOBJ@@QEAAPEAXPEAUDHPDEV__@@_KKKPEA_K@Z
 * Callees:
 *     ??0QueryFontTreeRequest@@QEAA@PEAUDHPDEV__@@_KKKPEA_K@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     UmfdDrvFreeInternal
 */

__int64 __fastcall UmfdQueryFontTree(struct DHPDEV__ *a1, __int64 a2, int a3, unsigned int a4, unsigned __int64 *a5)
{
  __int64 result; // rax
  _BYTE v6[48]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7; // [rsp+60h] [rbp-38h]
  __int64 *v8; // [rsp+70h] [rbp-28h]
  __int64 v9; // [rsp+78h] [rbp-20h]
  __int64 v10; // [rsp+88h] [rbp-10h]

  *a5 = 0LL;
  QueryFontTreeRequest::QueryFontTreeRequest((QueryFontTreeRequest *)v6, a1, a2, a3, a4, a5);
  if ( (int)UmfdClientSendAndWaitForCompletion(*(unsigned int *)(v7 + 20), (__int64)v6) < 0 )
  {
    return 0LL;
  }
  result = v9;
  if ( !v9 )
  {
    if ( v10 )
    {
      UmfdDrvFreeInternal(v10, *v8, *(_DWORD *)(v7 + 20));
    }
    return 0LL;
  }
  return result;
}
