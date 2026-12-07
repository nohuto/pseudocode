/*
 * XREFs of GreGetObjectBitmapHandle
 * Callers:
 *     NtGdiGetObjectBitmapHandle
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ?RestoreAttributes@XEBRUSHOBJ@@IEAAXXZ
 */

__int64 __fastcall GreGetObjectBitmapHandle(__int64 a1, int *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // eax
  __int64 v6[2]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[40]; // [rsp+30h] [rbp-28h] BYREF

  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v6, a1);
  v3 = 0LL;
  if ( v6[0] )
  {
    v3 = *(_QWORD *)(v6[0] + 24);
    v4 = *(_DWORD *)(v6[0] + 40);
    if ( (v4 & 0x1000) != 0 )
    {
      *a2 = 1;
    }
    else
    {
      *a2 = (v4 >> 12) & 2;
    }
    XEBRUSHOBJ::RestoreAttributes((XEBRUSHOBJ *)v6);
    DEC_SHARE_REF_CNT(v6[0]);
  }
  PopThreadGuardedObject((__int64)v7);
  return v3;
}
