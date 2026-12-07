/*
 * XREFs of GreSetBrushGlobal
 * Callers:
 *     SetSysColor
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ?RestoreAttributes@XEBRUSHOBJ@@IEAAXXZ
 *     HmgDecrementShareReferenceCountEx
 *     PopThreadGuardedObject
 */

void __fastcall GreSetBrushGlobal(__int64 a1)
{
  struct _BASEOBJECT *v1[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v2[5]; // [rsp+30h] [rbp-28h] BYREF

  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v1, a1);
  if ( v1[0] )
  {
    *((_DWORD *)v1[0] + 10) |= 0x40200u;
    if ( v1[0] )
    {
      XEBRUSHOBJ::RestoreAttributes((XEBRUSHOBJ *)v1);
      HmgDecrementShareReferenceCountEx(v1[0], 0LL);
    }
  }
  PopThreadGuardedObject(v2);
}
