/*
 * XREFs of IsCharSpaceW @ 0x1800CAC20
 * Callers:
 *     IsCharSpaceA @ 0x18012D2C0 (IsCharSpaceA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharSpaceW(WCHAR wch)
{
  int v1; // eax
  unsigned __int8 *v2; // r8

  v1 = HIBYTE(wch);
  if ( v1 )
  {
    switch ( v1 )
    {
      case 48:
        v2 = (unsigned __int8 *)&unk_1802AAC60;
        break;
      case 32:
        v2 = (unsigned __int8 *)&unk_1802AAC58;
        break;
      case 254:
        v2 = (unsigned __int8 *)&unk_1802AAC68;
        break;
      default:
        v2 = (unsigned __int8 *)&abIndex;
        break;
    }
  }
  else
  {
    v2 = (unsigned __int8 *)&unk_1802AAC50;
  }
  return ((unsigned int)adwData[v2[(unsigned __int8)wch >> 5]] >> (wch & 0x1F)) & 1;
}
