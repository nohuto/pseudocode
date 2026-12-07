/*
 * XREFs of WheaSelLogEvent
 * Callers:
 *     WheaLogInternalEvent
 * Callees:
 *     WheapLogIpmiSELEvent
 *     WheaSelLogErrorPkt
 */

void __fastcall WheaSelLogEvent(_DWORD *Src)
{
  int v1; // edx
  _DWORD *v3; // rcx
  int v4; // r8d
  int v5; // r8d
  size_t v6; // rdx
  char *v7; // rcx
  int v8; // ecx
  bool v9; // zf

  v1 = Src[6];
  if ( (v1 & 0x10) != 0 )
  {
    v3 = Src + 4;
    if ( (v1 & 0x20) != 0 )
    {
      v4 = 6;
    }
    else
    {
      v5 = *v3 << 16;
      if ( (v1 & 0x40) != 0 )
      {
        v4 = v5 | 7;
      }
      else
      {
        v4 = v5 | 1;
      }
    }
    v6 = (unsigned int)Src[7];
    *v3 = 1280201291;
    v7 = (char *)(Src + 8);
    goto LABEL_13;
  }
  v8 = Src[5];
  if ( v8 != -2147483643 )
  {
    v6 = (unsigned int)Src[7];
    if ( v8 == -2147483606 )
    {
      v7 = (char *)(Src + 8);
      v4 = (Src[4] << 16) | 8;
    }
    else
    {
      v6 = (unsigned int)(v6 + 32);
      v9 = v8 == -2147483601;
      v7 = (char *)Src;
      if ( v9 )
      {
        v4 = 9;
      }
      else
      {
        v4 = 0;
      }
    }
LABEL_13:
    WheapLogIpmiSELEvent(v7, v6, v4);
    return;
  }
  WheaSelLogErrorPkt((__int64)Src);
}
