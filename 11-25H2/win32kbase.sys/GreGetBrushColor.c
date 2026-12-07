/*
 * XREFs of GreGetBrushColor
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 */

__int64 __fastcall GreGetBrushColor(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD v6[7]; // [rsp+20h] [rbp-38h] BYREF
  _ERESOURCE *v7; // [rsp+68h] [rbp+10h] BYREF

  v2 = -1;
  SEMOBJ<20>::SEMOBJ<20>(&v7);
  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v6, a1);
  if ( v6[0] && (unsigned int)(*(_DWORD *)(v6[0] + 80LL) - 6) <= 1 )
  {
    v2 = *(_DWORD *)(v6[0] + 76LL);
  }
  BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v6);
  SEMOBJ<20>::vUnlock(&v7, v3, v4);
  return v2;
}
