/*
 * XREFs of IsCharSpaceW @ 0x1800CBFB0
 * Callers:
 *     IsCharSpaceA @ 0x180136DC0 (IsCharSpaceA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharSpaceW(WCHAR wch)
{
  unsigned __int8 *v1; // rdx
  int v3; // eax

  if ( wch >= 0x100u )
  {
    v3 = HIBYTE(wch);
    switch ( v3 )
    {
      case 48:
        v1 = (unsigned __int8 *)&unk_1802ABB90;
        break;
      case 32:
        v1 = (unsigned __int8 *)&unk_1802ABB88;
        break;
      case 254:
        v1 = (unsigned __int8 *)&unk_1802ABB98;
        break;
      default:
        v1 = (unsigned __int8 *)&abIndex;
        break;
    }
  }
  else
  {
    v1 = (unsigned __int8 *)&unk_1802ABB80;
  }
  return ((unsigned int)adwData[v1[((unsigned __int64)wch >> 5) & 7]] >> (wch & 0x1F)) & 1;
}
